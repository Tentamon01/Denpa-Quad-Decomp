// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x37011c: machine-generated draft
GFUNC(0x37011c, u32, sub_37011C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 4), 11, r0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x370130: machine-generated draft
GFUNC(0x370130, u32, sub_370130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x80) = *G<u32>(r0 + 0x80) - 1;
    return r0;
}

// 0x370140: machine-generated draft
// not decompiled yet: sub_29A358
GFUNC(0x370140, u32, sub_370140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cfb88;
    t1 = (u32)sub_29A358(r0 + 8, r2, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x6c) = 0;
    *G<u32>(t1 - 4) = r1;
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u8>(t1 + 0x7c) = 0;
    return t1 - 8;
}

// 0x370184: machine-generated draft
// not decompiled yet: sub_2A4550
GFUNC(0x370184, u32, sub_370184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t19{}, t2{}, t5{}, t6{}, t7{};
    float t15{}, t16{}, t17{}, t18{};
    bool cnd_370184{}, cnd_3701bc{};
    *G<u32>(r0) = 0x4cfb88;
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x78); }
    cnd_370184 = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r4 = r0;
    r5 = 0;
    r1 = ((t1 != 0) ? t2 : r1);
    r0 = t1;
    if (!(cnd_370184)) {
        t5 = vcallx(r0, 17, r1, r4, *G<u32>(*G<u32>(r0) + 0x44), f0, f1);
        r2 = 0;
        r3 = 0;
        r0 = t5;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x78) = r5;
    t6 = *G<u32>(r4 + 4);
    if (t6 != 0) { t7 = *G<u32>(r4 + 0x7c); }
    cnd_3701bc = (t6 == 0) || (((t6 != 0) ? t7 : r1) == 0);
    r0 = t6;
    r5 = 0;
    r1 = ((t6 != 0) ? t7 : r1);
    if (!(cnd_3701bc)) {
        t10 = vcall(r0, 13, r1, r4);
        r2 = 0;
        r3 = 0;
        r0 = t10;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x7c) = r5;
    t11 = *G<u32>(0x5aec6c);
    t14 = vcall(t11, 4, r4 + 8, *G<u32>(*G<u32>(t11) + 0x10), r3);
    t18 = xr.s3;
    t17 = xr.s2;
    t16 = xr.s1;
    t15 = xr.s0;
    t19 = (u32)sub_2A4550(r4 + 8, 0, 0, 0, t15, t16, 0, 0, t17, t18);
    return t19 - 8;
}

// 0x37021c: machine-generated draft
// not decompiled yet: sub_36B228
GFUNC(0x37021c, u32, sub_37021C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_36B228(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(t1 + 0x10) = 2;
    *G<u8>(t1 + 0x11) = 0;
    *G<u32>(t1) = 0x4cfbfc;
    return t1;
}

// 0x370244: machine-generated draft
// not decompiled yet: sub_2942C0, sub_2A32EC, sub_2A3E40
GFUNC(0x370244, u32, sub_370244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r14{};
    u32 t10{}, t13{}, t15{}, t18{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t11{}, t12{}, t16{}, t17{}, t2{}, t20{}, t21{}, t3{};
    const Frame fr(376, 32);   // 344 bytes of locals, 8 stack arguments
    *G<u32>(fr + 344) = a4;
    *G<u32>(fr + 348) = a5;
    *G<u32>(fr + 352) = a6;
    *G<u32>(fr + 356) = a7;
    *G<u32>(fr + 360) = a8;
    *G<u32>(fr + 364) = a9;
    *G<u32>(fr + 368) = a10;
    *G<u32>(fr + 372) = a11;
    t1 = *G<float>(fr + 0x158);
    t2 = *G<float>(fr + 0x15c);
    t3 = *G<float>(fr + 0x160);
    t4 = *G<u32>(fr + 0x164);
    *G<u32>(r0 + 0xd0) = r1;
    *G<u32>(r0 + 0xd4) = r2;
    *G<float>(r0 + 0xe4) = t1;
    *G<float>(r0 + 0xe8) = t2;
    *G<u32>(r0 + 0xdc) = r3;
    *G<float>(r0 + 0xec) = t3;
    *G<u8>(r0 + 0xf0) = t4;
    t5 = (u32)sub_2A3E40(fr + 0x138, 0, r2, r3, t1, t2, 0, 0, t3, f3);
    t6 = *G<u32>(fr + 0x138);
    t7 = *G<u32>(fr + 0x13c);
    *G<u32>(r0 + 0xf8) = t6;
    *G<u32>(r0 + 0xfc) = t7;
    *G<u32>(fr + 0x130) = 0;
    *G<u32>(fr + 0x134) = 0;
    t8 = (u32)sub_2942C0(fr + 0, 0, 0, 0);
    r4 = r0;
    r1 = t8 & 0x80000000;
    r2 = 0x4b6c30;
    r3 = 0;
    r14 = 0;
    r0 = 0x4ce5bc;
    if (!((s32)(t8 & 0x80000000) < 0)) {
        t9 = *G<u32>(fr + 4);
        if (t9 == 0xc8) { t10 = *G<u32>(fr + 0); }
        r1 = ((t9 == 0xc8) ? t10 : t9);
        if ((t9 == 0xc8) && (((t9 == 0xc8) ? t10 : t9) == 1)) goto L_3702fc;
    }
    t11 = *G<float>(r2 + 0x10);
    t12 = *G<float>(r2 + 0x14);
    *G<u32>(fr + 0x140) = r0;
    *G<float>(fr + 0x144) = t11;
    *G<float>(fr + 0x148) = t12;
    *G<u32>(fr + 0x14c) = 0x370368;
    t13 = (u32)sub_2A32EC(r4, fr + 0x140, 0x370368, fr + 0x144, t11, t12, 0, 0, f2, f3);
    return t13;
L_3702fc:
    t15 = *G<u32>(r4 + 0xe4);
    r1 = fr + 0x140;
    if (t15 != 0) {
        t16 = *G<float>(r2);
        t17 = *G<float>(r2 + 4);
        *G<u32>(fr + 0x140) = r0;
        *G<float>(fr + 0x144) = t16;
        *G<float>(fr + 0x148) = t17;
        *G<u32>(fr + 0x14c) = 0x370368;
        t18 = (u32)sub_2A32EC(r4, r1, 0x370368, fr + 0x144, t16, t17, 0, 0, f2, f3);
        return t18;
    }
    t20 = *G<float>(r2 + 8);
    t21 = *G<float>(r2 + 0xc);
    *G<u32>(fr + 0x140) = r0;
    *G<float>(fr + 0x144) = t20;
    *G<float>(fr + 0x148) = t21;
    *G<u32>(fr + 0x14c) = 0x370368;
    t22 = (u32)sub_2A32EC(r4, r1, 0x370368, fr + 0x144, t20, t21, 0, 0, f2, f3);
    return t22;
}

// 0x37036c: machine-generated draft
// not decompiled yet: sub_100708, sub_294224, sub_294234, sub_2942C0, sub_29F054, sub_2A32EC, sub_2A3E40, sub_2A51B4, sub_2A5208, sub_2A7838, sub_2FF778, sub_337098, sub_38ABE0, sub_392030, sub_3920E4
GFUNC(0x37036c, u32, sub_37036C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t5{}, t7{}, t8{}, t9{};
    float t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{};
    const Frame fr(520);   // 520 bytes of locals
    t1 = (u32)sub_3920E4(0, 0, 0, r3);
    *G<u32>(fr + 0x190) = 0;
    *G<u32>(fr + 0x194) = 0;
    *G<u32>(fr + 0x1b8) = 0;
    *G<u32>(fr + 0x1bc) = 0;
    *G<u32>(fr + 0x1c0) = 0;
    *G<u32>(fr + 0x1c4) = 0;
    *G<u32>(fr + 0x1c8) = 0;
    *G<u32>(fr + 0x1cc) = 0;
    *G<u32>(fr + 0x1d0) = 0;
    *G<u32>(fr + 0x1d4) = 0;
    t2 = (u32)sub_2942C0(fr + 0x60, 0, 0, 0);
    t3 = *G<u32>(r0 + 0xdc);
    *G<u32>(t3 + 0xb0) = *G<u32>(fr + 0x64);
    t5 = *G<u32>(r0 + 0xdc);
    *G<u32>(t5 + 0xac) = *G<u32>(fr + 0x60);
    t7 = *G<u32>(fr + 0x64);
    if (t7 == 0xc8) { t8 = *G<u32>(fr + 0x60); }
    r4 = r0;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t1;
    r6 = 0;
    r0 = ((t7 == 0xc8) ? t8 : t7);
    if (!((t7 == 0xc8) && (((t7 == 0xc8) ? t8 : t7) == 1))) {
        *G<u32>(fr + 0xc) = 0x80680001;
        t9 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t10 = (u32)sub_294234(r4, t9, 0, 0, f0, f1, 0, 0, f2, f3);
        return t10;
    }
    t11 = (u32)sub_392030(fr + 0x1b8, 0, 0, r3);
    r0 = t11 & 0x80000000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t11 & 0x80000000) < 0)) {
        *G<u32>(fr + 0xc) = 0x80030065;
        t12 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t13 = (u32)sub_294234(r4, t12, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    t14 = *G<u32>(r4 + 0xec);
    r0 = t14;
    if ((t14 + 1) != 0) {
        t15 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t16 = *G<u32>(r4 + 0xf8);
        t17 = *G<u32>(fr + 0);
        t18 = *G<u32>(r4 + 0xec);
        r0 = t18;
        r1 = t17 - t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t18 <= (s32)(t17 - t16)) {
            *G<u32>(fr + 0x14) = 0x8001000b;
            t19 = (u32)sub_2A7838(fr + 8, fr + 0x14);
            t20 = (u32)sub_294234(r4, t19, 0, 0, f0, f1, 0, 0, f2, f3);
            return t20;
        }
        t21 = *G<u32>(r4 + 0xdc);
        *G<u32>(t21 + 0x6c) = r0 - r1;
        r2 = t21;
        r0 = r0 - r1;
    } else {
        t22 = *G<u32>(r4 + 0xdc);
        *G<u32>(t22 + 0x6c) = 0xffffffff;
        r0 = t22;
        r1 = 0xffffffff;
    }
    t23 = *G<u32>(r4 + 0xdc);
    t24 = (u32)sub_2FF778(0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r8 = t23;
    r7 = r4 + 0x100;
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t24 == 0) ? 0 : r5);
    if (t24 != 0) {
        t25 = (u32)sub_294224(r0);
        *G<u32>(t25) = 0x4cf270;
        t26 = (u32)sub_2A51B4(t25 + 4, 0x4cf270, r2, r3);
        *G<u32>(t26 - 4) = 0x4ce8d4;
        t27 = (u32)sub_29F054(t26, 0x370678, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t26 + 8) = 2;
        r1 = 0;
        r14 = 0;
        r0 = 2;
        r2 = 0;
        r3 = 0;
        r5 = t26 - 4;
    }
    t28 = *G<u32>(r7 + 4);
    r0 = t28;
    r7 = r7 + 4;
    if (t28 != 0) {
        t31 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t50 = xr.s3;
        t49 = xr.s2;
        t48 = xr.s1;
        t47 = xr.s0;
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t47;
        f1 = t48;
        f2 = t49;
        f3 = t50;
    }
    *G<u32>(r7) = r5;
    r0 = r6;
    if (r6 != 0) {
        t33 = *G<u32>(*G<u32>(r6) + 4);
        t34 = fcall(t33, r0, t33, r2, r3);
        t54 = xr.s3;
        t53 = xr.s2;
        t52 = xr.s1;
        t51 = xr.s0;
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t51;
        f1 = t52;
        f2 = t53;
        f3 = t54;
    }
    *G<u32>(fr + 0x19c) = r6;
    *G<u32>(fr + 0x198) = r6;
    *G<u32>(fr + 0x1a0) = r6;
    *G<u32>(fr + 0x1b0) = r6;
    *G<u32>(fr + 0x1a4) = r6;
    *G<u32>(fr + 0x1a8) = r6;
    *G<u32>(fr + 0x1ac) = r6;
    *G<u32>(fr + 0x1b4) = r6;
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0x24) = r6;
    *G<u32>(fr + 0x28) = r6;
    *G<u32>(fr + 0x2c) = r6;
    *G<u32>(fr + 0x30) = r6;
    *G<u32>(fr + 0x34) = r6;
    *G<u32>(fr + 0x38) = r6;
    *G<u32>(fr + 0x3c) = r6;
    *G<u32>(fr + 0x40) = r6;
    *G<u32>(fr + 0x44) = r6;
    *G<u32>(fr + 0x48) = r6;
    *G<u32>(fr + 0x4c) = r6;
    *G<u32>(fr + 0x50) = r6;
    *G<u32>(fr + 0x54) = r6;
    *G<u32>(fr + 0x58) = r6;
    *G<u32>(fr + 0x5c) = r6;
    t36 = (u32)sub_2A5208(*G<u32>(r4 + 0x104) + 4, fr + 0x90, r2, r3, f0, f1, 0, 0, f2, f3);
    t37 = (u32)sub_38ABE0(fr + 0x198, 0x10, 0x37067c, r9);
    t38 = (u32)sub_100708(fr + 0x20, fr + 0x68, 0x20, 0);
    t39 = *G<u16>(fr + 0x88);
    *G<u32>(fr + 0) = fr + 0x20;
    *G<u32>(fr + 4) = t39;
    *G<u32>(fr + 8) = r4 + 0x100;
    *G<u32>(fr + 0xc) = r4 + 0xe0;
    *G<u32>(fr + 0x10) = r4 + 0x108;
    t40 = (u32)sub_337098(r8, r4 + 0x60, fr + 0x198, fr + 0x1b8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t40;
    r5 = fr + 0x60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 != 0) {
        t41 = *G<u32>(0x4b6c58);
        t42 = *G<u32>(0x4b6c5c);
        *G<u32>(fr + 0x1d8) = 0x4ce5bc;
        *G<u32>(fr + 0x1dc) = t41;
        *G<u32>(fr + 0x1e0) = t42;
        *G<u32>(fr + 0x1e4) = 0x370678;
        t43 = (u32)sub_2A32EC(r4, fr + 0x1d8, 0x370678, t41, f0, f1, 0, 0, f2, f3);
        return t43;
    }
    *G<u32>(fr + 0xc) = 0x8001000d;
    t45 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t46 = (u32)sub_294234(r4, t45, 0, 0, f0, f1, 0, 0, f2, f3);
    return t46;
}

// 0x370690: machine-generated draft
// not decompiled yet: sub_294234, sub_2A32EC, sub_2A3E1C, sub_2A5628, sub_2A7838, sub_3462C0
GFUNC(0x370690, u32, sub_370690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = *G<u32>(r0 + 0xd0);
    t5 = (u32)sub_2A5628(*G<u32>(((t1 != 0) ? t2 : 0) + 0xc), t3);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xdc);
        t8 = (u32)sub_3462C0(t6, r4 + 0x60, *G<u32>(t6 + 0x70), r3, f0, f1, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_37071c;
        t9 = *G<u32>(0x4b6c68);
        t10 = *G<u32>(0x4b6c6c);
        *G<u32>(fr + 0xc) = 0x37074c;
        *G<u32>(fr + 0) = 0x4ce5bc;
        *G<u32>(fr + 4) = t9;
        *G<u32>(fr + 8) = t10;
        t11 = (u32)sub_2A32EC(r4, fr + 0, t9, t10, f0, f1, 0, 0, f2, f3);
        return t11;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_37071c:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t13 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t14 = (u32)sub_294234(r4, t13, 0, 0, f0, f1, 0, 0, f2, f3);
    return t14;
}

// 0x370758: machine-generated draft
// not decompiled yet: sub_100604, sub_294234, sub_29D498, sub_29D4AC, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A5628, sub_2A7838, sub_301278, sub_3218EC
GFUNC(0x370758, u32, sub_370758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_370894{}, cnd_3708ac{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0xd0);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r8 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r8 + 0x6c);
        t7 = (((t6 != 2) && (t6 != 3)) ? (t6 == 4) : ((t6 == 2) || (t6 == 3)));
        r0 = t6;
        if (t7 != 0) goto L_3707c0;
        t8 = (u32)sub_2A3E24(r8, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
        return t8;
    }
    t9 = (u32)sub_2A3E1C(r8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t9;
L_3707c0:
    t10 = *G<u32>(r8 + 0x94);
    t11 = *G<u32>(r8 + 0x98);
    t12 = *G<u32>(r8 + 0x9c);
    *G<u32>(fr + 0xc) = t10;
    *G<u32>(fr + 0x10) = t11;
    *G<u32>(fr + 0x14) = t12;
    *G<u32>(fr + 0x18) = 0x80680006;
    t13 = (u32)sub_2A7838(fr + 0x1c, fr + 0x18);
    t14 = *G<u32>(fr + 0xc);
    t15 = *G<u32>(t13);
    r0 = t15;
    r3 = 0;
    r1 = t14;
    r2 = 0;
    r14 = 0;
    r10 = 0x4b6c30;
    r9 = 0x4ce5bc;
    if (t14 == t15) {
        t16 = *G<u32>(r10 + 0x10);
        t17 = *G<u32>(r10 + 0x14);
        *G<u32>(fr + 0x34) = 0x370958;
        *G<u32>(fr + 0x28) = r9;
        *G<u32>(fr + 0x2c) = t16;
        *G<u32>(fr + 0x30) = t17;
        r2 = t16;
        r3 = t17;
        r0 = r8;
        r1 = fr + 0x28;
    } else {
        t18 = (u32)sub_301278(fr + 0xc);
        r0 = t18;
        r14 = 0;
        if (t18 == 0) goto L_3708d8;
        t19 = (u32)sub_29D4AC(r8 + 0x108, fr + 8, r2, r3);
        t21 = (u32)sub_3218EC(*G<u32>(fr + 8), 0, 0);
        r11 = 0x16;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        r5 = 0;
        r7 = 0;
        r4 = 0;
        if ((s32)t21 > (s32)0) {
            goto L_370870;
        L_370868:
            if (r6 == 2) goto L_370884;
        L_370870:
            t23 = *G<u8>(*G<u32>(fr + 8) + r4);
            r0 = t23;
            r6 = ((t23 == 0x3a) ? (r6 + 1) : r6);
            goto L_3708ac;
        L_370884:
            t24 = *G<u32>(fr + 8);
            t25 = *G<u8>(t24 + r4);
            r0 = t24;
            r1 = t25;
            if (t25 == 0x5f) {
                cnd_370894 = (r5 + 1) == 1;
                r7 = (((r5 + 1) == 1) ? (r0 + r4) : r7);
                r5 = r5 + 1;
                if (!(cnd_370894)) {
                    if (r5 == 2) goto L_3708ec;
                }
            }
        L_3708ac:
            t27 = (u32)sub_3218EC(*G<u32>(fr + 8), 0, r2);
            cnd_3708ac = (s32)t27 > (s32)(r4 + 1);
            r0 = t27;
            r4 = r4 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_3708ac) goto L_370868;
        }
        t29 = (u32)sub_29D498(*G<u32>(fr + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3708cc:
        t30 = *G<u8>(r8 + 0xf0);
        r0 = t30;
        if (t30 == 0) goto L_37091c;
    L_3708d8:
        t31 = (u32)sub_294234(r8, fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
        return t31;
    L_3708ec:
        t32 = *G<u32>(fr + 8);
        *G<u8>(t32 + r4) = 0;
        t33 = (u32)sub_100604(r7 + 1, t32, r2, r3);
        t35 = (u32)sub_29D498(*G<u32>(fr + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t33;
        if ((s32)r11 <= (s32)t33) goto L_3708d8;
        goto L_3708cc;
    L_37091c:
        t36 = *G<u32>(r10 + 0x30);
        t37 = *G<u32>(r10 + 0x34);
        *G<u32>(fr + 0x28) = r9;
        *G<u32>(fr + 0x2c) = t36;
        *G<u32>(fr + 0x30) = t37;
        *G<u32>(fr + 0x34) = 0x370958;
        r10 = r10 + 0x30;
        r4 = fr + 0x2c;
        r0 = r8;
        r2 = t37;
        r3 = 0x370958;
        r1 = fr + 0x28;
    }
    t38 = (u32)sub_2A32EC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return t38;
}

// 0x37095c: machine-generated draft
// not decompiled yet: sub_294234, sub_2A3E1C, sub_2A3E24, sub_2A5628, sub_2A7838, sub_301278
GFUNC(0x37095c, u32, sub_37095C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xd0);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x6c);
        t7 = (((t6 != 2) && (t6 != 3)) ? (t6 == 4) : ((t6 == 2) || (t6 == 3)));
        r0 = t6;
        if (t7 != 0) goto L_3709c4;
        return sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_3709c4:
    t8 = *G<u32>(r4 + 0x94);
    t9 = *G<u32>(r4 + 0x98);
    t10 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = t8;
    *G<u32>(fr + 4) = t9;
    *G<u32>(fr + 8) = t10;
    t11 = (u32)sub_301278(fr + 0);
    r0 = t11;
    r1 = t9;
    r2 = t10;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0x18) = 0x8068000d;
        t12 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
        t13 = (u32)sub_294234(r4, t12, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    t14 = *G<u32>(r4 + 0x94);
    t15 = *G<u32>(r4 + 0x98);
    t16 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0xc) = t14;
    *G<u32>(fr + 0x10) = t15;
    *G<u32>(fr + 0x14) = t16;
    t17 = (u32)sub_294234(r4, fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
    return t17;
}

// 0x370a38: machine-generated draft
// not decompiled yet: sub_294234, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A3E40, sub_2A5628, sub_2A7838, sub_31DDA8, sub_3204C0, sub_3923C4
GFUNC(0x370a38, u32, sub_370A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t6{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_31DDA8(fr + 0, 0, r2, r3);
    r6 = 0;
    r4 = r0;
    r5 = r0 + 0xd8;
    r1 = t1 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if ((t1 >> 0x1f) == 0) {
        t2 = *G<u32>(fr + 0);
        *G<u32>(r5) = t2;
        r1 = t2;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t6 = os_clear(*G<u32>(r4 + 0xd8));
    if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(t6, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t9 = *G<u32>(r4 + 0xd4);
    *G<u32>(fr + 0) = r6;
    t10 = (u32)sub_3923C4(r4 + 0xd8, t9, fr + 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = t10;
    r0 = t10 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t10 & 0x80000000) < 0)) goto L_370b04;
    t11 = *G<u32>(0x4b6c48);
    t12 = *G<u32>(0x4b6c4c);
    *G<u32>(fr + 0x2c) = 0x370c08;
    *G<u32>(fr + 0x28) = t12;
    *G<u32>(fr + 0x24) = t11;
    *G<u32>(fr + 0x20) = 0x4ce5bc;
    t13 = (u32)sub_2A32EC(r4, fr + 0x20, t12, t11, f0, f1, 0, 0, f2, f3);
    t14 = xr.r1;
    r2 = 0;
    r0 = t13;
    r1 = t14;
    r3 = 0;
    r14 = 0;
L_370afc:
    return r0;
L_370b04:
    r0 = 0xc8a0c7f0;
    if (r1 == 0xc8a0c7f0) {
        t15 = *G<u32>(r4 + 0xd0);
        t16 = *G<u32>(0x5d4c54);
        if (t16 != 0) { t17 = *G<u32>(t16 + 0xc); }
        t19 = (u32)sub_2A5628(*G<u32>(((t16 == 0) ? r6 : ((t16 != 0) ? t17 : t16)) + 0xc), t15);
        r0 = t19;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            t20 = *G<u8>(0x54cc6e);
            r0 = t20;
            r5 = 0x8001000b;
            if (t20 == 0) goto L_370b64;
            goto L_370b90;
        }
        t21 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        return t21;
    L_370b64:
        t22 = *G<u32>(r4 + 0xec);
        r0 = t22;
        if ((t22 + 1) == 0) goto L_370bb4;
        t23 = (u32)sub_2A3E40(fr + 0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t24 = *G<u32>(r4 + 0xf8);
        t25 = *G<u32>(fr + 0x20);
        t26 = *G<u32>(r4 + 0xec);
        r0 = t25 - t24;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t26 > (s32)(t25 - t24)) goto L_370bb4;
    L_370b90:
        *G<u32>(fr + 0) = r5;
        t27 = (u32)sub_2A7838(fr + 0x1c, fr + 0);
        t28 = (u32)sub_294234(r4, t27, 0, 0, f0, f1, 0, 0, f2, f3);
        return t28;
    L_370bb4:
        t29 = (u32)sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
        t30 = *G<u32>(r4 + 0xd8);
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0xd8;
        if (t30 == 0) goto L_370afc;
        t31 = os_close(r0);
        *G<u32>(r4) = r6;
        return t31;
    }
    *G<u32>(fr + 0) = 0x8001000c;
    t32 = (u32)sub_2A7838(fr + 0x1c, fr + 0);
    t33 = (u32)sub_294234(r4, t32, 0, 0, f0, f1, 0, 0, f2, f3);
    return t33;
}

// 0x370c24: machine-generated draft
// not decompiled yet: sub_149970, sub_294234, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A3E40, sub_2A5628, sub_2A7838, sub_31DDA8, sub_3204C0, sub_3922A0
GFUNC(0x370c24, u32, sub_370C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    t1 = *G<u32>(0x370e00);
    t2 = *G<u32>(0x370e04);
    *G<u32>(fr + 0x14) = t1;
    *G<u32>(fr + 0x18) = t2;
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_31DDA8(fr + 0, 0, t2, r3);
    r6 = 0;
    r4 = r0;
    r2 = 0;
    r1 = t3 >> 0x1f;
    r5 = r0 + 0xd8;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if ((t3 >> 0x1f) == 0) {
        t4 = *G<u32>(fr + 0);
        *G<u32>(r5) = t4;
        r1 = t4;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t8 = os_clear(*G<u32>(r4 + 0xd8));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t12 = (u32)sub_149970(fr + 8, *G<u32>(r4 + 0xe4), 8);
    t13 = *G<u32>(r4 + 0xd4);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t14 = (u32)sub_3922A0(r4 + 0xd8, t13, fr + 8, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = t14 & 0x80000000;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t14 & 0x80000000) < 0)) goto L_370d00;
    t15 = *G<u32>(0x4b6c50);
    t16 = *G<u32>(0x4b6c54);
    *G<u32>(fr + 0x2c) = 0x370e04;
    *G<u32>(fr + 0x20) = 0x4ce5bc;
    *G<u32>(fr + 0x24) = t15;
    *G<u32>(fr + 0x28) = t16;
    t17 = (u32)sub_2A32EC(r4, fr + 0x20, t15, t16, f0, f1, 0, 0, f2, f3);
    t18 = xr.r1;
    r3 = 0;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r14 = 0;
L_370cf8:
    return r0;
L_370d00:
    r1 = 0xc8a0c7f0;
    if (r0 == 0xc8a0c7f0) {
        t19 = *G<u32>(r4 + 0xd0);
        t20 = *G<u32>(0x5d4c54);
        if (t20 != 0) { t21 = *G<u32>(t20 + 0xc); }
        t23 = (u32)sub_2A5628(*G<u32>(((t20 == 0) ? r6 : ((t20 != 0) ? t21 : t20)) + 0xc), t19);
        r0 = t23;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 != 0) {
            t24 = *G<u8>(0x54cc6e);
            r0 = t24;
            r5 = 0x8001000b;
            if (t24 == 0) goto L_370d60;
            goto L_370d8c;
        }
        t25 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        return t25;
    L_370d60:
        t26 = *G<u32>(r4 + 0xec);
        r0 = t26;
        if ((t26 + 1) == 0) goto L_370db0;
        t27 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t28 = *G<u32>(r4 + 0xf8);
        t29 = *G<u32>(fr + 0);
        t30 = *G<u32>(r4 + 0xec);
        r0 = t29 - t28;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t30 > (s32)(t29 - t28)) goto L_370db0;
    L_370d8c:
        *G<u32>(fr + 0) = r5;
        t31 = (u32)sub_2A7838(fr + 0x1c, fr + 0);
        t32 = (u32)sub_294234(r4, t31, 0, 0, f0, f1, 0, 0, f2, f3);
        return t32;
    L_370db0:
        t33 = (u32)sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
        t34 = *G<u32>(r4 + 0xd8);
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0xd8;
        if (t34 == 0) goto L_370cf8;
        t35 = os_close(r0);
        *G<u32>(r4) = r6;
        return t35;
    }
    *G<u32>(fr + 0) = 0x8001000c;
    t36 = (u32)sub_2A7838(fr + 0x1c, fr + 0);
    t37 = (u32)sub_294234(r4, t36, 0, 0, f0, f1, 0, 0, f2, f3);
    return t37;
}

// 0x370e24: machine-generated draft
// not decompiled yet: sub_294234, sub_2942C0, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A3E40, sub_2A5628, sub_2A7838, sub_2CCFA4, sub_31EC7C, sub_3204C0
GFUNC(0x370e24, u32, sub_370E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_370ed0{}, cnd_370ee0{};
    const Frame fr(352);   // 352 bytes of locals
    t1 = *G<u32>(r0 + 0xd0);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(0x54cc6e);
        r0 = t6;
        r7 = 0x8001000b;
        if (t6 == 0) goto L_370e84;
        goto L_370f40;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_370e84:
    t7 = *G<u32>(r4 + 0xd8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t7;
    t8 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
    r2 = 0;
    r0 = 0xff800000;
    r1 = (((t8 >> 0x1f) != 0) ? t10 : (t8 >> 0x1f));
    r3 = 0;
    r14 = 0;
    r5 = t8;
    if (0xff800000 != (t8 << 0x16)) {
        t11 = (u32)sub_2CCFA4(0, 0, 0, r3);
        r0 = t11;
        r1 = t11 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t11 & 0x80000000) < 0)) goto L_370fb4;
        cnd_370ed0 = ((r0 << 0x16) >> 0x16) == 0x104;
        r0 = (r0 << 0x16) >> 0x16;
        if (cnd_370ed0) goto L_370f64;
        cnd_370ee0 = (r0 - 0x100) == 5;
        r0 = r0 - 0x105;
        if (cnd_370ee0) goto L_370f8c;
        *G<u32>(fr + 0xc) = 0x80680003;
        t12 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t13 = (u32)sub_294234(r4, t12, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    t14 = *G<u32>(r4 + 0xec);
    r0 = t14;
    if ((t14 + 1) == 0) goto L_371090;
    t15 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t16 = *G<u32>(r4 + 0xf8);
    t17 = *G<u32>(fr + 0);
    t18 = *G<u32>(r4 + 0xec);
    r0 = t17 - t16;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t18 > (s32)(t17 - t16)) goto L_371090;
L_370f40:
    *G<u32>(fr + 0xc) = r7;
    t19 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t20 = (u32)sub_294234(r4, t19, 0, 0, f0, f1, 0, 0, f2, f3);
    return t20;
L_370f64:
    *G<u32>(fr + 0xc) = 0x80680004;
    t21 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t22 = (u32)sub_294234(r4, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    return t22;
L_370f8c:
    *G<u32>(fr + 0xc) = 0x80680005;
    t23 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t24 = (u32)sub_294234(r4, t23, 0, 0, f0, f1, 0, 0, f2, f3);
    return t24;
L_370fb4:
    *G<u32>(fr + 0x130) = 0;
    *G<u32>(fr + 0x134) = 0;
    t25 = (u32)sub_2942C0(fr + 0, 0, 0, r3);
    t26 = *G<u32>(r4 + 0xdc);
    *G<u32>(t26 + 0xb0) = *G<u32>(fr + 4);
    t28 = *G<u32>(r4 + 0xdc);
    *G<u32>(t28 + 0xac) = *G<u32>(fr + 0);
    t30 = *G<u32>(fr + 4);
    if (t30 == 0xc8) { t31 = *G<u32>(fr + 0); }
    r0 = ((t30 == 0xc8) ? t31 : t30);
    r2 = 0;
    r1 = t28;
    r3 = 0;
    r14 = 0;
    if (!((t30 == 0xc8) && (((t30 == 0xc8) ? t31 : t30) == 1))) {
        *G<u32>(fr + 0x144) = 0x80680001;
        t32 = (u32)sub_2A7838(fr + 0x138, fr + 0x144);
        t33 = (u32)sub_294234(r4, t32, 0, 0, f0, f1, 0, 0, f2, f3);
        return t33;
    }
    t34 = *G<u32>(r4 + 0xd8);
    r0 = t34;
    r5 = r4 + 0xd8;
    if (t34 != 0) {
        t35 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t35;
    }
    t36 = *G<u32>(r4 + 0xe4);
    r0 = 0x4ce5bc;
    r12 = 0x4b6c30;
    r1 = fr + 0;
    if (t36 != 0) {
        t37 = *G<u32>(r12);
        t38 = *G<u32>(r12 + 4);
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = t37;
        *G<u32>(fr + 8) = t38;
        *G<u32>(fr + 0xc) = 0x3710cc;
        t39 = (u32)sub_2A32EC(r4, r1, t37, t38, f0, f1, 0, 0, f2, f3);
        return t39;
    }
    t41 = *G<u32>(r12 + 8);
    t42 = *G<u32>(r12 + 0xc);
    *G<u32>(fr + 0xc) = 0x3710cc;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = t41;
    *G<u32>(fr + 8) = t42;
    t43 = (u32)sub_2A32EC(r4, r1, t41, 0x3710cc, f0, f1, 0, 0, f2, f3);
    return t43;
L_371090:
    return sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3710d0: machine-generated draft
// not decompiled yet: sub_294234, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A3E40, sub_2A5628, sub_2A7838, sub_2CCFA4, sub_31EC7C, sub_3204C0, sub_3216CC, sub_39222C
GFUNC(0x3710d0, u32, sub_3710D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t38{}, t39{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_371178{}, cnd_371188{};
    const Frame fr(456);   // 456 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = *G<u32>(r0 + 0xd0);
    t5 = (u32)sub_2A5628(*G<u32>(((t1 != 0) ? t2 : 0) + 0xc), t3);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(0x54cc6e);
        r0 = t6;
        r6 = 0x8001000b;
        if (t6 == 0) goto L_37112c;
        goto L_3711e8;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_37112c:
    t7 = *G<u32>(r4 + 0xd8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t7;
    t8 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
    r2 = 0;
    r0 = 0xff800000;
    r1 = (((t8 >> 0x1f) != 0) ? t10 : (t8 >> 0x1f));
    r3 = 0;
    r14 = 0;
    r5 = t8;
    if (0xff800000 != (t8 << 0x16)) {
        t11 = (u32)sub_2CCFA4(0, 0, 0, r3);
        r0 = t11;
        r1 = t11 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t11 & 0x80000000) < 0)) goto L_37125c;
        cnd_371178 = ((r0 << 0x16) >> 0x16) == 0x104;
        r0 = (r0 << 0x16) >> 0x16;
        if (cnd_371178) goto L_37120c;
        cnd_371188 = (r0 - 0x100) == 5;
        r0 = r0 - 0x105;
        if (cnd_371188) goto L_371234;
        *G<u32>(fr + 0xc) = 0x80680003;
        t12 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t13 = (u32)sub_294234(r4, t12, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    t14 = *G<u32>(r4 + 0xec);
    r0 = t14;
    if ((t14 + 1) == 0) goto L_37131c;
    t15 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t16 = *G<u32>(r4 + 0xf8);
    t17 = *G<u32>(fr + 0);
    t18 = *G<u32>(r4 + 0xec);
    r0 = t17 - t16;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t18 > (s32)(t17 - t16)) goto L_37131c;
L_3711e8:
    *G<u32>(fr + 0xc) = r6;
    t19 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t20 = (u32)sub_294234(r4, t19, 0, 0, f0, f1, 0, 0, f2, f3);
    return t20;
L_37120c:
    *G<u32>(fr + 0xc) = 0x80680004;
    t21 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t22 = (u32)sub_294234(r4, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    return t22;
L_371234:
    *G<u32>(fr + 0xc) = 0x80680005;
    t23 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t24 = (u32)sub_294234(r4, t23, 0, 0, f0, f1, 0, 0, f2, f3);
    return t24;
L_37125c:
    *G<u32>(fr + 0x190) = 0;
    *G<u32>(fr + 0x194) = 0;
    t25 = (u32)sub_39222C(fr + 0, 0, 0, r3);
    t26 = *G<u32>(r4 + 0xdc);
    *G<u32>(t26 + 0xb0) = *G<u32>(fr + 4);
    t28 = *G<u32>(r4 + 0xdc);
    t29 = *G<u32>(fr + 0);
    *G<u32>(t28 + 0xac) = t29;
    t30 = *G<u32>(fr + 4);
    if (t30 == 0xc8) { t31 = *G<u32>(fr + 0); }
    r0 = t29;
    r2 = 0;
    r1 = ((t30 == 0xc8) ? t31 : t30);
    r3 = 0;
    r14 = 0;
    if (!((t30 == 0xc8) && (((t30 == 0xc8) ? t31 : t30) == 7))) {
        *G<u32>(*G<u32>(r4 + 0xdc) + 0xac) = r0 + 0xfa0;
        *G<u32>(fr + 0x1b4) = 0x80680001;
        t33 = (u32)sub_2A7838(fr + 0x1a8, fr + 0x1b4);
        t34 = (u32)sub_294234(r4, t33, 0, 0, f0, f1, 0, 0, f2, f3);
        return t34;
    }
    t36 = (u32)sub_3216CC(*G<u32>(r4 + 0xe8), fr + 0x88, 0x100, r3);
    t38 = *G<u32>(0x4b6c38);
    t39 = *G<u32>(0x4b6c3c);
    *G<u32>(fr + 0x1a4) = 0x371358;
    *G<u32>(fr + 0x1a0) = t39;
    *G<u32>(fr + 0x19c) = t38;
    *G<u32>(fr + 0x198) = 0x4ce5bc;
    t40 = (u32)sub_2A32EC(r4, fr + 0x198, t39, t38, f0, f1, 0, 0, f2, f3);
    return t40;
L_37131c:
    return sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x37135c: machine-generated draft
// not decompiled yet: sub_2A3428, sub_2A51B4, sub_2CD348
GFUNC(0x37135c, u32, sub_37135C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0);
    *G<u32>(t1) = 0x4cfc18;
    t2 = (u32)sub_2CD348(t1 + 0x60, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 + 0x70) = 0;
    *G<u32>(t2 + 0x74) = 0;
    *G<u32>(t2 + 0x78) = 0;
    *G<u32>(t2 + 0x7c) = 0;
    *G<u32>(t2 + 0x80) = 0;
    *G<u32>(t2 + 0x84) = 0;
    *G<u32>(t2 + 0x88) = 0;
    *G<u32>(t2 + 0x8c) = 0;
    *G<u8>(t2 + 0x90) = 0;
    *G<u32>(t2 + 0x98) = 0;
    *G<u32>(t2 + 0x9c) = 0;
    *G<u32>(t2 + 0xa4) = 0;
    *G<u32>(t2 + 0xa0) = 0x4ce6a0;
    t4 = (u32)sub_2A51B4(t2 + 0xa8, t2 + 0x98, 0x4ce6a0, 0);
    return t4 - 0x108;
}

// 0x3713d4: machine-generated draft
// not decompiled yet: sub_305CCC, sub_3713E4
GFUNC(0x3713d4, u32, sub_3713D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3713E4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3713e4: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A74F4, sub_2CD1D0
GFUNC(0x3713e4, u32, sub_3713E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t4{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{};
    *G<u32>(r0) = 0x4cfc18;
    t1 = *G<u32>(0x59ea5c);
    r6 = r0;
    r4 = 0;
    r5 = 0x59ea5c;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t19 = xr.s3;
        t18 = xr.s2;
        t17 = xr.s1;
        t16 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t16;
        f1 = t17;
        f2 = t18;
        f3 = t19;
    }
    *G<u32>(r5) = r7;
    if (r4 != 0) {
        t7 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
        t23 = xr.s3;
        t22 = xr.s2;
        t21 = xr.s1;
        t20 = xr.s0;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t20;
        f1 = t21;
        f2 = t22;
        f3 = t23;
    }
    t8 = (u32)sub_2A74F4(r6 + 0x108, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(t8 - 4);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t8 - 8;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t27 = xr.s3;
        t26 = xr.s2;
        t25 = xr.s1;
        t24 = xr.s0;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t24;
        f1 = t25;
        f2 = t26;
        f3 = t27;
    }
    t13 = *G<u32>(r4 - 0x28);
    r0 = t13;
    r4 = r4 - 0x28;
    if (t13 != 0) {
        t14 = os_close(r0);
        *G<u32>(r4) = r7;
        r0 = t14;
    }
    t15 = (u32)sub_2CD1D0(r4 - 0x78, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A32DC(t15 - 0x60);
}

// 0x371488: machine-generated draft
// not decompiled yet: sub_2A4FF0, sub_2A7B84, sub_2A7BD4, sub_3218EC, sub_3714F0
GFUNC(0x371488, u32, sub_371488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A7B84(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_3218EC(r2, 0, 0);
    t3 = (u32)sub_2A7BD4(fr + 0, r2, t2, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_3714F0(r0, r1, fr + 0, r3);
    t5 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t4;
}

// 0x3714f0: machine-generated draft
// not decompiled yet: sub_2A368C, sub_303398, sub_3033BC, sub_410DD4
GFUNC(0x3714f0, u32, sub_3714F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_37153c{}, cnd_371564{}, cnd_3715cc{};
    t1 = *G<u8>(r0 + 0x68);
    r6 = r0 + 0x3c;
    r4 = r1;
    r8 = r2;
    r5 = r0;
    r9 = r3;
    r7 = (r0 & 0xffffff00) | 1;
    r10 = 0x5410cc;
    r1 = t1;
    r2 = r0 & 0xffffff00;
    r0 = r0 + 0x3c;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_371550;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_371550;
        t4 = *G<u32>(r10);
        cnd_37153c = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_37153c) goto L_371550;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_371550:
    t7 = *G<u32>(r5 + 0x14);
    t8 = *G<u32>(t7 + 4);
    r1 = t7;
    r2 = t7;
    r0 = t8;
    if (t8 != 0) {
    L_371564:
        t9 = *G<u32>(r0 + 0x10);
        if (t9 >= r4) { t10 = *G<u32>(r0 + 8); }
        if (t9 < r4) { t11 = *G<u32>(((t9 >= r4) ? t10 : r0) + 0xc); }
        cnd_371564 = ((t9 < r4) ? t11 : ((t9 >= r4) ? t10 : r0)) != 0;
        r3 = t9;
        r1 = ((t9 >= r4) ? r0 : r1);
        r0 = ((t9 < r4) ? t11 : ((t9 >= r4) ? t10 : r0));
        if (cnd_371564) goto L_371564;
    }
    if (r1 != r2) {
        t12 = *G<u32>(r1 + 0x10);
        r0 = t12;
        if (t12 <= r4) goto L_371598;
    }
    r1 = r2;
L_371598:
    if (r1 != r2) {
        t13 = (u32)sub_410DD4(r1 + 0x14, r8);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t14 = *G<u32>(r5 + 0x30);
            t15 = *G<u32>(t14 + 4);
            r1 = t14;
            r3 = t14;
            r0 = t15;
            if (t15 != 0) {
            L_3715cc:
                t16 = *G<u32>(r0 + 0x10);
                if (t16 >= r4) { t17 = *G<u32>(r0 + 8); }
                if (t16 < r4) { t18 = *G<u32>(((t16 >= r4) ? t17 : r0) + 0xc); }
                cnd_3715cc = ((t16 < r4) ? t18 : ((t16 >= r4) ? t17 : r0)) != 0;
                r2 = t16;
                r1 = ((t16 >= r4) ? r0 : r1);
                r0 = ((t16 < r4) ? t18 : ((t16 >= r4) ? t17 : r0));
                if (cnd_3715cc) goto L_3715cc;
            }
            if (r1 != r3) {
                t19 = *G<u32>(r1 + 0x10);
                r0 = t19;
                if (t19 <= r4) goto L_371600;
            }
            r1 = r3;
        L_371600:
            t20 = (u32)sub_2A368C(r9, r1 + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = (u32)(s32)(s8)r7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((u32)(s32)(s8)r7 != 0) {
                t21 = *G<u8>(r6 + 0x2c);
                r0 = t21;
                if (t21 != 2) {
                    t22 = *G<u8>(r6 + 0x2c);
                    r0 = t22;
                    if (t22 != 1) goto L_371650;
                    t23 = *G<u32>(r6 + 0x28);
                    r1 = t23;
                    if (t23 == 0) goto L_371650;
                    t24 = *G<u32>(r10);
                    r0 = r1 & ~t24;
                    if ((r1 & ~t24) != 0) goto L_371650;
                }
                t25 = (u32)sub_303398(r6);
                t26 = xr.r1;
                r0 = t25;
                r1 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_371650:
            return 1;
        }
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t27 = *G<u8>(r6 + 0x2c);
        r0 = t27;
        if (t27 != 2) {
            t28 = *G<u8>(r6 + 0x2c);
            r0 = t28;
            if (t28 != 1) goto L_37169c;
            t29 = *G<u32>(r6 + 0x28);
            r1 = t29;
            if (t29 == 0) goto L_37169c;
            t30 = *G<u32>(r10);
            r0 = r1 & ~t30;
            if ((r1 & ~t30) != 0) goto L_37169c;
        }
        t31 = (u32)sub_303398(r6);
        t32 = xr.r1;
        r0 = t31;
        r1 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_37169c:
    return 0;
}

// 0x3716a8: machine-generated draft
// not decompiled yet: sub_2A4FF0, sub_2A7B84, sub_2A7BD4, sub_3218EC, sub_371708
GFUNC(0x3716a8, u32, sub_3716A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A7B84(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_3218EC(r2, 0, 0);
    t3 = (u32)sub_2A7BD4(fr + 0, r2, t2, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_371708(r0, r1, fr + 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t5;
}

// 0x371708: machine-generated draft
// not decompiled yet: sub_299614, sub_2A35D8, sub_2A3664, sub_2A368C, sub_2A3854, sub_2A3CB4, sub_2A4FF0, sub_2A7B84, sub_303398, sub_3033BC, sub_486EC0, sub_487618
GFUNC(0x371708, u32, sub_371708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t9{};
    bool cnd_371750{}, cnd_3717b0{}, cnd_371808{}, cnd_37185c{}, cnd_371910{}, cnd_3719d8{}, cnd_371a78{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 116) = r0;
    *G<u32>(fr + 120) = r1;
    *G<u32>(fr + 124) = r2;
    *G<u32>(fr + 128) = r3;
    t1 = *G<u8>(r0 + 0x68);
    r1 = t1;
    r4 = r0;
    r5 = r0 + 0x3c;
    r7 = 1;
    r10 = (r0 & 0xffffff00) | 1;
    r11 = 0x5410cc;
    r0 = r0 + 0x3c;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_371764;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_371764;
        t4 = *G<u32>(r11);
        cnd_371750 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_371750) goto L_371764;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_371764:
    t7 = (u32)sub_2A7B84(fr + 0x48, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x78);
    t9 = (u32)sub_2A3CB4(fr + 0x24, t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = *G<u32>(r4 + 0x14);
    t11 = *G<u32>(t10 + 4);
    if (t11 != 0) { t12 = *G<u32>(t9 - 4); }
    r8 = 1;
    r6 = fr + 0x40;
    r9 = fr + 0x20;
    r0 = ((t11 != 0) ? t12 : t9);
    r1 = r4 + 4;
    r2 = t11;
    r3 = t10;
    r12 = t9 - 4;
    r14 = t10;
    if (t11 != 0) {
    L_3717b0:
        t13 = *G<u32>(r2 + 0x10);
        if (r0 < t13) { t14 = *G<u32>(r2 + 8); }
        if (r0 >= t13) { t15 = *G<u32>(r2 + 0xc); }
        cnd_3717b0 = ((r0 >= t13) ? t15 : ((r0 < t13) ? t14 : r2)) != 0;
        r8 = ((r0 >= t13) ? 0 : ((r0 < t13) ? 1 : t13));
        r3 = r2;
        r2 = ((r0 >= t13) ? t15 : ((r0 < t13) ? t14 : r2));
        if (cnd_3717b0) goto L_3717b0;
    }
    t16 = *G<u8>(r1 + 0x18);
    r0 = t16;
    r9 = 0;
    if (t16 == 0) {
        r0 = r3;
        if (r8 != 0) {
            t17 = *G<u32>(r14 + 8);
            r8 = t17;
            if (r0 == t17) goto L_371888;
            t18 = *G<u8>(r0);
            r8 = t18;
            if (t18 == 0) {
                t20 = *G<u32>(*G<u32>(r0 + 4) + 4);
                if (t20 == r0) { t21 = *G<u32>(r3 + 0xc); }
                cnd_371808 = t20 == r0;
                r8 = t20;
                r0 = ((t20 == r0) ? t21 : r0);
                if (cnd_371808) goto L_371870;
            }
            t22 = *G<u32>(r0 + 8);
            r8 = t22;
            if (t22 != 0) {
                t23 = *G<u32>(r8 + 0xc);
                r0 = t23;
                if (t23 != 0) {
                L_371834:
                    t24 = *G<u32>(r0 + 0xc);
                    r8 = r0;
                    r0 = t24;
                    if (t24 != 0) goto L_371834;
                }
                r0 = r8;
            } else {
                t25 = *G<u32>(r3 + 4);
                t26 = *G<u32>(t25 + 8);
                r0 = t25;
                r14 = t26;
                if (r3 == t26) {
                L_37185c:
                    t27 = *G<u32>(r0 + 4);
                    t28 = *G<u32>(t27 + 8);
                    cnd_37185c = r0 == t28;
                    r8 = r0;
                    r14 = t28;
                    r0 = t27;
                    if (cnd_37185c) goto L_37185c;
                }
            }
        }
    L_371870:
        t29 = *G<u32>(r12);
        t30 = *G<u32>(r0 + 0x10);
        if (t30 >= t29) { *G<u32>(fr + 0x40) = r0; }
        if (t30 >= t29) { *G<u8>(r6 + 4) = r9; }
        r14 = t29;
        r8 = t30;
        if (t30 >= t29) goto L_3718a0;
    }
L_371888:
    *G<u32>(fr + 0) = r12;
    t31 = (u32)sub_487618(fr + 0x10, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t32 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x40) = t32;
    *G<u8>(r6 + 4) = r7;
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3718a0:
    t33 = *G<u32>(fr + 0x40);
    t34 = (u32)sub_2A4FF0(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_2A4FF0(fr + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2A35D8(t33 + 0x14, *G<u32>(fr + 0x7c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2A3854(fr + 0x40);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x78);
    t40 = (u32)sub_299614(fr + 0x24, t38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = *G<u32>(r4 + 0x30);
    t42 = *G<u32>(t41 + 4);
    if (t42 != 0) { t43 = *G<u32>(t40 - 4); }
    r6 = 1;
    r0 = t41;
    r1 = r4 + 0x20;
    r2 = t42;
    r3 = t43;
    r12 = t40 - 4;
    r14 = 0;
    r8 = t41;
    r4 = fr + 0x38;
    if (t42 != 0) {
    L_371910:
        t44 = *G<u32>(r2 + 0x10);
        if (r3 < t44) { t45 = *G<u32>(r2 + 8); }
        if (r3 >= t44) { t46 = *G<u32>(r2 + 0xc); }
        cnd_371910 = ((r3 >= t44) ? t46 : ((r3 < t44) ? t45 : r2)) != 0;
        r6 = ((r3 >= t44) ? 0 : ((r3 < t44) ? 1 : t44));
        r0 = r2;
        r2 = ((r3 >= t44) ? t46 : ((r3 < t44) ? t45 : r2));
        if (cnd_371910) goto L_371910;
    }
    t47 = *G<u8>(r1 + 0x18);
    r3 = t47;
    if (t47 == 0) {
        r3 = r0;
        if (r6 != 0) {
            t48 = *G<u32>(r8 + 8);
            r3 = t48;
            r6 = r0;
            if (r0 == t48) {
                *G<u32>(fr + 0) = r12;
                t49 = (u32)sub_486EC0(fr + 0x10, r1, r2, r6, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                t50 = *G<u32>(fr + 0x10);
                *G<u32>(fr + 0x38) = t50;
                *G<u8>(r4 + 4) = r7;
                r3 = 0;
                r0 = t50;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                goto L_371a20;
            }
            t51 = *G<u8>(r6);
            r3 = t51;
            if (t51 == 0) {
                t52 = *G<u32>(r0 + 4);
                t53 = *G<u32>(t52 + 4);
                if (t53 == r0) { t54 = *G<u32>(r0 + 0xc); }
                r3 = ((t53 == r0) ? t54 : t52);
                r6 = t53;
                if (t53 == r0) goto L_3719ec;
            }
            t55 = *G<u32>(r0 + 8);
            r3 = t55;
            if (t55 != 0) {
                t56 = *G<u32>(r3 + 0xc);
                r6 = t56;
                if (t56 == 0) goto L_3719ec;
            L_3719b4:
                t57 = *G<u32>(r6 + 0xc);
                r3 = r6;
                r6 = t57;
                if (t57 != 0) goto L_3719b4;
            } else {
                t58 = *G<u32>(r0 + 4);
                t59 = *G<u32>(t58 + 8);
                r3 = t58;
                r8 = t59;
                if (r0 == t59) {
                L_3719d8:
                    t60 = *G<u32>(r3 + 4);
                    t61 = *G<u32>(t60 + 8);
                    cnd_3719d8 = r3 == t61;
                    r6 = r3;
                    r8 = t61;
                    r3 = t60;
                    if (cnd_3719d8) goto L_3719d8;
                }
            }
        }
    L_3719ec:
        t62 = *G<u32>(r12);
        t63 = *G<u32>(r3 + 0x10);
        if (t63 >= t62) { *G<u32>(fr + 0x38) = r3; }
        if (t63 >= t62) { *G<u8>(r4 + 4) = r9; }
        r8 = t62;
        r6 = t63;
        if (t63 >= t62) goto L_371a20;
    }
    *G<u32>(fr + 0) = r12;
    t64 = (u32)sub_486EC0(fr + 0x10, r1, r2, r0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t65 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x38) = t65;
    *G<u8>(r4 + 4) = r7;
    r3 = 0;
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_371a20:
    t66 = *G<u32>(fr + 0x38);
    t67 = (u32)sub_2A3664(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t68 = (u32)sub_2A3664(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_2A368C(t66 + 0x14, *G<u32>(fr + 0x80), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = t66;
    r0 = (u32)(s32)(s8)r10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r10 != 0) {
        t71 = *G<u8>(r5 + 0x2c);
        r1 = t71;
        r0 = r5;
        if (t71 != 2) {
            t72 = *G<u8>(r0 + 0x2c);
            r1 = t72;
            if (t72 != 1) goto L_371a90;
            t73 = *G<u32>(r0 + 0x28);
            r1 = t73;
            if (t73 == 0) goto L_371a90;
            t74 = *G<u32>(r11);
            cnd_371a78 = (r1 & ~t74) != 0;
            r2 = t74;
            r1 = r1 & ~t74;
            if (cnd_371a78) goto L_371a90;
        }
        return sub_303398(r0);
    }
L_371a90:
    return r0;
}

// 0x371a9c: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x371a9c, u32, sub_371A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_371b28{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(t1 + 0xc);
    r5 = r0;
    r6 = t2;
    r4 = r1;
    r7 = r2;
    r0 = t3;
    if ((s32)t3 > (s32)t2) {
        t4 = (u32)sub_2A79F0(r4, r5 + 0x20, 1, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_2A79F0(r4, r5 + 0x21, 1, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t5;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) {
                t6 = (u32)sub_2A79F0(r4, r5 + 0x22, 2, 0, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t6;
                r3 = 0;
                r14 = 0;
                if (t6 != 0) {
                    t7 = *G<u32>(r4 + 8);
                    t8 = *G<u32>(r4 + 0xc);
                    t9 = *G<u32>(t7 + 0xc);
                    r1 = t7;
                    r0 = t8 + 1;
                    r8 = 0;
                    r2 = t9;
                    if ((t8 + 1) > t9) goto L_371c68;
                    *G<u32>(r4 + 0xc) = r0;
                    t10 = *G<u32>(r1 + 0xc);
                    if ((r0 + 4) <= t10) { *G<u32>(r4 + 0xc) = r0 + 4; }
                    cnd_371b28 = (r0 + 4) > t10;
                    r1 = t10;
                    r0 = r0 + 4;
                    if (cnd_371b28) goto L_371c68;
                    *G<u16>(fr + 4) = r8;
                    t11 = (u32)sub_2A79F0(r4, fr + 4, 2, 0, f0, f1, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t11;
                    r3 = 0;
                    r14 = 0;
                    if (t11 != 0) {
                        t12 = *G<u16>(fr + 4);
                        *G<u16>(r5 + 0x30) = t12;
                        t13 = *G<u16>(r5 + 0x22);
                        t14 = ((t13 & 0xf) == 0) || ((((t13 & 0xf) != 0) ? (t13 & 0xf) : t13) == 1);
                        r1 = t12;
                        r0 = (((t13 & 0xf) != 0) ? (t13 & 0xf) : t13);
                        if (t14 != 0) goto L_371bcc;
                    L_371b78:
                        t15 = *G<u16>(r5 + 0x22);
                        r0 = t15 & 0xf;
                        if ((t15 & 0xf) == 2) goto L_371bec;
                    L_371b88:
                        *G<u16>(fr + 0) = r8;
                        t16 = *G<u16>(r5 + 0x22);
                        r0 = t16;
                        if ((t16 & 0x80) == 0) goto L_371c0c;
                        t17 = (u32)sub_2A79F0(r4, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
                        r2 = 0;
                        r1 = 0;
                        r0 = t17;
                        r3 = 0;
                        r14 = 0;
                        if (t17 == 0) goto L_371c60;
                        t18 = *G<u32>(r4 + 0xc);
                        t19 = *G<u16>(fr + 0);
                        r0 = ((t18 + t19) - r6) + 1;
                        r1 = t19;
                        goto L_371c20;
                    L_371bcc:
                        t20 = *G<u32>(r4 + 8);
                        t21 = *G<u32>(r4 + 0xc);
                        t22 = *G<u32>(t20 + 0xc);
                        if (t22 >= (t21 + 4)) { *G<u32>(r4 + 0xc) = t21 + 4; }
                        r1 = t22;
                        r0 = t21 + 4;
                        if (t22 >= (t21 + 4)) goto L_371b78;
                        goto L_371c68;
                    L_371bec:
                        t23 = *G<u32>(r4 + 8);
                        t24 = *G<u32>(r4 + 0xc);
                        t25 = *G<u32>(t23 + 0xc);
                        if (t25 >= (t24 + 1)) { *G<u32>(r4 + 0xc) = t24 + 1; }
                        r1 = t25;
                        r0 = t24 + 1;
                        if (t25 >= (t24 + 1)) goto L_371b88;
                        goto L_371c68;
                    L_371c0c:
                        t26 = *G<u32>(r4 + 8);
                        t27 = *G<u32>(r4 + 0xc);
                        t28 = *G<u32>(t26 + 0xc);
                        *G<u16>(fr + 0) = (t28 - t27) - 1;
                        r0 = t28;
                        r1 = (t28 - t27) - 1;
                    L_371c20:
                        t29 = *G<u8>(r5 + 0x20);
                        r1 = t29 >> 4;
                        if ((t29 >> 4) > 0xa) goto L_371c68;
                        t30 = *G<u16>(fr + 0);
                        t31 = *G<u32>(r4 + 0xc);
                        t33 = *G<u32>(*G<u32>(r4 + 8) + 0xc);
                        r1 = (t30 + 1) + t31;
                        r2 = t33;
                        if (((t30 + 1) + t31) > t33) goto L_371c68;
                        *G<u32>(r4 + 0xc) = r1;
                        if (r7 != 0) { *G<u32>(r7) = r0; }
                        r0 = 1;
                    }
                }
            }
        }
    L_371c60:
        return r0;
    }
L_371c68:
    return 0;
}

// 0x371c74: machine-generated draft
// not decompiled yet: sub_2A4C4C, sub_2A79F0, sub_2A7BD4, sub_356DB4, sub_36BEB8, sub_36BFD0
GFUNC(0x371c74, u32, sub_371C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t45{}, t46{}, t47{}, t48{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0xc);
    r4 = r0;
    r7 = r1;
    r9 = r2;
    r11 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2A79F0(r7, r4 + 0x20, 1, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_2A79F0(r7, r4 + 0x21, 1, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t4;
            r3 = 0;
            r14 = 0;
            if (t4 != 0) {
                t5 = (u32)sub_2A79F0(r7, r4 + 0x22, 2, 0, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t5;
                r3 = 0;
                r14 = 0;
                if (t5 != 0) {
                    t6 = *G<u16>(r4 + 0x22);
                    r0 = t6;
                    if ((t6 & 0x1000) == 0) {
                        t7 = (u32)sub_2A79F0(r7, r4 + 0x24, 1, 0, f0, f1, 0, 0, f2, f3);
                        r2 = 0;
                        r1 = 0;
                        r0 = t7;
                        r3 = 0;
                        r14 = 0;
                        if (t7 == 0) goto L_371ed8;
                        t8 = (u32)sub_2A79F0(r7, r4 + 0x28, 4, 0, f0, f1, 0, 0, f2, f3);
                        r2 = 0;
                        r1 = 0;
                        r0 = t8;
                        r3 = 0;
                        r14 = 0;
                        if (t8 == 0) goto L_371ed8;
                        *G<u16>(fr + 0) = 0;
                        t9 = (u32)sub_2A79F0(r7, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
                        r5 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t9;
                        r3 = 0;
                        r14 = 0;
                        if (t9 == 0) goto L_371ed8;
                        t10 = *G<u16>(fr + 0);
                        *G<u16>(r4 + 0x30) = t10;
                        t11 = *G<u16>(r4 + 0x22);
                        t12 = ((t11 & 0xf) != 0) && ((((t11 & 0xf) != 0) ? (t11 & 0xf) : t11) != 1);
                        r1 = t10;
                        r0 = (((t11 & 0xf) != 0) ? (t11 & 0xf) : t11);
                        if (t12 == 0) {
                            t13 = (u32)sub_2A79F0(r7, r4 + 0x34, 4, 0, f0, f1, 0, 0, f2, f3);
                            r2 = 0;
                            r1 = 0;
                            r0 = t13;
                            r3 = 0;
                            r14 = 0;
                            if (t13 == 0) goto L_371ed8;
                        }
                        t14 = *G<u16>(r4 + 0x22);
                        r0 = t14 & 0xf;
                        if ((t14 & 0xf) == 2) {
                            t15 = (u32)sub_2A79F0(r7, r4 + 0x38, 1, 0, f0, f1, 0, 0, f2, f3);
                            r2 = 0;
                            r1 = 0;
                            r0 = t15;
                            r3 = 0;
                            r14 = 0;
                            if (t15 == 0) goto L_371ed8;
                        }
                        t16 = *G<u32>(r7 + 8);
                        t17 = *G<u16>(r4 + 0x22);
                        t18 = *G<u32>(t16 + 0xc);
                        r5 = t16;
                        r0 = t17;
                        r6 = t18;
                        r8 = t18;
                        if ((t17 & 0x80) != 0) {
                            *G<u16>(fr + 4) = 0;
                            t19 = (u32)sub_2A79F0(r7, fr + 4, 2, 0, f0, f1, 0, 0, f2, f3);
                            r0 = t19;
                            r2 = 0;
                            r1 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t19 == 0) goto L_371ed8;
                            t20 = *G<u16>(fr + 4);
                            t21 = *G<u32>(r7 + 0xc);
                            r1 = t20 + 1;
                            r0 = t21;
                            r6 = t21 + (t20 + 1);
                            if ((t21 + (t20 + 1)) > r8) goto L_371ed4;
                        }
                        *G<u32>(r5 + 0xc) = r6;
                        t22 = *G<u8>(r4 + 0x20);
                        r0 = t22;
                        r10 = t22 >> 4;
                        if ((t22 >> 4) <= 0xa) {
                            t23 = (u32)sub_2A4C4C(r10);
                            t25 = (u32)sub_36BFD0(r5, *G<u8>(t23 + 4));
                            r0 = t25;
                            r1 = 0;
                            r14 = 0;
                            r2 = 0;
                            r3 = 0;
                            if (t25 == 0) goto L_371ee0;
                            t26 = (u32)sub_36BEB8(r5);
                            *G<u32>(*G<u32>(r4 + 0x3c) + 0xc) = 0;
                            t28 = *G<u32>(r5 + 0xc);
                            t29 = *G<u32>(r7 + 0xc);
                            r0 = t29;
                            r1 = 0;
                            r14 = 0;
                            r2 = t28;
                            if (t29 <= t28) {
                                t30 = *G<u32>(r5 + 8);
                                t32 = (u32)sub_2A7BD4(*G<u32>(r4 + 0x3c), t30 + r0, r2 - r0, 0xffffffff, f0, f1, 0, 0, f2, f3);
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r0 = t32;
                                r14 = 0;
                                if (t32 == 0) goto L_371ee0;
                                t34 = *G<u32>(*G<u32>(r4 + 0x3c) + 0xc);
                                r0 = t34;
                                r11 = 1;
                                if (t34 == 0) goto L_371ee0;
                                t35 = (u32)sub_2A4C4C(r10);
                                t36 = *G<u32>(t35 + 0xc);
                                r0 = t36;
                                r1 = 0;
                                r14 = 0;
                                if (t36 != 0) {
                                    t38 = *G<u32>(*G<u32>(r0) + 0x14);
                                    t40 = vcall(r0, 5, *G<u32>(r4 + 0x3c), t38, r3);
                                    t48 = xr.s3;
                                    t47 = xr.s2;
                                    t46 = xr.s1;
                                    t45 = xr.s0;
                                    r1 = 0;
                                    r2 = 0;
                                    r0 = t40;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t45;
                                    f1 = t46;
                                    f2 = t47;
                                    f3 = t48;
                                }
                                t41 = (u32)sub_2A4C4C(r10);
                                t42 = *G<u32>(t41 + 8);
                                r0 = t42;
                                r1 = 0;
                                r14 = 0;
                                if (t42 == 0) goto L_371ee0;
                                t44 = (u32)sub_356DB4(r0, *G<u32>(r4 + 0x3c), 0, r3, f0, f1, 0, 0, f2, f3);
                                r1 = 0;
                                r0 = t44;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (t44 == 0) goto L_371ee0;
                            }
                        }
                    }
                L_371ed4:
                    r0 = 0;
                }
            }
        }
    L_371ed8:
        return r0;
    L_371ee0:
        *G<u32>(r5 + 0xc) = r8;
        if (r9 != 0) { *G<u32>(r9) = r6; }
    }
    return r11;
}

// 0x371ef8: machine-generated draft
// not decompiled yet: sub_2A7B84, sub_2FF778, sub_36C058
GFUNC(0x371ef8, u32, sub_371EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_36C058(r0);
    *G<u32>(t1) = 0x4cfc4c;
    t2 = (u32)sub_2FF778(0x1c, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if (t2 != 0) { t3 = (u32)sub_2A7B84(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t1 + 0x3c) = ((t2 != 0) ? t3 : t2);
    return t1;
}

// 0x371f2c: machine-generated draft
// not decompiled yet: sub_2948B0, sub_305CCC
GFUNC(0x371f2c, u32, sub_371F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2948B0(r0, 0, r2, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x371f3c: machine-generated draft
GFUNC(0x371f3c, u32, sub_371F3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x371f44: machine-generated draft
// not decompiled yet: sub_2A3C7C, sub_35A244, sub_35A28C
GFUNC(0x371f44, float, sub_371F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x54cbb8);
    r4 = 0x54cbb8;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2A3C7C(fr + 0);
        t4 = (u32)sub_35A28C(0x5fa9f4, *G<u32>(fr + 0));
        *G<u8>(r4) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (sub_35A244(0x5fa9f4, 0, 0, 0, f16), xr.s0);
}

// 0x371fa0: machine-generated draft
GFUNC(0x371fa0, u32, sub_371FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x371fa4: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x371fa4, u32, sub_371FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)sub_2A2110(r0, fr + 4, 1, 0, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x371fbc: machine-generated draft
// not decompiled yet: sub_2A2110, sub_301278, sub_36D978
GFUNC(0x371fbc, u32, sub_371FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1 + 0x20);
    t2 = *G<u32>(r1 + 0x24);
    t3 = *G<u32>(r1 + 0x28);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = t2;
    *G<u32>(fr + 0x10) = t3;
    t4 = *G<u32>(fr + 0xc);
    t5 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x14) = t1;
    *G<u32>(fr + 0x18) = t4;
    *G<u32>(fr + 0x1c) = t5;
    t6 = (u32)sub_301278(fr + 0x14);
    r5 = r2;
    r4 = r0;
    r1 = t4;
    r6 = r3;
    r14 = 0;
    r2 = t5;
    r0 = t6;
    r3 = fr + 0x14;
    if (t6 != 0) {
        *G<u8>(fr + 4) = 1;
        t7 = (u32)sub_2A2110(r4, fr + 4, 1, 0, f0, f1, 0, 0, f2, f3);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u8>(fr + 4) = 0;
        t8 = (u32)sub_2A2110(r4, fr + 4, 1, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x14);
        t10 = (u32)sub_2A2110(r4, fr + 0x20, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r5;
    t11 = (u32)sub_2A2110(r4, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    t12 = (u32)sub_301278(fr + 8);
    r0 = t12;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = (u32)sub_36D978(r4, r6, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x372090: machine-generated draft
// not decompiled yet: sub_29E8B0
GFUNC(0x372090, u32, sub_372090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x28);
    r1 = t1;
    if ((t1 & 1) != 0) {
        t3 = (u32)sub_29E8B0(*G<u32>(r0 + 0x24), r0, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x3720b8: machine-generated draft
GFUNC(0x3720b8, u32, sub_3720B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x30) = 1;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x34) = r1;
    *G<u32>(r0 + 0x38) = r2;
    return r0 + 0x34;
}

// 0x3720d4: machine-generated draft
// not decompiled yet: sub_2A7838, sub_2A79F0, sub_2CD2FC
GFUNC(0x3720d4, u32, sub_3720D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0xc, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(fr + 0xc);
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<u32>(fr + 0x10) = 0x10001;
        t3 = (u32)sub_2A7838(fr + 0, fr + 0x10);
        t4 = (u32)sub_2CD2FC(r4, t3);
        return t4;
    }
    t6 = (u32)sub_2A79F0(r5, fr + 0x10, 4, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2A7838(fr + 0, fr + 0x10);
    t8 = (u32)sub_2CD2FC(r4, fr + 0);
    return t8;
}

// 0x372158: machine-generated draft
// not decompiled yet: sub_29E9E8
GFUNC(0x372158, u32, sub_372158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x28);
    r1 = t1;
    if ((t1 & 1) != 0) {
        t3 = (u32)sub_29E9E8(*G<u32>(r0 + 0x24), r0, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x372180: machine-generated draft
// not decompiled yet: sub_2A5628, sub_2A79F0
GFUNC(0x372180, u32, sub_372180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(0x5d4c54);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    return sub_2A5628(*G<u32>(((t3 != 0) ? t4 : t3) + 0xc), t2);
}

// 0x3721b4: machine-generated draft
GFUNC(0x3721b4, u32, sub_3721B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3721b8: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x3721b8, u32, sub_3721B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    return *G<u32>(fr + 0);
}

// 0x3721d0: machine-generated draft
GFUNC(0x3721d0, u32, sub_3721D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = r1 | *G<u32>(r0 + 0x28);
    return r0;
}

// 0x3721e0: machine-generated draft
// not decompiled yet: sub_29D6EC, sub_305CCC
GFUNC(0x3721e0, u32, sub_3721E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29D6EC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3721f0: machine-generated draft
// not decompiled yet: sub_2A72F4
GFUNC(0x3721f0, u32, sub_3721F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    return t1 + 0x1c0;
}

// 0x372200: machine-generated draft
// not decompiled yet: sub_36B228
GFUNC(0x372200, u32, sub_372200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_36B228(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cfcd4;
    *G<u32>(t1 + 0x10) = 1;
    *G<u32>(t1 + 0x14) = 0;
    return t1;
}

// 0x372228: machine-generated draft
// not decompiled yet: sub_36B278
GFUNC(0x372228, u32, sub_372228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_36B278(r0, 0, r2, r3, f0, f1);
}

// 0x37222c: machine-generated draft
GFUNC(0x37222c, u32, sub_37222C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x59eaa0);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + (r0 << 2));
        *G<u32>(r1 + (r0 << 2)) = t2 + 1;
        r2 = t2 + 1;
    }
    return r0;
}

// 0x372250: machine-generated draft
GFUNC(0x372250, u32, sub_372250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x14) = *G<u32>(*G<u32>(r0 + 8) + 0xc) << 3;
    return r0;
}

// 0x372264: machine-generated draft
// not decompiled yet: sub_2A2260, sub_305CCC
GFUNC(0x372264, u32, sub_372264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2A2260(r0, 0, r2, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x372274: machine-generated draft
// not decompiled yet: sub_294D7C, sub_29A5F0
GFUNC(0x372274, u32, sub_372274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 8);
    t2 = (u32)sub_294D7C(r0, fr + 0, 0x20, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(r0 + 0x14);
    if ((((7 - t3) + (t4 << 3)) + (t5 << 3)) <= t6) { t7 = *G<u8>(r0 + 4); }
    t8 = (((((7 - t3) + (t4 << 3)) + (t5 << 3)) <= t6) ? t7 : (((7 - t3) + (t4 << 3)) + (t5 << 3)));
    if ((((7 - t3) + (t4 << 3)) + (t5 << 3)) > t6) { *G<u8>(r0 + 4) = (((((7 - t3) + (t4 << 3)) + (t5 << 3)) > t6) ? 1 : t5); }
    t9 = (((((7 - t3) + (t4 << 3)) + (t5 << 3)) <= t6) ? (t8 != 0) : ((((7 - t3) + (t4 << 3)) + (t5 << 3)) != t6));
    r5 = r1;
    r4 = r0;
    r6 = t1;
    r2 = t6;
    r3 = (7 - t3) + (t4 << 3);
    r14 = 0;
    r1 = (((((7 - t3) + (t4 << 3)) + (t5 << 3)) > t6) ? 1 : t5);
    r0 = t8;
    if (t9 == 0) {
        if (r1 != 0) {
            t10 = (u32)sub_29A5F0(r6, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t11 = *G<u32>(fr + 0);
            t13 = (u32)sub_294D7C(r4, *G<u32>(r6 + 8), t11 << 3, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = *G<u32>(fr + 0);
        *G<u32>(r6 + 0xc) = t14;
        r0 = t14;
    }
    *G<u32>(r5 + 0x14) = *G<u32>(*G<u32>(r5 + 8) + 0xc) << 3;
    return r4;
}

// 0x372308: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_31E9E0
GFUNC(0x372308, u32, sub_372308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_372348{}, cnd_372390{}, cnd_3723d0{}, cnd_372418{}, cnd_372454{}, cnd_37249c{};
    t1 = *G<u8>(r0 + 0x34);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r8 = 0x5410cc;
    r0 = r0 + 8;
    r1 = t1;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_37235c;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_37235c;
        t4 = *G<u32>(r8);
        cnd_372348 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_372348) goto L_37235c;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37235c:
    *G<u32>(r4 + 0x38) = *G<u32>(r4 + 0x38) + 1;
    t8 = *G<u8>(r4 + 0x34);
    r0 = r4 + 8;
    r1 = t8;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_3723a4;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_3723a4;
        t11 = *G<u32>(r8);
        cnd_372390 = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_372390) goto L_3723a4;
    }
    t12 = (u32)sub_303398(r0);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3723a4:
    t14 = *G<u8>(r5 + 0x2c);
    r1 = t14;
    r7 = 1;
    r0 = r5;
    if (t14 != 2) {
        t15 = *G<u8>(r0 + 0x2c);
        r1 = t15;
        if (t15 != 1) goto L_3723e4;
        t16 = *G<u32>(r0 + 0x28);
        r1 = t16;
        if (t16 == 0) goto L_3723e4;
        t17 = *G<u32>(r8);
        cnd_3723d0 = (r1 & ~t17) != 0;
        r2 = t17;
        r1 = r1 & ~t17;
        if (cnd_3723d0) goto L_3723e4;
    }
    t18 = (u32)sub_303398(r0);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3723e4:
    if ((r6 + 1) == 0) { t20 = *G<u32>(r4 + 4); }
    if ((r6 + 1) == 0) { t21 = (u32)sub_31E9E0((((r6 + 1) == 0) ? t20 : r0), 0, 0, r3); }
    t23 = *G<u8>(r5 + 0x2c);
    r0 = r5;
    r1 = t23;
    if (t23 != 2) {
        t24 = *G<u8>(r0 + 0x2c);
        r1 = t24;
        if (t24 != 1) goto L_37242c;
        t25 = *G<u32>(r0 + 0x28);
        r1 = t25;
        if (t25 == 0) goto L_37242c;
        t26 = *G<u32>(r8);
        cnd_372418 = (r1 & ~t26) != 0;
        r2 = t26;
        r1 = r1 & ~t26;
        if (cnd_372418) goto L_37242c;
    }
    t27 = (u32)sub_3033BC(r0, 0, 0, r3);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37242c:
    t29 = *G<u8>(r4 + 0x34);
    r1 = t29;
    r0 = r4 + 8;
    if (t29 != 2) {
        t30 = *G<u8>(r0 + 0x2c);
        r1 = t30;
        if (t30 != 1) goto L_372468;
        t31 = *G<u32>(r0 + 0x28);
        r1 = t31;
        if (t31 == 0) goto L_372468;
        t32 = *G<u32>(r8);
        cnd_372454 = (r1 & ~t32) != 0;
        r2 = t32;
        r1 = r1 & ~t32;
        if (cnd_372454) goto L_372468;
    }
    t33 = (u32)sub_3033BC(r0, 0, 0, r3);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_372468:
    *G<u32>(r4 + 0x38) = *G<u32>(r4 + 0x38) - 1;
    t36 = *G<u8>(r4 + 0x34);
    r0 = r4 + 8;
    r1 = t36;
    if (t36 != 2) {
        t37 = *G<u8>(r0 + 0x2c);
        r1 = t37;
        if (t37 != 1) goto L_3724b0;
        t38 = *G<u32>(r0 + 0x28);
        r1 = t38;
        if (t38 == 0) goto L_3724b0;
        t39 = *G<u32>(r8);
        cnd_37249c = (r1 & ~t39) != 0;
        r2 = t39;
        r1 = r1 & ~t39;
        if (cnd_37249c) goto L_3724b0;
    }
    t40 = (u32)sub_303398(r0);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3724b0:
    return r7;
}

// 0x3724bc: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2FF778, sub_31E940
GFUNC(0x3724bc, u32, sub_3724BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4cfd00;
    t1 = (u32)sub_2A3E98(r0 + 8, r1, 0, r3);
    *G<u32>(t1) = 0x4cecd4;
    *G<u8>(t1 + 0x2c) = 2;
    t2 = (u32)sub_2FF778(8, 0, 0x4cecd4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r0 = t2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 8;
    if (t2 != 0) {
        *G<u32>(r0) = r2;
        *G<u32>(r0 + 4) = r2;
        *G<u32>(r0) = r2;
        *G<u32>(r0 + 4) = r2;
        r1 = r0;
    }
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4 + 0x38) = r2;
    t3 = (u32)sub_31E940(r0, 0, 0, r3);
    return r4;
}

// 0x37252c: machine-generated draft
// not decompiled yet: sub_29BB18, sub_2A5ADC, sub_305CCC, sub_31EAE8
GFUNC(0x37252c, u32, sub_37252C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_372554{};
    *G<u32>(r0) = 0x4cfd00;
    t1 = *G<u32>(r0 + 0x38);
    r5 = r0;
    r6 = t1;
    r0 = 0x4cfd00;
    if ((s32)t1 > (s32)0) {
    L_372548:
        r4 = 0;
        if ((s32)r6 > (s32)0) {
        L_372554:
            t3 = (u32)sub_31EAE8(*G<u32>(r5 + 4), 0, 0, r3);
            cnd_372554 = (s32)r6 > (s32)(r4 + 1);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_372554) goto L_372554;
        }
        t4 = *G<u32>(r5 + 0x38);
        if ((s32)t4 > (s32)0) { t5 = (u32)sub_29BB18((((s32)t4 > (s32)0) ? 1 : t4), 0, r2, r3); }
        if ((s32)t4 > (s32)0) { t6 = xr.r1; }
        t7 = *G<u32>(r5 + 0x38);
        r0 = (((s32)t4 > (s32)0) ? t5 : (((s32)t4 > (s32)0) ? 1 : t4));
        r1 = (((s32)t4 > (s32)0) ? t6 : r1);
        r6 = t7;
        if ((s32)t7 > (s32)0) goto L_372548;
    }
    t8 = *G<u32>(r5 + 4);
    if (t8 != 0) { t9 = (u32)sub_305CCC(t8, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t10 = (u32)sub_2A5ADC(r5 + 8);
    return t10 - 8;
}

// 0x3725a8: machine-generated draft
// not decompiled yet: sub_296A40, sub_316C94, sub_320134, sub_36FFAC, sub_3921B8
GFUNC(0x3725a8, u32, sub_3725A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    r6 = r0;
    if (r0 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t1 = (u32)sub_3921B8(fr + 0, 0, 0, r3);
        r0 = t1 & 0x80000000;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t1 & 0x80000000) < 0)) {
            t2 = (u32)sub_320134(fr + 8);
            t3 = *G<u32>(fr + 0);
            t4 = *G<u32>(fr + 4);
            t5 = *G<u32>(fr + 8);
            t6 = *G<u32>(fr + 0xc);
            t7 = (u32)sub_316C94(t3, t4, 0xf4240, 0);
            t8 = xr.r1;
            *G<u32>(fr + 0x10) = t7 + t5;
            *G<u32>(fr + 0x14) = (t8 + t6) + (((t7 + t5) < t7) ? 1 : 0);
            t10 = (u32)sub_36FFAC(fr + 0x18, fr + 0x10);
            t11 = (u32)sub_296A40(r6, t10);
            return 1;
        }
    }
    return 0;
}

// 0x3728e4: machine-generated draft
// not decompiled yet: sub_2998D0, sub_2A4BA0, sub_2A74F4, sub_2A759C, sub_2A7838, sub_2A786C, sub_2A78DC, sub_2FF778, sub_303398, sub_3033BC, sub_3402A4, sub_3429D0, sub_370244, sub_37135C, sub_391FCC, sub_3920A8, sub_3920E4, sub_410014, sub_41004C
GFUNC(0x3728e4, u32, sub_3728E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t7{}, t8{}, t9{};
    float t5{};
    bool cnd_372b90{}, cnd_372be4{};
    const Frame fr(128, 32);   // 96 bytes of locals, 8 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 104) = a6;
    *G<u32>(fr + 108) = a7;
    *G<u32>(fr + 112) = a8;
    *G<u32>(fr + 116) = a9;
    *G<u32>(fr + 120) = a10;
    *G<u32>(fr + 124) = a11;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<u32>(fr + 0x60);
    t2 = *G<u32>(fr + 0x64);
    t3 = *G<u32>(fr + 0x68);
    t4 = *G<u32>(fr + 0x70);
    t5 = *G<float>(fr + 0x6c);
    r4 = r1;
    r8 = r2;
    r9 = r3;
    r10 = t1;
    r5 = t2;
    r6 = t3;
    r7 = t4;
    f16 = t5;
    r1 = fr + 0x64;
    if ((r2 == 0) || (t1 == 0)) goto L_3729b0;
    if (r5 != 0) {
        if (r6 == 0) goto L_3729b0;
    }
    t6 = *G<u32>(0x54cbb0);
    if (r9 >= t6) { t7 = *G<u32>(0x54cbb4); }
    r0 = ((r9 >= t6) ? t7 : 0x54cba8);
    r1 = t6;
    if (!((r9 < t6) || (((r9 >= t6) ? t7 : 0x54cba8) < r9))) {
        r1 = 0x4a460c;
        r2 = r3;
        r0 = 3;
    }
    t8 = (u32)sub_3920A8(0, 0, 0, r3);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_3729d0;
    t9 = (u32)sub_391FCC(0, 0, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_3729f0;
    if (r7 == 0) goto L_372a10;
    t10 = (u32)sub_3920E4(0, 0, 0, r3);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == r7) goto L_372a10;
    *G<u32>(fr + 0) = 0x80650009;
    t12 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3729a0:
    return r0;
L_3729b0:
    *G<u32>(fr + 0) = 0x8001000a;
    t14 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_3729d0:
    *G<u32>(fr + 0) = 0x80650000;
    t16 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_3729f0:
    *G<u32>(fr + 0) = 0x80650002;
    t18 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_372a10:
    t19 = *G<u32>(r4 + 0xa4);
    r0 = t19;
    r7 = 0x80010004;
    r11 = 0;
    if (t19 != 0) {
        t20 = *G<u8>(r0 + 0x1d);
        r1 = t20;
        if (t20 != 5) goto L_372a78;
        t21 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xa4) = r11;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_410014(r4);
    if (t22 == 0) { t23 = *G<u32>(r4 + 0x70); }
    r0 = ((t22 == 0) ? t23 : t22);
    r14 = 0;
    if (!((t22 != 0) || (((t22 == 0) ? t23 : t22) != 0))) {
        t24 = *G<u32>(r4 + 0xa8);
        if (t24 != 0) { t25 = *G<u8>(t24 + 0x1d); }
        r0 = ((t24 != 0) ? t25 : t24);
        if (!((t24 != 0) && (((t24 != 0) ? t25 : t24) != 5))) {
            t26 = (u32)sub_41004C(r4);
            r0 = t26;
            r14 = 0;
            if (t26 == 0) goto L_372a94;
        }
    }
L_372a78:
    t27 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = r7;
    t28 = (u32)sub_2A7838(t27, fr + 0);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_372a94:
    t29 = (u32)sub_2998D0();
    t30 = (u32)sub_3402A4(t29);
    *G<u16>(r4 + 0x74) = t29;
    t31 = (u32)sub_2A759C(fr + 0x18, r10, 0, 0);
    t32 = (u32)sub_3429D0(t31, 0, 0, 0);
    t33 = (u32)sub_2A74F4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_2A78DC(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t29;
    r10 = r11;
    if (t34 != 0) {
        t35 = (u32)sub_2FF778(0x110, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t35 != 0) { t36 = (u32)sub_37135C(t35, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0xa4) = ((t35 != 0) ? t36 : t35);
        t37 = (u32)(s32)*G<s8>(r4 + 0xc0);
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r6;
        *G<float>(fr + 8) = f16;
        *G<u32>(fr + 0xc) = t37;
        t39 = (u32)sub_370244(((t35 != 0) ? t36 : t35), *G<u32>(r8 + 0x40), r9, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t40 = *G<u32>(r4 + 0xa4);
        t41 = *G<u8>(0x54cc54);
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t40;
        if (t41 == 0) goto L_372c04;
        t42 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t42;
        r8 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t42 == 2) goto L_372b9c;
        t43 = *G<u8>(r0 + 0x2c);
        r1 = t43;
        if (t43 == 1) goto L_372b84;
        goto L_372ba4;
    }
    *G<u32>(fr + 0) = 0x8001000d;
    t45 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_372b84:
    t46 = *G<u32>(r0 + 0x28);
    r1 = t46;
    if (t46 == 0) goto L_372ba4;
    t47 = *G<u32>(r8);
    cnd_372b90 = (r1 & ~t47) != 0;
    r2 = t47;
    r1 = r1 & ~t47;
    if (cnd_372b90) goto L_372ba4;
L_372b9c:
    t48 = (u32)sub_3033BC(r0, 0, 0, r3);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_372ba4:
    *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 == 0) goto L_372c10;
    t51 = *G<u8>(r6 + 0x2c);
    r1 = t51;
    r0 = r6;
    if (t51 != 2) {
        t52 = *G<u8>(r0 + 0x2c);
        r1 = t52;
        if (t52 != 1) goto L_372c10;
        t53 = *G<u32>(r0 + 0x28);
        r1 = t53;
        if (t53 == 0) goto L_372c10;
        t54 = *G<u32>(r8);
        cnd_372be4 = (r1 & ~t54) != 0;
        r2 = t54;
        r1 = r1 & ~t54;
        if (cnd_372be4) goto L_372c10;
    }
    t55 = (u32)sub_303398(r0);
    t56 = xr.r1;
    r0 = t55;
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_372c10;
L_372c04:
    t57 = *G<u16>(r5 + 4);
    *G<u16>(r5 + 4) = t57 + 1;
    r0 = t57 + 1;
L_372c10:
    t58 = *G<u32>(r4 + 0xa4);
    t59 = *G<u32>(0x5d4c54);
    if (t59 != 0) { t60 = *G<u32>(t59 + 0xc); }
    if ((t59 != 0) && (((t59 != 0) ? t60 : t59) != 0)) { t61 = *G<u32>(((t59 != 0) ? t60 : t59) + 8); }
    t62 = (u32)sub_2A786C((((t59 != 0) && (((t59 != 0) ? t60 : t59) != 0)) ? t61 : r10), t58, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = 0x10001;
    t65 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0x14);
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r10 = (((t59 != 0) && (((t59 != 0) ? t60 : t59) != 0)) ? t61 : r10);
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
}

// 0x372c84: machine-generated draft
// not decompiled yet: sub_3728E4
GFUNC(0x372c84, u32, sub_372C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t4{};
    float t1{}, t2{}, t3{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<float>(fr + 0x18);
    t2 = *G<float>(fr + 0x1c);
    t3 = *G<float>(fr + 0x20);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 0xc) = t2;
    *G<float>(fr + 0x10) = t3;
    t4 = (u32)sub_3728E4(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t4;
}

// 0x372cb8: machine-generated draft
// not decompiled yet: sub_2A7838, sub_3462C0
GFUNC(0x372cb8, u32, sub_372CB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = r0;
    r0 = r1;
    r1 = r2;
    if (r2 != 0) {
        t1 = *G<u32>(r0 + 0xa4);
        if (t1 != 0) { t2 = *G<u8>(t1 + 0x1d); }
        r2 = ((t1 != 0) ? t2 : t1);
        if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 5)) goto L_372d1c;
        *G<u32>(fr + 4) = 0x80010004;
        t3 = (u32)sub_2A7838(r4, fr + 4);
        return t3;
    }
    *G<u32>(fr + 4) = 0x8001000a;
    t4 = (u32)sub_2A7838(r4, fr + 4);
    return t4;
L_372d1c:
    t6 = (u32)sub_3462C0(r0, r1, *G<u32>(r0 + 0x70), r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r0 = t6;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0) = 0x10001;
        t7 = (u32)sub_2A7838(r4, fr + 0);
        return t7;
    }
    *G<u32>(fr + 4) = 0x8001000d;
    t8 = (u32)sub_2A7838(r4, fr + 4);
    return t8;
}

// 0x372d78: machine-generated draft
// not decompiled yet: sub_2A7838, sub_3370D4, sub_3462A8
GFUNC(0x372d78, u32, sub_372D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_3370D4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cfd10;
    *G<u32>(t1 + 0xa0) = 0;
    *G<u32>(t1 + 0xa4) = 0;
    *G<u32>(t1 + 0xa8) = 0;
    *G<u32>(t1 + 0xb0) = 0xc8;
    *G<u32>(t1 + 0xac) = 0;
    *G<u32>(fr + 4) = 0x10001;
    t2 = (u32)sub_2A7838(t1 + 0xb4, fr + 4);
    *G<u8>(t2 + 0xc) = 0;
    t3 = *G<u32>(0x5d4c4c);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    if ((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) { t5 = *G<u32>(((t3 != 0) ? t4 : t3) + 0x9c); }
    t6 = (((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) ? t5 : ((t3 != 0) ? t4 : t3));
    *G<u8>((((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0)) ? 0 : t6) + 0x109) = 0;
    *G<u32>(fr + 0) = t2 - 0xb4;
    t7 = (u32)sub_3462A8(t2 - 0xb4, 0x37262c, fr + 0);
    return t2 - 0xb4;
}

// 0x372e18: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A4BA0, sub_346710
GFUNC(0x372e18, u32, sub_372E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 0xa4);
    *G<u32>(r0) = 0x4cfd10;
    r4 = r0;
    r1 = 0x4cfd10;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        if (*G<u8>(r0 + 0x1d) != 5) { t3 = (u32)sub_2A3E1C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        t5 = (u32)sub_2A4BA0(*G<u32>(r4 + 0xa4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xa4) = r5;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0xa8);
    r0 = t6;
    if (t6 != 0) {
        if (*G<u8>(r0 + 0x1d) != 5) { t8 = (u32)sub_2A3E1C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        t10 = (u32)sub_2A4BA0(*G<u32>(r4 + 0xa8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xa8) = r5;
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_346710(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x372e88: machine-generated draft
GFUNC(0x372e88, u32, sub_372E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0) = 0x4cfd24;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 5) = 0;
    return r0;
}

// 0x372eac: machine-generated draft
// not decompiled yet: sub_2A4C4C, sub_3450B4
EXTRA_RESULTS(0x372eac, 2)
GFUNC(0x372eac, u32, sub_372EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r0 + 0x22);
    r4 = r0;
    r0 = t1 & 0xf;
    if ((t1 & 0xf) != 7) {
        t2 = *G<u8>(r4 + 0x20);
        t3 = *G<u8>(r4 + 0x98);
        r0 = t2;
        r1 = t3;
        r6 = t2 >> 4;
        if (t3 == 0) {
            t4 = (u32)sub_2A4C4C(r6);
            t5 = *G<u8>(t4 + 0x14);
            r0 = t5;
            r1 = 0;
            r14 = 0;
            if (t5 != 0) {
                t6 = *G<u32>(r4 + 0x68);
                t7 = *G<u32>(r4 + 0x6c);
                t8 = (u32)sub_2A4C4C(r6);
                t9 = (u32)sub_3450B4(fr + 0, t8 + 0x10, r2, r3, f0, f1, 0, 0, f2, f3);
                t10 = *G<u32>(fr + 0);
                t12 = *G<u32>(fr + 4);
                t13 = t7;
                t14 = ((t10 >= t6) ? 0 : 1);
                r5 = t6;
                r4 = t7;
                r0 = (!((u64)t12 >= (u64)t13 + t14) ? 0 : ((t12 - t13) - t14));
                r1 = t10 - t6;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                if (!((u64)t12 >= (u64)t13 + t14)) goto L_372f28;
            }
        }
    }
    r0 = 1;
L_372f28:
    return (xr.r1 = r1, r0);
}

// 0x372f30: machine-generated draft
GFUNC(0x372f30, u32, sub_372F30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x7e);
    t2 = *G<u8>(r1 + 0x7e);
    r2 = t1;
    r3 = t2;
    if (t1 == t2) {
        t3 = *G<u16>(r0 + 0x7c);
        t4 = *G<u16>(r1 + 0x7c);
        r2 = t3;
        r3 = t4;
        if (t3 == t4) {
            t6 = *G<u8>(*G<u32>(0x5aec6c) + 4);
            r2 = t6;
            if (t6 == 1) {
                t7 = *G<u16>(r0 + 0x22);
                r2 = t7;
                if ((t7 & 0x200) != 0) {
                    t8 = *G<u16>(r1 + 0x22);
                    r2 = t8;
                    if ((t8 & 0x200) != 0) goto L_372fa4;
                }
            }
            t9 = *G<u32>(r0 + 0x48);
            t10 = *G<u32>(r1 + 0x48);
            r0 = r0 + 0x44;
            r1 = r1 + 0x44;
            r2 = t9;
            r3 = t10;
            if (t9 != t10) goto L_372fac;
            t11 = *G<u16>(r0 + 2);
            t12 = *G<u16>(r1 + 2);
            r0 = t11;
            r1 = t12;
            if (t11 != t12) goto L_372fac;
        L_372fa4:
            return 1;
        }
    }
L_372fac:
    return 0;
}

// 0x372fb8: machine-generated draft
// not decompiled yet: sub_29FF5C, sub_2A2110, sub_2A4C4C, sub_2A4FF0, sub_2A5030, sub_356EA8, sub_36BEC8
GFUNC(0x372fb8, u32, sub_372FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t9{};
    float t61{}, t62{}, t63{}, t64{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u16>(r0 + 0x22);
    r4 = r0;
    r6 = r1;
    r0 = t1 & 0xf;
    if ((t1 & 0xf) != 7) {
        if (r0 == 3) goto L_373020;
        t3 = (u32)sub_2A4C4C(*G<u8>(r4 + 0x20) >> 4);
        t4 = *G<u8>(t3 + 0x14);
        r0 = t4;
        r1 = 0;
        r14 = 0;
        if (t4 == 0) goto L_373020;
        goto L_373088;
    }
    t6 = (u32)sub_29FF5C(r6, *G<u32>(r4 + 0x3c), 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x9c) = *G<u32>(*G<u32>(r6 + 8) + 0xc);
    r1 = 0;
    r0 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_373018:
    return r0;
L_373020:
    t9 = *G<u8>(0x59ead1);
    r0 = t9;
    if (t9 == 0) goto L_373094;
    t10 = *G<u16>(r4 + 0x22);
    r0 = t10;
    r1 = t10 & 0xf;
    if ((t10 & 0xf) != 2) goto L_373094;
    t11 = *G<u8>(r4 + 0x20);
    r1 = t11;
    r2 = 1;
    if (1 != (t11 >> 4)) goto L_373094;
    t12 = *G<u8>(0x59ead2);
    r1 = t12;
    if (!((t12 != 0) && ((r0 & 0x20) != 0))) {
        t13 = *G<u8>(0x59ead3);
        r1 = t13;
        if (t13 == 0) goto L_373094;
        if ((r0 & 0x30) != 0) goto L_373094;
    }
    t14 = *G<u8>(r4 + 0x99);
    r0 = t14;
    if (t14 != 0) goto L_373094;
L_373088:
    t15 = *G<u16>(r4 + 0x22);
    *G<u16>(r4 + 0x22) = t15 | 0x80;
    r0 = t15 | 0x80;
L_373094:
    t16 = (u32)sub_2A2110(r6, r4 + 0x20, 1, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_373018;
    t17 = (u32)sub_2A2110(r6, r4 + 0x21, 1, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t17;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_373018;
    t18 = (u32)sub_2A2110(r6, r4 + 0x22, 2, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t18;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_373018;
    t19 = (u32)sub_2A2110(r6, r4 + 0x24, 1, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_373018;
    t20 = (u32)sub_2A2110(r6, r4 + 0x28, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_373018;
    *G<u16>(fr + 0x38) = *G<u16>(r4 + 0x30);
    t22 = (u32)sub_2A2110(r6, fr + 0x38, 2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_373018;
    t23 = *G<u16>(r4 + 0x22);
    t24 = ((t23 & 0xf) != 0) && ((((t23 & 0xf) != 0) ? (t23 & 0xf) : t23) != 1);
    r0 = (((t23 & 0xf) != 0) ? (t23 & 0xf) : t23);
    if (t24 == 0) {
        t25 = (u32)sub_2A2110(r6, r4 + 0x34, 4, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t25;
        r3 = 0;
        r14 = 0;
    }
    t26 = *G<u16>(r4 + 0x22);
    r0 = t26 & 0xf;
    if ((t26 & 0xf) == 2) {
        t27 = (u32)sub_2A2110(r6, r4 + 0x38, 1, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<u8>(r4 + 0x20);
    t29 = *G<u32>(r4 + 0x3c);
    t30 = *G<u32>(r6 + 8);
    r0 = t28;
    r1 = t29;
    r9 = t30;
    r8 = t28 >> 4;
    if (t29 != 0) {
        t31 = (u32)sub_2A4C4C(r8);
        t32 = *G<u32>(r4 + 0x3c);
        t33 = *G<u32>(t31 + 8);
        t35 = (u32)sub_2A5030(fr + 0, *G<u32>(t32 + 0xc) + 0x40, 0, r3, f0, f1, 0, 0, f2, f3);
        if (t33 == 0) { t36 = *G<u32>(r4 + 0x3c); }
        r0 = t35;
        r1 = 0;
        r14 = 0;
        r5 = ((t33 == 0) ? t36 : t33);
        r2 = 0;
        r3 = 0;
        if (t33 != 0) {
            t38 = (u32)sub_356EA8(r5, *G<u32>(r4 + 0x3c), fr + 0, r3, f0);
            r1 = 0;
            r2 = 0;
            r0 = t38;
            r3 = 0;
            r14 = 0;
            r5 = fr + 0;
        }
        t39 = (u32)sub_2A4C4C(r8);
        t40 = *G<u32>(t39 + 0xc);
        t42 = (u32)sub_2A5030(fr + 0x1c, *G<u32>(r5 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t42;
        r1 = 0;
        r14 = 0;
        r7 = t40;
        r2 = 0;
        r3 = 0;
        if (t40 != 0) {
            t45 = vcall(r7, 2, r5, fr + 0x1c);
            t64 = xr.s3;
            t63 = xr.s2;
            t62 = xr.s1;
            t61 = xr.s0;
            r0 = t45;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t61;
            f1 = t62;
            f2 = t63;
            f3 = t64;
            r5 = fr + 0x1c;
        }
        t46 = *G<u16>(r4 + 0x22);
        r0 = t46;
        if ((t46 & 0x80) != 0) {
            *G<u16>(fr + 0x3c) = *G<u32>(r5 + 0xc);
            t48 = (u32)sub_2A2110(r6, fr + 0x3c, 2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t48;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t48 == 0) goto L_373280;
        }
        t49 = (u32)sub_29FF5C(r6, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t50 = (u32)sub_2A4FF0(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t51 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3732d0;
    L_373280:
        t52 = (u32)sub_2A4FF0(fr + 0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t53 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 0;
    }
    t54 = *G<u16>(r4 + 0x22);
    r0 = t54;
    if ((t54 & 0x80) != 0) {
        *G<u16>(fr + 0) = 0;
        t55 = (u32)sub_2A2110(r6, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t55 == 0) goto L_373018;
    }
L_3732d0:
    t56 = (u32)sub_2A4C4C(r8);
    t58 = (u32)sub_36BEC8(r9, *G<u8>(t56 + 4), 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x9c) = *G<u32>(*G<u32>(r6 + 8) + 0xc);
    return 1;
}

// 0x373308: machine-generated draft
// not decompiled yet: sub_2948B0, sub_305CCC
GFUNC(0x373308, u32, sub_373308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x80);
    *G<u32>(r0) = 0x4cfd44;
    r2 = 0x4cfd44;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t2 = (u32)sub_305CCC(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x80) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = (u32)sub_2948B0(r4, 0, r2, r3, f0, f1);
    return sub_305CCC(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x373350: machine-generated draft
// not decompiled yet: sub_293E20, sub_293F94, sub_294A18, sub_2A3E40, sub_301214, sub_301288, sub_303398, sub_3033BC, sub_36B09C, sub_36B970, sub_373A04
GFUNC(0x373350, u32, sub_373350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t97{}, t98{}, t99{};
    float t128{}, t129{}, t130{}, t131{}, t132{};
    bool cnd_3734d8{}, cnd_373690{}, cnd_3736b0{}, cnd_3736d0{}, cnd_3736f0{}, cnd_37393c{}, cnd_37395c{}, cnd_37397c{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 0x28) = 1;
    t1 = (u32)sub_373A04(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x10) = 0x5d4c10;
    *G<u32>(fr + 0x30) = r0 + 0x100;
    *G<u32>(fr + 0x2c) = 0x4cfcb4;
    r4 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5d4c10;
    r0 = 0x4cfcb4;
    r1 = 0;
L_37338c:
    t2 = *G<u8>(r4 + 0xe4);
    r1 = t2;
    r11 = 1;
    r2 = r5 & 0xffffff00;
    r6 = r4 + 0xb8;
    r0 = ((t2 == 2) ? 1 : r0);
    r5 = (r5 & 0xffffff00) | 1;
    if (t2 != 2) {
        t3 = *G<u8>(r6 + 0x2c);
        r1 = t3;
        r0 = ((t3 != 1) ? 0 : r0);
        if (t3 == 1) goto L_37349c;
    }
    if (r0 == 0) goto L_3733cc;
L_3733c4:
    t4 = (u32)sub_3033BC(r6, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3733cc:
    t6 = *G<u32>(r4 + 0xf8);
    r0 = t6;
    if (t6 == 0) goto L_3734bc;
    t7 = *G<u32>(r4 + 0xec);
    *G<u32>(r4 + 4) = t7;
    *G<u8>(r4 + 8) = r11;
    t8 = *G<u8>(0x54cc54);
    r8 = t7;
    r1 = t8;
    if (t8 == 0) goto L_37350c;
    t9 = *G<u32>(fr + 0x24);
    t10 = *G<u8>(0x5fb408);
    *G<u32>(fr + 0x24) = (t9 & 0xffffff00) | r11;
    r1 = 0x5fb3dc;
    r2 = ((t10 == 2) ? 1 : t10);
    r9 = 0x5fb3dc;
    r3 = (t9 & 0xffffff00) | r11;
    if (t10 != 2) {
        t11 = *G<u8>(r9 + 0x2c);
        r2 = ((t11 != 1) ? 0 : t11);
        if (t11 == 1) goto L_3734cc;
    }
    if (r2 == 0) goto L_37343c;
L_373434:
    t12 = (u32)sub_3033BC(r1, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37343c:
    t14 = *G<u32>(fr + 0x24);
    t15 = *G<u16>(r8 + 4);
    *G<u16>(r8 + 4) = t15 + 1;
    r2 = (u32)(s32)(s8)t14;
    r1 = t15 + 1;
    if ((u32)(s32)(s8)t14 == 0) goto L_373518;
    t16 = *G<u8>(r9 + 0x2c);
    r1 = t16;
    r0 = ((t16 == 2) ? 1 : r0);
    if (t16 != 2) {
        t17 = *G<u8>(r9 + 0x2c);
        r1 = t17;
        r0 = ((t17 != 1) ? 0 : r9);
        if (t17 == 1) goto L_3734ec;
    }
    if (r0 == 0) goto L_37348c;
L_373484:
    t18 = (u32)sub_303398(r9);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37348c:
    t20 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x24) = t20 & 0xffffff00;
    r1 = t20 & 0xffffff00;
    goto L_373518;
L_37349c:
    t21 = *G<u32>(r6 + 0x28);
    r1 = t21;
    if (t21 == 0) goto L_3733cc;
    t22 = *G<u32>(0x5410cc);
    r2 = t22;
    r0 = r1 & ~t22;
    if ((r1 & ~t22) == 0) goto L_3733c4;
    goto L_3733cc;
L_3734bc:
    *G<u32>(r4 + 4) = 0;
    *G<u8>(r4 + 8) = 0;
    r0 = 0;
    goto L_373530;
L_3734cc:
    t23 = *G<u32>(r1 + 0x28);
    r2 = t23;
    if (t23 == 0) goto L_37343c;
    t24 = *G<u32>(0x5410cc);
    cnd_3734d8 = (r2 & ~t24) == 0;
    r3 = t24;
    r2 = r2 & ~t24;
    if (cnd_3734d8) goto L_373434;
    goto L_37343c;
L_3734ec:
    t25 = *G<u32>(r0 + 0x28);
    r1 = t25;
    if (t25 == 0) goto L_37348c;
    t26 = *G<u32>(0x5410cc);
    r0 = r1 & ~t26;
    r2 = t26;
    if ((r1 & ~t26) == 0) goto L_373484;
    goto L_37348c;
L_37350c:
    t27 = *G<u16>(r8 + 4);
    *G<u16>(r8 + 4) = t27 + 1;
    r0 = t27 + 1;
L_373518:
    *G<u32>(fr + 0x34) = *G<u32>(r4 + 0xec);
    t29 = (u32)sub_293F94(fr + 0x60, r4 + 0xe8, fr + 0x34);
    r0 = t29;
    r1 = r4 + 0xe8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_373530:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 == 0) goto L_373578;
    t30 = *G<u8>(r6 + 0x2c);
    r1 = ((t30 == 2) ? 1 : t30);
    r0 = r6;
    if (t30 != 2) {
        t31 = *G<u8>(r6 + 0x2c);
        r1 = ((t31 != 1) ? 0 : t31);
        if (t31 == 1) goto L_373684;
    }
    if (r1 == 0) goto L_373570;
L_373568:
    t32 = (u32)sub_303398(r0);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_373570:
    r1 = r5 & 0xffffff00;
    r5 = r5 & 0xffffff00;
L_373578:
    t34 = *G<u32>(r4 + 4);
    r0 = t34;
    if (t34 == 0) goto L_373990;
    t35 = *G<u8>(r0 + 0x31);
    t36 = *G<u8>(r0 + 0x30);
    if (t36 != 0) { *G<u32>(fr + 0x10) = ((t36 != 0) ? (r4 + 0x88) : t36); }
    t37 = *G<u8>(((t35 != 0) ? 0x5fb43c : r10) + 0x2c);
    *G<u32>(fr + 0x58) = (r2 & 0xffffff00) | r11;
    r1 = ((t37 == 2) ? 1 : t37);
    r0 = ((t36 != 0) ? (r4 + 0x88) : t36);
    r10 = ((t35 != 0) ? 0x5fb43c : r10);
    r2 = (r2 & 0xffffff00) | r11;
    if (t37 != 2) {
        t38 = *G<u8>(r10 + 0x2c);
        r1 = ((t38 != 1) ? 0 : t38);
        if (t38 == 1) goto L_3736a4;
    }
    if (r1 == 0) goto L_3735dc;
L_3735d4:
    t39 = (u32)sub_3033BC(r10, 0, 0, r3);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3735dc:
    t41 = *G<u8>(r4 + 0x84);
    *G<u32>(fr + 0x38) = (r8 & 0xffffff00) | r11;
    r1 = ((t41 == 2) ? 1 : t41);
    r9 = r4 + 0x58;
    r2 = (r8 & 0xffffff00) | r11;
    if (t41 != 2) {
        t42 = *G<u8>(r9 + 0x2c);
        r1 = ((t42 != 1) ? 0 : t42);
        if (t42 == 1) goto L_3736c4;
    }
    if (r1 == 0) goto L_37361c;
L_373614:
    t43 = (u32)sub_3033BC(r9, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37361c:
    t45 = *G<u32>(fr + 0x10);
    t46 = *G<u8>(t45 + 0x2c);
    r0 = t45;
    r8 = t45;
    r1 = ((t46 == 2) ? 1 : t46);
    r2 = r6 & 0xffffff00;
    r11 = r11 | (r6 & 0xffffff00);
    if (t46 != 2) {
        t47 = *G<u8>(r0 + 0x2c);
        r1 = ((t47 != 1) ? 0 : t47);
        if (t47 == 1) goto L_3736e4;
    }
    if (r1 == 0) goto L_37365c;
L_373654:
    t48 = (u32)sub_3033BC(r0, 0, 0, r3);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37365c:
    t50 = *G<u8>(r4 + 8);
    t51 = *G<u32>(r4 + 4);
    r1 = t50;
    r6 = t51;
    if (t50 == 0) goto L_3737c4;
    t52 = *G<u8>(r6 + 0x1d);
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr + 8) = r7;
    r1 = t52;
    if (t52 == 3) goto L_373704;
    goto L_37373c;
L_373684:
    t53 = *G<u32>(r0 + 0x28);
    r1 = t53;
    if (t53 == 0) goto L_373570;
    t54 = *G<u32>(0x5410cc);
    cnd_373690 = (r1 & ~t54) == 0;
    r2 = t54;
    r1 = r1 & ~t54;
    if (cnd_373690) goto L_373568;
    goto L_373570;
L_3736a4:
    t55 = *G<u32>(r10 + 0x28);
    r1 = t55;
    if (t55 == 0) goto L_3735dc;
    t56 = *G<u32>(0x5410cc);
    cnd_3736b0 = (r1 & ~t56) == 0;
    r2 = t56;
    r1 = r1 & ~t56;
    if (cnd_3736b0) goto L_3735d4;
    goto L_3735dc;
L_3736c4:
    t57 = *G<u32>(r9 + 0x28);
    r1 = t57;
    if (t57 == 0) goto L_37361c;
    t58 = *G<u32>(0x5410cc);
    cnd_3736d0 = (r1 & ~t58) == 0;
    r2 = t58;
    r1 = r1 & ~t58;
    if (cnd_3736d0) goto L_373614;
    goto L_37361c;
L_3736e4:
    t59 = *G<u32>(r0 + 0x28);
    r1 = t59;
    if (t59 == 0) goto L_37365c;
    t60 = *G<u32>(0x5410cc);
    cnd_3736f0 = (r1 & ~t60) == 0;
    r2 = t60;
    r1 = r1 & ~t60;
    if (cnd_3736f0) goto L_373654;
    goto L_37365c;
L_373704:
    t61 = (u32)sub_294A18(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t62 = *G<u32>(fr + 0x30);
    t63 = *G<u8>(t62 + 0xe5);
    r0 = t62;
    r1 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t63 != 0) {
        t66 = vcall(r6, 5, 0, *G<u32>(*G<u32>(r6) + 0x14), r3);
        t128 = xr.s0;
        r1 = 0;
        r0 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t128;
    }
    t68 = (u32)sub_36B09C(r6, *G<u32>(fr + 8), r2, r3, f0);
    r1 = 0;
    r0 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37373c:
    t69 = *G<u8>(r6 + 0x1d);
    r1 = t69;
    if (t69 != 5) {
        t70 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x1c) = t70;
        t71 = *G<u8>(0x54cc6d);
        *G<u32>(fr + 0x14) = 0;
        r0 = t70;
        r1 = t71;
        r2 = 0;
        if (t71 != 0) {
            t72 = (u32)sub_301288(fr + 0x3c, r0 + 0xb8, 0, r3);
            t73 = *G<u32>(fr + 0x1c);
            t74 = *G<u32>(fr + 0x18);
            t76 = (u32)sub_36B970(t73, t74, *G<u32>(fr + 0x14), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x2c);
            t79 = (u32)sub_301214(fr + 0x3c);
            t80 = xr.r1;
            r1 = t80;
            r0 = t79;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3737c4;
        }
        t81 = (u32)sub_36B970(r0, r6, r2, r3, f0, f1, 0, 0, f2, f3);
        t82 = xr.r1;
        r1 = t82;
        r0 = t81;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t84 = (u32)sub_293E20(*G<u32>(fr + 0xc), r6, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3737c4:
    t85 = *G<u8>(0x54cc54);
    r1 = t85;
    if (t85 != 0) {
        t86 = (u32)sub_301288(fr + 0x14, 0x5fb3dc, 0, r3);
        t87 = *G<u16>(r6 + 4);
        t88 = (((((t87 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t87 - 1) << 0x10) >> 0x10) == 0) ? 1 : t86));
        *G<u16>(r6 + 4) = ((t87 - 1) << 0x10) >> 0x10;
        *G<u32>(fr + 8) = t88;
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
        t90 = (u32)sub_301214(fr + 0x14);
        t91 = xr.r1;
        t92 = *G<u32>(fr + 8);
        r1 = t91;
        r0 = t92;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t92 != 0) goto L_373838;
        goto L_373854;
    }
    t93 = *G<u16>(r6 + 4);
    *G<u16>(r6 + 4) = ((t93 - 1) << 0x10) >> 0x10;
    r1 = ((t93 - 1) << 0x10) >> 0x10;
    if ((((t93 - 1) << 0x10) >> 0x10) != 0) goto L_373854;
L_373838:
    *G<u16>(r6 + 4) = *G<u16>(r6 + 4) + 1;
    t97 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
    t132 = xr.s3;
    t131 = xr.s2;
    t130 = xr.s1;
    t129 = xr.s0;
    r1 = 0;
    r0 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t129;
    f1 = t130;
    f2 = t131;
    f3 = t132;
L_373854:
    *G<u32>(r4 + 4) = 0;
    *G<u8>(r4 + 8) = 0;
    r1 = (u32)(s32)(s8)r11;
    if ((u32)(s32)(s8)r11 == 0) goto L_37389c;
    t98 = *G<u8>(r8 + 0x2c);
    r1 = ((t98 == 2) ? 1 : t98);
    if (t98 != 2) {
        t99 = *G<u8>(r8 + 0x2c);
        r1 = ((t99 != 1) ? 0 : t99);
        if (t99 == 1) goto L_373930;
    }
    if (r1 == 0) goto L_37389c;
L_373894:
    t100 = (u32)sub_303398(r8);
    t101 = xr.r1;
    r0 = t100;
    r1 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37389c:
    t102 = *G<u32>(fr + 0x38);
    r0 = (u32)(s32)(s8)t102;
    if ((u32)(s32)(s8)t102 == 0) goto L_3738e0;
    t103 = *G<u8>(r9 + 0x2c);
    r1 = ((t103 == 2) ? 1 : t103);
    r0 = r9;
    if (t103 != 2) {
        t104 = *G<u8>(r9 + 0x2c);
        r1 = ((t104 != 1) ? 0 : t104);
        if (t104 == 1) goto L_373950;
    }
    if (r1 == 0) goto L_3738e0;
L_3738d8:
    t105 = (u32)sub_303398(r0);
    t106 = xr.r1;
    r0 = t105;
    r1 = t106;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3738e0:
    t107 = *G<u32>(fr + 0x58);
    r0 = (u32)(s32)(s8)t107;
    if ((u32)(s32)(s8)t107 == 0) goto L_3739a4;
    t108 = *G<u8>(r10 + 0x2c);
    r1 = ((t108 == 2) ? 1 : t108);
    r0 = r10;
    if (t108 != 2) {
        t109 = *G<u8>(r10 + 0x2c);
        r1 = ((t109 != 1) ? 0 : t109);
        if (t109 == 1) goto L_373970;
    }
    if (r1 == 0) goto L_3739a4;
L_37391c:
    t110 = (u32)sub_303398(r0);
    t111 = xr.r1;
    r0 = t110;
    r1 = t111;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3739a4;
L_373930:
    t112 = *G<u32>(r8 + 0x28);
    r1 = t112;
    if (t112 == 0) goto L_37389c;
    t113 = *G<u32>(0x5410cc);
    cnd_37393c = (r1 & ~t113) == 0;
    r2 = t113;
    r1 = r1 & ~t113;
    if (cnd_37393c) goto L_373894;
    goto L_37389c;
L_373950:
    t114 = *G<u32>(r0 + 0x28);
    r1 = t114;
    if (t114 == 0) goto L_3738e0;
    t115 = *G<u32>(0x5410cc);
    cnd_37395c = (r1 & ~t115) == 0;
    r2 = t115;
    r1 = r1 & ~t115;
    if (cnd_37395c) goto L_3738d8;
    goto L_3738e0;
L_373970:
    t116 = *G<u32>(r0 + 0x28);
    r1 = t116;
    if (t116 == 0) goto L_3739a4;
    t117 = *G<u32>(0x5410cc);
    cnd_37397c = (r1 & ~t117) == 0;
    r2 = t117;
    r1 = r1 & ~t117;
    if (cnd_37397c) goto L_37391c;
    goto L_3739a4;
L_373990:
    t118 = (u32)sub_373A04(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t118 == 0) { *G<u32>(fr + 0x28) = ((t118 == 0) ? 0 : t118); }
    r0 = ((t118 == 0) ? 0 : t118);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3739a4:
    t119 = *G<u32>(r7);
    t120 = *G<u32>(r7 + 4);
    r6 = t119;
    r8 = t120;
    r0 = t119 | t120;
    if ((t119 | t120) != 0) {
        t121 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t122 = *G<u32>(fr + 8);
        t123 = *G<u32>(fr + 0xc);
        t124 = t123;
        t125 = r8;
        t126 = ((t122 >= r6) ? 0 : 1);
        r0 = (t124 - t125) - t126;
        r1 = t122;
        r2 = t123;
        r3 = 0;
        r14 = 0;
        if (((u64)t124 >= (u64)t125 + t126)) goto L_3739e0;
        r0 = r6 - r1;
        if (r6 == r1) goto L_3739e0;
    }
    t127 = *G<u32>(fr + 0x28);
    r0 = t127;
    if (t127 != 0) goto L_37338c;
L_3739e0:
    return r0;
}

// 0x373a04: machine-generated draft
// not decompiled yet: sub_293794, sub_293E20, sub_293F94, sub_29A7F4, sub_2A3E40, sub_301214, sub_301288, sub_36B970
GFUNC(0x373a04, u32, sub_373A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t9{};
    bool cnd_373a04{}, cnd_373afc{}, cnd_373b78{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_301288(fr + 0x20, r0 + 0x58, 0, 0);
    t3 = (u32)sub_301288(fr + 0x14, r0 + 0xb8, 0, 0);
    t4 = *G<u32>(r0 + 0x120);
    t5 = *G<u32>(t4 + 8);
    *G<u32>(fr + 0x14) = 0x4cfcb4;
    t6 = (u32)sub_301214(fr + 0x14);
    t7 = xr.r1;
    t8 = ((((t5 != t4) ? 0 : ((t5 == t4) ? 1 : r6)) == 0) ? (r0 + 0x100) : r9);
    cnd_373a04 = ((t5 != t4) ? 0 : ((t5 == t4) ? 1 : r6)) != 0;
    r5 = r0;
    r10 = 0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x4cfcb4;
    r4 = t5;
    r6 = ((t5 != t4) ? 0 : ((t5 == t4) ? 1 : r6));
    r11 = 0x54cc6d;
    r9 = t8;
    r0 = t6;
    if (cnd_373a04) goto L_373b78;
L_373a68:
    t9 = *G<u8>(r9 + 0x40);
    t10 = *G<u32>(r4 + 0x18);
    r0 = t9;
    r6 = t10;
    r8 = r4 + 0x10;
    if (t9 != 0) {
        t13 = vcall(r6, 8, *G<u32>(*G<u32>(r6) + 0x20), r2, r3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) goto L_373ab8;
    }
    t14 = *G<u8>(r6 + 0x1d);
    r0 = t14;
    if (t14 != 5) {
        t15 = *G<u32>(fr + 0xc);
        t16 = *G<u32>(fr + 8);
        t17 = *G<u32>(r8);
        t18 = *G<u32>(r8 + 4);
        t19 = t15;
        t20 = t18;
        t21 = ((t16 >= t17) ? 0 : 1);
        r0 = (t19 - t20) - t21;
        r1 = t16 - t17;
        r2 = t17;
        r3 = t18;
        if (!((u64)t19 >= (u64)t20 + t21)) goto L_373b78;
    }
L_373ab8:
    t22 = (u32)sub_301288(fr + 0x34, r5 + 0xb8, 0, r3);
    t23 = *G<u32>(r4 + 0xc);
    r1 = r4;
    r0 = t23;
    r2 = 0;
    r3 = r5 + 0x110;
    r14 = 0;
    if (t23 != 0) {
    L_373ad8:
        t24 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t24;
        if (t24 != 0) goto L_373ad8;
    } else {
        t25 = *G<u32>(r4 + 4);
        t26 = *G<u32>(t25 + 0xc);
        r0 = t25;
        r2 = t26;
        if (r4 == t26) {
        L_373afc:
            t27 = *G<u32>(r0 + 4);
            t28 = *G<u32>(t27 + 0xc);
            cnd_373afc = r0 == t28;
            r4 = r0;
            r2 = t28;
            r0 = t27;
            if (cnd_373afc) goto L_373afc;
        }
        t29 = *G<u32>(r4 + 0xc);
        r2 = t29;
        r4 = ((t29 != r0) ? r0 : r4);
    }
    *G<u32>(fr + 4) = r1;
    t30 = (u32)sub_293794(fr + 0x1c, r3, fr + 4);
    *G<u32>(fr + 0x34) = r7;
    t31 = (u32)sub_301214(fr + 0x34);
    t32 = xr.r1;
    t33 = *G<u8>(r6 + 0x1d);
    r2 = 0;
    r1 = t32;
    r0 = t33;
    r3 = 0;
    r14 = 0;
    if (t33 == 1) goto L_373bb8;
    t34 = (u32)sub_293E20(r5, r6, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_373b54:
    t35 = (u32)sub_301288(fr + 0x14, r5 + 0xb8, 0, r3);
    t36 = *G<u32>(r5 + 0x120);
    *G<u32>(fr + 0x14) = r7;
    r1 = 0;
    r0 = fr + 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != t36) goto L_373c1c;
    t37 = (u32)sub_301214(r0);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_373b78:
    t39 = (u32)sub_301288(fr + 0x14, r5 + 0xb8, 0, r3);
    t40 = *G<u32>(r5 + 0x100);
    t41 = *G<u32>(r5 + 0x108);
    *G<u32>(fr + 0x14) = r7;
    t42 = (u32)sub_301214(fr + 0x14);
    t43 = xr.r1;
    cnd_373b78 = ((t40 != t41) ? 0 : ((t40 == t41) ? 1 : r6)) == 0;
    r1 = t43;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t40;
    r8 = r5 + 0x108;
    r6 = ((t40 != t41) ? 0 : ((t40 == t41) ? 1 : r6));
    if (cnd_373b78) goto L_373c30;
    goto L_373d5c;
L_373bb8:
    t44 = (u32)sub_29A7F4(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t45 = *G<u8>(r11);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    if (t45 != 0) {
        t46 = (u32)sub_301288(fr + 0x34, r5 + 0xb8, 0, r3);
        t47 = (u32)sub_36B970(r5, r6, r8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = r7;
        t49 = (u32)sub_301214(fr + 0x34);
        t50 = xr.r1;
        r1 = t50;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t51 = (u32)sub_36B970(r5, r6, r8, r3, f0, f1, 0, 0, f2, f3);
        t52 = xr.r1;
        r2 = 0;
        r1 = t52;
        r0 = t51;
        r3 = 0;
        r14 = 0;
    }
    r10 = 1;
    goto L_373b54;
L_373c1c:
    t53 = (u32)sub_301214(r0);
    t54 = xr.r1;
    r0 = t53;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_373a68;
L_373c30:
    t55 = *G<u8>(r4 + 0x1d);
    r0 = t55;
    r6 = r4;
    if (t55 == 2) {
        t57 = *G<u32>(*G<u32>(r6) + 0x10);
        t58 = fcall(t57, r4, t57, r2, r3);
        r0 = *G<u8>(r6 + 0x1d);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r0 == 2) goto L_373d74;
    if (r0 != 3) {
        if (r0 != 5) goto L_373d38;
        goto L_373cfc;
    }
    t60 = (u32)sub_301288(fr + 0x34, r5 + 0xb8, 0, r3);
    *G<u32>(fr + 0x18) = r4;
    t61 = (u32)sub_293F94(fr + 0x4c, r5 + 0xfc, fr + 0x18);
    t62 = *G<u8>(r11);
    t63 = *G<u32>(fr + 0x4c);
    r1 = r5 + 0xfc;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t63;
    r9 = 0;
    if (t62 != 0) {
        t64 = (u32)sub_301288(fr + 0x40, r5 + 0xb8, 0, r3);
        t65 = (u32)sub_36B970(r5, r6, r9, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x40) = r7;
        t67 = (u32)sub_301214(fr + 0x40);
        t68 = xr.r1;
        r1 = t68;
        r0 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t69 = (u32)sub_36B970(r5, r6, r9, r3, f0, f1, 0, 0, f2, f3);
        t70 = xr.r1;
        r2 = 0;
        r1 = t70;
        r0 = t69;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x34) = r7;
    r10 = 1;
    r0 = fr + 0x34;
L_373cf4:
    t71 = (u32)sub_301214(r0);
    t72 = xr.r1;
    r0 = t71;
    r1 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_373d38;
L_373cfc:
    t73 = (u32)sub_301288(fr + 0x34, r5 + 0xb8, 0, r3);
    *G<u32>(fr + 4) = r4;
    t74 = (u32)sub_293F94(fr + 0x18, r5 + 0xfc, fr + 4);
    t75 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x34) = r7;
    t76 = (u32)sub_301214(fr + 0x34);
    t78 = (u32)sub_293E20(r5, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t75;
L_373d38:
    t79 = (u32)sub_301288(fr + 0x14, r5 + 0xb8, 0, r3);
    t80 = *G<u32>(r8);
    *G<u32>(fr + 0x14) = r7;
    r1 = 0;
    r0 = fr + 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != t80) goto L_373d90;
    t81 = (u32)sub_301214(r0);
    t82 = xr.r1;
    r0 = t81;
    r1 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_373d5c:
    *G<u32>(fr + 0x20) = r7;
    t83 = (u32)sub_301214(fr + 0x20);
    return r10;
L_373d74:
    t85 = (u32)sub_301288(fr + 0x14, r5 + 0xb8, 0, r3);
    t86 = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = r7;
    r1 = 0;
    r0 = fr + 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t86;
    goto L_373cf4;
L_373d90:
    t87 = (u32)sub_301214(r0);
    t88 = xr.r1;
    r0 = t87;
    r1 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_373c30;
}

// 0x373dac: machine-generated draft
// not decompiled yet: sub_293718, sub_293E10, sub_294344, sub_29C2D8, sub_29C3C8, sub_301214, sub_301288
GFUNC(0x373dac, u32, sub_373DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    t2 = (u32)sub_293718(0, 0, 0, 0);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4cfcb4;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(0x5d4c54);
        r0 = t3;
        r5 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r0 + 0xc);
            if (t4 != 0) { t5 = *G<u32>(t4 + 8); }
            r0 = t4;
            r5 = ((t4 != 0) ? t5 : r5);
            if (t4 == 0) goto L_373e2c;
        }
        if (r5 != 0) {
            t7 = (u32)sub_293E10(*G<u32>(r5 + 0xc));
            r0 = t7;
            r1 = 0;
            r14 = 0;
            if (t7 == 0) {
                t9 = (u32)sub_293E10(*G<u32>(r5 + 0xc));
                r0 = t9;
                r1 = 0;
                r14 = 0;
                if (t9 == 0) goto L_373e40;
            }
        }
    }
L_373e2c:
    *G<u32>(fr + 0) = r4;
    t10 = (u32)sub_301214(fr + 0);
    return t10;
L_373e40:
    t12 = (u32)sub_29C3C8(0, 0, 0, r3);
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_301214(fr + 0);
    t15 = (u32)sub_294344(r5, r6, 0, 0, 0.0f);
    return sub_29C2D8(0, 0, 0, 0);
}

// 0x373e7c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_343CB4
GFUNC(0x373e7c, u32, sub_373E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_343CB4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x373e8c: machine-generated draft
// not decompiled yet: sub_293DF0, sub_293E10, sub_2A5688, sub_2A7838, sub_2CD2FC, sub_2FF2F8, sub_2FF444, sub_3006C8, sub_3006D8, sub_300744, sub_300750, sub_301278, sub_36FD9C
GFUNC(0x373e8c, u32, sub_373E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    t1 = *G<u32>(fr + 0x78);
    r6 = r1;
    r5 = t1;
    r4 = r2;
    r7 = r3;
    if (r0 != 0) {
        t2 = *G<u32>(0x5d4c54);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
        if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
        t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : ((t2 != 0) ? t3 : t2));
        t7 = (u32)sub_293E10(*G<u32>((((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0)) ? 0 : t5) + 0xc));
        r9 = 0x5d4c40;
        r8 = 0;
        r0 = t7;
        r1 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r9 + 0x14);
            if (t8 != 0) { t9 = *G<u32>(t8 + 0xc); }
            if ((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) { t10 = *G<u32>(((t8 != 0) ? t9 : t8) + 8); }
            t11 = (((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) ? t10 : ((t8 != 0) ? t9 : t8));
            t12 = (((t8 == 0) || (((t8 != 0) ? t9 : t8) == 0)) ? r8 : t11) + 0x1cc;
            t13 = (u32)sub_293DF0(t12);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_374094;
        }
        t14 = *G<u32>(r9 + 0x14);
        if (t14 != 0) { t15 = *G<u32>(t14 + 0xc); }
        if ((t14 != 0) && (((t14 != 0) ? t15 : t14) != 0)) { t16 = *G<u32>(((t14 != 0) ? t15 : t14) + 8); }
        t17 = (((t14 != 0) && (((t14 != 0) ? t15 : t14) != 0)) ? t16 : r8) + 0x1cc;
        t18 = (u32)sub_293DF0(t17);
        r0 = t18;
        r8 = 0x8001000b;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = (u32)sub_2A5688(0, 0, 0xe000001a, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0xc) = r8;
            t20 = (u32)sub_2A7838(fr + 0, fr + 0xc);
            t21 = (u32)sub_2CD2FC(r5, t20);
            t22 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t22;
            r0 = t21;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x44) = r8;
            t23 = (u32)sub_2A7838(fr + 0x38, fr + 0x44);
            t24 = (u32)sub_300750(fr + 0, 0xa, r6, 0, f0, f1, 0, 0, f2, f3);
            t25 = (u32)sub_300744(fr + 0);
            t26 = (u32)sub_301278(fr + 0x38);
            r1 = 0;
            r0 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 == 0) {
            L_373fac:
                t27 = fcall(r4, r7, 0, r2, r3);
                *G<u8>(fr + 0x48) = t27;
                t28 = (u32)sub_36FD9C(fr + 0x38, fr + 0x48, 0, 0);
                t29 = (u32)sub_3006D8(fr + 0, 0, 0xb0, 0x3740c8);
                r1 = 0;
                r0 = t29;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t29 != 0) {
                    t30 = (u32)sub_2FF444(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t31 = (u32)sub_2FF2F8(t30, 0, 0, 0);
                    t32 = (u32)sub_301278(fr + 0x38);
                    r0 = t32;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t32 == 0) goto L_373fac;
                }
            }
            t33 = (u32)sub_301278(fr + 0x38);
            r0 = t33;
            r14 = 0;
            if (t33 == 0) goto L_37404c;
            t34 = (u32)sub_2CD2FC(r5, fr + 0x38);
            t36 = (u32)sub_3006C8(fr + 0);
            r1 = 0;
            r0 = t36;
            r2 = 0;
            r14 = 0;
        }
        return 1;
    L_37404c:
        t37 = (u32)sub_2A5688(0, 0, 0xe000000c, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x54) = r8;
        t38 = (u32)sub_2A7838(fr + 0x48, fr + 0x54);
        t39 = (u32)sub_2CD2FC(r5, t38);
        t41 = (u32)sub_3006C8(fr + 0);
        return 1;
    }
L_374094:
    return 0;
}

// 0x3740f8: machine-generated draft
// not decompiled yet: sub_29A7F4, sub_2FF2F8, sub_2FF444, sub_3006C8, sub_3006D8, sub_300744, sub_300750, sub_301214, sub_301288, sub_36B970, sub_483068
GFUNC(0x3740f8, u32, sub_3740F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t77{}, t8{}, t9{};
    bool cnd_37427c{};
    const Frame fr(136);   // 136 bytes of locals
    r5 = r0;
    r6 = 0x4cfcb4;
    r9 = r1;
    if (r2 == 0) goto L_3741bc;
    t1 = (u32)sub_301288(fr + 0x4c, r5 + 0xb8, 0, r3);
    t2 = *G<u32>(r5 + 0x120);
    t3 = *G<u32>(t2 + 8);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x54cc6d;
    r4 = t3;
L_37412c:
    t4 = *G<u32>(r5 + 0x120);
    r0 = t4;
    if (r4 != t4) {
        t6 = (u32)sub_29A7F4(*G<u32>(r4 + 0x18), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t7 = *G<u8>(r10);
        t8 = *G<u32>(r4 + 0x18);
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t8;
        r8 = 0;
        if (t7 == 0) goto L_37423c;
        t9 = (u32)sub_301288(fr + 0x58, r5 + 0xb8, 0, r3);
        t10 = (u32)sub_36B970(r5, r7, r8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x58) = r6;
        t12 = (u32)sub_301214(fr + 0x58);
        t13 = xr.r1;
        r1 = t13;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_37424c;
    }
    t14 = *G<u32>(r5 + 0x120);
    t15 = *G<u32>(t14 + 8);
    *G<u32>(fr + 0x40) = t14;
    *G<u32>(fr + 4) = t15;
    t16 = (u32)sub_483068(fr + 0x44, r5 + 0x110, fr + 4, fr + 0x40);
    *G<u32>(fr + 0x4c) = r6;
    t17 = (u32)sub_301214(fr + 0x4c);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r3 = 0;
    r2 = 0;
    r14 = 0;
L_3741bc:
    t19 = (u32)sub_300750(fr + 8, 0xa, r9, 0, f0, f1, 0, 0, f2, f3);
    t20 = (u32)sub_300744(fr + 8);
    t21 = (u32)sub_301288(fr + 0x58, r5 + 0xb8, 0, 0);
    t22 = (u32)sub_301288(fr + 0x4c, r5 + 0xb8, 0, 0);
    t23 = *G<u32>(r5 + 0xf8);
    t24 = *G<u32>(r5 + 0x124);
    t25 = *G<u32>(r5 + 0x10c);
    *G<u32>(fr + 0x4c) = r6;
    t26 = (u32)sub_301214(fr + 0x4c);
    t28 = (u32)(s32)*G<s8>(r5 + 8);
    *G<u32>(fr + 0x58) = r6;
    t29 = (((t28 + ((t24 + t23) + t25)) == 0) ? 0 : (((t28 + ((t24 + t23) + t25)) != 0) ? 1 : ((t24 + t23) + t25)));
    t30 = (u32)sub_301214(fr + 0x58);
    t31 = xr.r1;
    r2 = 0;
    r1 = t31;
    r0 = t30;
    r3 = 0;
    r14 = 0;
    r4 = t29;
    if (t29 == 0) goto L_374330;
    goto L_3742a0;
L_37423c:
    t32 = (u32)sub_36B970(r5, r7, r8, r3, f0, f1, 0, 0, f2, f3);
    t33 = xr.r1;
    r2 = 0;
    r1 = t33;
    r0 = t32;
    r3 = 0;
    r14 = 0;
L_37424c:
    t34 = *G<u32>(r4 + 0xc);
    r0 = t34;
    if (t34 != 0) {
    L_374258:
        t35 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t35;
        if (t35 != 0) goto L_374258;
        goto L_37412c;
    }
    t36 = *G<u32>(r4 + 4);
    t37 = *G<u32>(t36 + 0xc);
    r0 = t36;
    r2 = t37;
    if (r4 == t37) {
    L_37427c:
        t38 = *G<u32>(r0 + 4);
        t39 = *G<u32>(t38 + 0xc);
        cnd_37427c = r0 == t39;
        r4 = r0;
        r1 = t39;
        r0 = t38;
        if (cnd_37427c) goto L_37427c;
    }
    t40 = *G<u32>(r4 + 0xc);
    r1 = t40;
    r4 = ((t40 != r0) ? r0 : r4);
    goto L_37412c;
L_3742a0:
    t41 = (u32)sub_2FF444(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t42 = (u32)sub_2FF2F8(t41, 0, 0, 0);
    t43 = (u32)sub_3006D8(fr + 8, 0, 0x350, 0x374410);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 != 0) {
        t44 = (u32)sub_301288(fr + 0x58, r5 + 0xb8, 0, r3);
        t45 = (u32)sub_301288(fr + 0x4c, r5 + 0xb8, 0, 0);
        t46 = *G<u32>(r5 + 0xf8);
        t47 = *G<u32>(r5 + 0x124);
        t48 = *G<u32>(r5 + 0x10c);
        *G<u32>(fr + 0x4c) = r6;
        t49 = (u32)sub_301214(fr + 0x4c);
        t51 = (u32)(s32)*G<s8>(r5 + 8);
        *G<u32>(fr + 0x58) = r6;
        t52 = (((((t47 + t46) + t48) + t51) != 0) ? 1 : (((t47 + t46) + t48) + t51));
        t53 = (u32)sub_301214(fr + 0x58);
        t54 = xr.r1;
        r1 = t54;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t52;
        if (t52 != 0) goto L_3742a0;
    }
L_374330:
    t55 = (u32)sub_301288(fr + 0x58, r5 + 0xb8, 0, r3);
    t56 = (u32)sub_301288(fr + 0x4c, r5 + 0xb8, 0, 0);
    t57 = *G<u32>(r5 + 0xf8);
    t58 = *G<u32>(r5 + 0x124);
    t59 = *G<u32>(r5 + 0x10c);
    *G<u32>(fr + 0x4c) = r6;
    t60 = (u32)sub_301214(fr + 0x4c);
    t62 = (u32)(s32)*G<s8>(r5 + 8);
    *G<u32>(fr + 0x58) = r6;
    t63 = (((t62 + ((t58 + t57) + t59)) == 0) ? 0 : (((t62 + ((t58 + t57) + t59)) != 0) ? 1 : ((t58 + t57) + t59)));
    t64 = (u32)sub_301214(fr + 0x58);
    t65 = xr.r1;
    r1 = t65;
    r0 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t63;
    if (t63 != 0) {
        t66 = (u32)sub_301288(fr + 0x58, r5 + 0xb8, 0, r3);
        t67 = (u32)sub_301288(fr + 0x4c, r5 + 0xb8, 0, 0);
        t68 = *G<u32>(r5 + 0xf8);
        t69 = *G<u32>(r5 + 0x124);
        t70 = *G<u32>(r5 + 0x10c);
        *G<u32>(fr + 0x4c) = r6;
        t71 = (u32)sub_301214(fr + 0x4c);
        t73 = (u32)(s32)*G<s8>(r5 + 8);
        *G<u32>(fr + 0x58) = r6;
        t74 = (((t73 + ((t69 + t68) + t70)) == 0) ? 0 : (((t73 + ((t69 + t68) + t70)) != 0) ? 1 : ((t69 + t68) + t70)));
        t75 = (u32)sub_301214(fr + 0x58);
        r1 = 0x4a46ac;
        r0 = 5;
        r2 = t74;
        r3 = r9;
        r14 = 0;
        r4 = t74;
    }
    t77 = (u32)sub_3006C8(fr + 8);
    return t77;
}

// 0x374468: machine-generated draft
EXTRA_RESULTS(0x374468, 2)
GFUNC(0x374468, u32, sub_374468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t14{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_374468{}, cnd_3744c4{};
    const Frame fr(12);   // 12 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x130);
    t2 = *G<u32>(r0 + 0x138);
    cnd_374468 = r2 == 0;
    r1 = t1;
    r2 = t2;
    if (cnd_374468) goto L_3744c4;
    if (r1 != r2) {
        *G<u32>(*G<u32>(fr + 4) + 8) = r1;
        t4 = *G<u32>(r0 + 0x130);
        *G<u32>(t4 + 0xc) = *G<u32>(fr + 4);
        t6 = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x130) = t6;
        r2 = t4;
        r1 = t6;
    } else {
        t7 = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x130) = t7;
        *G<u32>(r0 + 0x134) = t7;
        r1 = t7;
    }
L_3744b0:
    t8 = *G<u32>(r0 + 0x13c);
    *G<u32>(r0 + 0x13c) = t8 + 1;
    return (xr.r1 = t8 + 1, r0);
L_3744c4:
    if (r1 == r2) { t9 = *G<u32>(fr + 4); }
    if (r1 == r2) { *G<u32>(r0 + 0x130) = ((r1 == r2) ? t9 : r1); }
    cnd_3744c4 = r1 == r2;
    r1 = ((r1 == r2) ? t9 : r1);
    if (!(cnd_3744c4)) {
        t10 = *G<u32>(r0 + 0x134);
        *G<u32>(t10 + 8) = *G<u32>(fr + 4);
        t12 = *G<u32>(fr + 4);
        *G<u32>(t12 + 0xc) = *G<u32>(r0 + 0x134);
        t14 = *G<u32>(fr + 4);
        r2 = t12;
        r1 = t14;
    }
    *G<u32>(r0 + 0x134) = r1;
    goto L_3744b0;
}

// 0x3744f8: machine-generated draft
// not decompiled yet: sub_293E20, sub_293F94
GFUNC(0x3744f8, u32, sub_3744F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_374510{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x130);
    t2 = *G<u32>(r0 + 0x138);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    r1 = t2;
L_374510:
    if ((r0 != r1) && (r0 != r4)) { t3 = *G<u32>(((r0 != r1) ? r0 : r2) + 8); }
    cnd_374510 = (r0 != r1) && (r0 != r4);
    r2 = ((r0 != r1) ? r0 : r2);
    r0 = (((r0 != r1) && (r0 != r4)) ? t3 : r0);
    if (cnd_374510) goto L_374510;
    *G<u32>(fr + 0) = r0;
    t4 = (u32)sub_293F94(fr + 4, r5 + 0x12c, fr + 0);
    t5 = (u32)sub_293E20(r5, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    return t5;
}

// 0x37454c: machine-generated draft
// not decompiled yet: sub_293794, sub_293E20, sub_293F94, sub_301214, sub_301288, sub_36BC70
GFUNC(0x37454c, u32, sub_37454C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_374580{}, cnd_3745c0{}, cnd_374624{}, cnd_374668{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_301288(fr + 0x20, r0 + 0x58, 0, r3);
    t2 = (u32)sub_301288(fr + 0xc, r0 + 0xb8, 0, 0);
    t3 = *G<u32>(r0 + 0x120);
    t4 = *G<u32>(t3 + 8);
    r5 = r1;
    r4 = r0;
    r6 = 0;
    r2 = t3;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t4;
L_374580:
    if (r0 != r2) { t5 = *G<u32>(r0 + 0x18); }
    cnd_374580 = (r0 == r2) || (((r0 != r2) ? t5 : r1) == r5);
    r1 = ((r0 != r2) ? t5 : r1);
    if (!(cnd_374580)) {
        t6 = *G<u32>(r0 + 0xc);
        r1 = t6;
        if (t6 != 0) {
        L_37459c:
            t7 = *G<u32>(r1 + 8);
            r0 = r1;
            r1 = t7;
            if (t7 != 0) goto L_37459c;
            goto L_374580;
        }
        t8 = *G<u32>(r0 + 4);
        t9 = *G<u32>(t8 + 0xc);
        r1 = t8;
        r12 = t9;
        if (r0 == t9) {
        L_3745c0:
            t10 = *G<u32>(r1 + 4);
            t11 = *G<u32>(t10 + 0xc);
            cnd_3745c0 = r1 == t11;
            r0 = r1;
            r3 = t11;
            r1 = t10;
            if (cnd_3745c0) goto L_3745c0;
        }
        t12 = *G<u32>(r0 + 0xc);
        r3 = t12;
        r0 = ((t12 != r1) ? r1 : r0);
        goto L_374580;
    }
    if (r0 != r2) {
        *G<u32>(fr + 0) = r0;
        t13 = (u32)sub_293794(fr + 4, r4 + 0x110, fr + 0);
        t15 = (u32)sub_36BC70(*G<u32>(r4 + 0x54), 0, 0, 0);
        r1 = 0;
        r2 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
    } else {
        t16 = *G<u32>(r4 + 0xec);
        t17 = *G<u32>(r4 + 0xf4);
        r0 = t16;
        r1 = t17;
        r2 = r4 + 0xf4;
    L_374624:
        if ((r0 != r1) && (r0 != r5)) { t18 = *G<u32>(((r0 != r1) ? r0 : r3) + 8); }
        cnd_374624 = (r0 != r1) && (r0 != r5);
        r3 = ((r0 != r1) ? r0 : r3);
        r0 = (((r0 != r1) && (r0 != r5)) ? t18 : r0);
        if (cnd_374624) goto L_374624;
        if (r0 == r1) goto L_37465c;
        *G<u32>(fr + 0) = r0;
        t19 = (u32)sub_293F94(fr + 4, r4 + 0xe8, fr + 0);
        r2 = 0;
        r1 = r4 + 0xe8;
        r0 = t19;
        r3 = 0;
        r14 = 0;
    }
    r6 = 1;
    goto L_3746bc;
L_37465c:
    t20 = *G<u32>(r4 + 0x100);
    t21 = *G<u32>(r4 + 0x108);
    r0 = t20;
    r1 = t21;
    r2 = r4 + 0x108;
L_374668:
    if ((r0 != r1) && (r0 != r5)) { t22 = *G<u32>(((r0 != r1) ? r0 : r3) + 8); }
    cnd_374668 = (r0 != r1) && (r0 != r5);
    r3 = ((r0 != r1) ? r0 : r3);
    r0 = (((r0 != r1) && (r0 != r5)) ? t22 : r0);
    if (cnd_374668) goto L_374668;
    if (r0 != r1) {
        *G<u32>(fr + 0) = r0;
        t23 = (u32)sub_293F94(fr + 4, r4 + 0xfc, fr + 0);
        r2 = 0;
        r1 = r4 + 0xfc;
        r0 = t23;
        r3 = 0;
        r14 = 0;
        r6 = 1;
    } else {
        t24 = *G<u32>(r4 + 4);
        r0 = t24;
        if (t24 == r5) {
            *G<u8>(r4 + 8) = 0;
            r0 = 0;
            r6 = 1;
        }
    }
L_3746bc:
    *G<u32>(fr + 0xc) = 0x4cfcb4;
    t25 = (u32)sub_301214(fr + 0xc);
    t26 = xr.r1;
    r7 = 0x4cfcb4;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        t27 = (u32)sub_293E20(r4, r5, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x20) = r7;
    t28 = (u32)sub_301214(fr + 0x20);
    return r6;
}

// 0x374700: machine-generated draft
// not decompiled yet: sub_2A05B4, sub_2A3E98, sub_2FF778, sub_2FF77C, sub_33A124, sub_33A3C8, sub_343C7C, sub_35E750
GFUNC(0x374700, u32, sub_374700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_374700{};
    *G<u32>(r0) = 0x4cfd70;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    t1 = (u32)sub_33A3C8(r0 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A3E98(t1 + 0x48, r1, 0, 0);
    t3 = (u32)sub_2A3E98(t2 + 0x30, 0x10, 0, 0);
    t4 = (u32)sub_2A3E98(t3 + 0x30, 0x400, 0, 0);
    *G<u32>(t4 + 0x30) = 0x4cfac8;
    *G<u32>(t4 + 0x34) = 0;
    *G<u32>(t4 + 0x38) = 0;
    *G<u32>(t4 + 0x3c) = 0;
    *G<u32>(t4 + 0x44) = 0x4cfac8;
    *G<u32>(t4 + 0x40) = 0;
    *G<u32>(t4 + 0x48) = 0;
    *G<u32>(t4 + 0x4c) = 0;
    *G<u32>(t4 + 0x50) = 0;
    *G<u32>(t4 + 0x54) = 0;
    *G<u32>(t4 + 0x58) = 0;
    *G<u32>(t4 + 0x68) = 0;
    *G<u32>(t4 + 0x6c) = 0;
    *G<u8>(t4 + 0x70) = 1;
    *G<u8>(t4 + 0x71) = 1;
    *G<u32>(t4 + 0x64) = 0;
    *G<u32>(t4 + 0x60) = 0;
    *G<u32>(t4 + 0x5c) = 0;
    t5 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2FF77C(0x400, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t5 + 8) = t6;
    *G<u32>(t5) = *G<u32>(t4 + 0x58);
    *G<u32>(t5 + 4) = 0x20;
    *G<u32>(t4 + 0x58) = t5;
    t8 = *G<u32>(t5 + 8);
    *G<u32>(t4 + 0x64) = t8 + 0x400;
    *G<u32>(t4 + 0x60) = t8 + 0x20;
    *G<u32>(t8 + 8) = 0;
    *G<u32>(t8 + 0xc) = 0;
    *G<u8>(t8) = 0;
    *G<u32>(t4 + 0x68) = t8;
    *G<u32>(t8 + 4) = 0;
    t9 = *G<u32>(t4 + 0x68);
    *G<u32>(t9 + 8) = t9;
    t10 = *G<u32>(t4 + 0x68);
    *G<u32>(t10 + 0xc) = t10;
    *G<u32>(t4 + 0x74) = 0x4cfac8;
    *G<u32>(t4 + 0x78) = 0;
    *G<u32>(t4 + 0x7c) = 0;
    *G<u32>(t4 + 0x80) = 0;
    *G<u32>(t4 + 0x84) = 0;
    t11 = (u32)sub_2A05B4(t4 + 0x90, 0x3748d8, 0);
    *G<u32>(t11 + 0x70) = 0;
    *G<u32>(t11 + 0x74) = 0;
    *G<u32>(t11 + 0x78) = 0;
    *G<u32>(t11 + 0x7c) = 0;
    t12 = (u32)sub_35E750(t11 + 0x84);
    *G<u32>(t12 + 0x14) = 0x64;
    *G<u8>(t12 + 0x18) = 1;
    *G<u8>(t12 + 0x19) = 0;
    *G<u32>(t12 - 0x14) = 0;
    *G<u32>(t12 - 0x10) = 0;
    *G<u32>(t12 - 0xc) = 0;
    *G<u32>(t12 - 8) = 0;
    *G<u8>(t12 - 0x8c) = 0;
    t13 = (u32)sub_33A124(t12 - 0x1bc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t12 - 0x178) = t13;
    if (r2 != 0) { *G<u32>(t12 - 0x1c0) = r2; }
    cnd_374700 = r2 != 0;
    r4 = t12 - 0x1cc;
    r7 = r2;
    r9 = 0;
    r1 = 0;
    r0 = ((r2 != 0) ? r2 : t13);
    r3 = 0;
    r14 = 0;
    r6 = 0x4cfac8;
    r8 = 0x20;
    r5 = t12 - 0x14;
    r2 = 0;
    if (!(cnd_374700)) {
        t14 = (u32)sub_2FF778(0x48, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = (u32)sub_343C7C(r0, 0, 0, r3);
            *G<u32>(t15) = 0x4cfd54;
            *G<u32>(t15 + 0x44) = r9;
            r0 = t15;
            r1 = 0x4cfd54;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0xc) = r0;
    }
    *G<u32>(r0 + 0x44) = r4;
    *G<u32>(r4 + 0x1c8) = r9;
    return r4;
}

// 0x3748f8: machine-generated draft
// not decompiled yet: sub_305CCC, sub_374908
GFUNC(0x3748f8, u32, sub_3748F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_374908(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x374908: machine-generated draft
// not decompiled yet: sub_293E20, sub_293F94, sub_2A04D8, sub_2A5ADC, sub_305CD0, sub_33A2B8, sub_33A4B4, sub_3436F0, sub_483068
GFUNC(0x374908, u32, sub_374908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t6{}, t7{}, t8{}, t9{};
    float t45{}, t46{}, t47{}, t48{};
    bool cnd_374958{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4cfd70;
    t2 = (u32)sub_3436F0(*G<u32>(r0 + 0xc), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
    }
    r6 = r5 + 0x138;
L_374940:
    t7 = *G<u32>(r5 + 0x13c);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r5 + 0x130);
        t9 = *G<u32>(r6);
        r4 = t8;
        r1 = t9;
        r0 = t8;
    L_374958:
        if ((r0 != r1) && (r0 != r4)) { t10 = *G<u32>(((r0 != r1) ? r0 : r2) + 8); }
        cnd_374958 = (r0 != r1) && (r0 != r4);
        r2 = ((r0 != r1) ? r0 : r2);
        r0 = (((r0 != r1) && (r0 != r4)) ? t10 : r0);
        if (cnd_374958) goto L_374958;
        *G<u32>(fr + 0) = r0;
        t11 = (u32)sub_293F94(fr + 4, r5 + 0x12c, fr + 0);
        t12 = (u32)sub_293E20(r5, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        goto L_374940;
    }
    t14 = (u32)sub_33A2B8(r5 + 0x10, *G<u32>(r5 + 0x54), 0, r3);
    t15 = (u32)sub_2A04D8(r5 + 0x148, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t15 - 0x1c) = 0x4cfac8;
    t16 = *G<u32>(t15 - 0x18);
    t17 = *G<u32>(t15 - 0x10);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4cfac8;
    r5 = t15 - 0x1c;
    r4 = t17;
    if (t16 != t17) {
    L_3749cc:
        *G<u32>(fr + 4) = r0;
        t18 = (u32)sub_293F94(fr + 0, r5, fr + 4);
        t19 = *G<u32>(fr + 0);
        r2 = 0;
        r1 = r5;
        r0 = t19;
        r3 = 0;
        r14 = 0;
        if (t19 != r4) goto L_3749cc;
    }
    t20 = *G<u32>(r5 - 0xc);
    r0 = t20;
    r4 = r5 - 0x1c;
    r1 = t20;
    if (t20 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t22 = (u32)sub_483068(fr + 8, r4, fr + 0, fr + 4);
        t23 = *G<u32>(r4 + 0x10);
        t24 = *G<u32>(r4 + 4);
        *G<u32>(t23 + 0xc) = t24;
        *G<u32>(r4 + 4) = t23;
        t25 = *G<u32>(r4);
        r0 = t25;
        r3 = 0;
        r2 = 0;
        r1 = t24;
        r14 = 0;
        if (t25 != 0) {
        L_374a38:
            *G<u32>(r4) = *G<u32>(r0);
            t28 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t30 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = xr.r1;
            t32 = *G<u32>(r4);
            r5 = r0;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t32;
            if (t32 != 0) goto L_374a38;
        }
    }
    *G<u32>(r4 - 0x14) = r6;
    t33 = *G<u32>(r4 - 0x10);
    t34 = *G<u32>(r4 - 8);
    r0 = t33;
    r5 = r4 - 0x14;
    r4 = t34;
    if (t33 != t34) {
    L_374a7c:
        *G<u32>(fr + 4) = r0;
        t35 = (u32)sub_293F94(fr + 0, r5, fr + 4);
        t36 = *G<u32>(fr + 0);
        r2 = 0;
        r1 = r5;
        r0 = t36;
        r3 = 0;
        r14 = 0;
        if (t36 != r4) goto L_374a7c;
    }
    *G<u32>(r5 - 0x14) = r6;
    t37 = *G<u32>(r5 - 0x10);
    t38 = *G<u32>(r5 - 8);
    r5 = r5 - 0x14;
    r0 = t37;
    r4 = t38;
    if (t37 != t38) {
    L_374ab0:
        *G<u32>(fr + 4) = r0;
        t39 = (u32)sub_293F94(fr + 0, r5, fr + 4);
        t40 = *G<u32>(fr + 0);
        r2 = 0;
        r1 = r5;
        r0 = t40;
        r3 = 0;
        r14 = 0;
        if (t40 != r4) goto L_374ab0;
    }
    t41 = (u32)sub_2A5ADC(r5 - 0x30);
    t42 = (u32)sub_2A5ADC(t41 - 0x30);
    t43 = (u32)sub_2A5ADC(t42 - 0x30);
    t44 = (u32)sub_33A4B4(t43 - 0x48, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t44 - 0x10;
}

// 0x374b10: machine-generated draft
GFUNC(0x374b10, u32, sub_374B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x374b14: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x374b14, u32, sub_374B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 1;
    *G<u8>(r0 + 0x19) = 1;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x300, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4 + 0x300;
    *G<u32>(r0 + 8) = t4 + 0x18;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x10);
    *G<u32>(t6 + 0xc) = t6;
    return r0;
}

// 0x374bac: machine-generated draft
// not decompiled yet: sub_2A3EF4, sub_305CD0, sub_489DD0
GFUNC(0x374bac, u32, sub_374BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t28{}, t29{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_374c68{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r5 = r0;
    r6 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x14);
        t3 = *G<u32>(r0 + 8);
        r1 = t2;
        r4 = t3;
        if (t2 != 0) {
            t4 = *G<u32>(r0 + 4);
            r4 = t4;
            r6 = r5;
            if (t4 != 0) {
            L_374be4:
                t6 = (u32)sub_489DD0(r6, *G<u32>(r4 + 0xc));
                t7 = *G<u32>(r6 + 4);
                t8 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t7;
                *G<u32>(r6 + 4) = r4;
                r1 = t7;
                r0 = t8;
                r14 = 0;
                r4 = t8;
                if (t8 != 0) goto L_374be4;
            }
            t9 = *G<u32>(r5 + 0x10);
            *G<u32>(t9 + 8) = t9;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
            t11 = *G<u32>(r5 + 0x10);
            *G<u32>(t11 + 0xc) = t11;
            *G<u32>(r5 + 0x14) = 0;
            r1 = t11;
            r0 = 0;
        } else {
        L_374c2c:
            r1 = r4;
            if (r4 != r6) {
                t12 = *G<u32>(r4 + 0xc);
                r0 = t12;
                if (t12 != 0) {
                L_374c44:
                    t13 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t13;
                    if (t13 != 0) goto L_374c44;
                } else {
                    t14 = *G<u32>(r1 + 4);
                    t15 = *G<u32>(t14 + 0xc);
                    r0 = t14;
                    r3 = t15;
                    if (r1 == t15) {
                    L_374c68:
                        t16 = *G<u32>(r0 + 4);
                        t17 = *G<u32>(t16 + 0xc);
                        cnd_374c68 = r0 == t17;
                        r4 = r0;
                        r2 = t17;
                        r0 = t16;
                        if (cnd_374c68) goto L_374c68;
                    }
                    t18 = *G<u32>(r4 + 0xc);
                    r2 = t18;
                    r4 = ((t18 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0) = r1;
                t19 = (u32)sub_2A3EF4(fr + 4, r5, fr + 0);
                r2 = 0;
                r1 = r5;
                r0 = t19;
                r3 = 0;
                r14 = 0;
                goto L_374c2c;
            }
        }
        t20 = *G<u32>(r5 + 0x10);
        t21 = *G<u32>(r5 + 4);
        *G<u32>(t20 + 0xc) = t21;
        *G<u32>(r5 + 4) = t20;
        t22 = *G<u32>(r5);
        r0 = t22;
        r1 = t21;
        if (t22 != 0) {
        L_374cc4:
            *G<u32>(r5) = *G<u32>(r0);
            t25 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t27 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = xr.r1;
            t29 = *G<u32>(r5);
            r4 = r0;
            r1 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t29;
            if (t29 != 0) goto L_374cc4;
        }
    }
    return r5;
}

// 0x374cfc: machine-generated draft
// not decompiled yet: sub_292E70, sub_29F158
GFUNC(0x374cfc, u32, sub_374CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u8>(r1 + 0x65) == 0) { t2 = (u32)sub_292E70(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    return sub_29F158(r0, *G<u32>(r1 + 0x60), r2, r3);
}

// 0x374d28: machine-generated draft
// not decompiled yet: sub_2A759C, sub_2FF2DC, sub_2FF77C, sub_316FE0, sub_3C32EC
GFUNC(0x374d28, u32, sub_374D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_374d50{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 4);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 == 0) goto L_374d84;
    t2 = (u32)sub_316FE0(r0, r1, r2, r3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t2;
    if (t2 == 0) goto L_374d84;
    if (r6 != 0) { t3 = *G<u16>(r6); }
    cnd_374d50 = (r6 == 0) || (((r6 != 0) ? t3 : r0) == 0);
    r0 = ((r6 != 0) ? t3 : r0);
    if (cnd_374d50) goto L_374d94;
    t4 = (u32)sub_316FE0(r6, r1, r2, r3);
    *G<u32>(fr + 0) = t4;
    t6 = (u32)sub_3C32EC(r4, *G<u32>(r5 + 4), r7, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_374d80:
    return r0;
L_374d84:
    return sub_2A759C(r4, r6, r2, r3);
L_374d94:
    *G<u32>(r4) = 0x4cfa58;
    t7 = *G<u32>(r5 + 4);
    if (t7 == 0) { *G<u32>(r4 + 4) = ((t7 == 0) ? 0 : 0x4cfa58); }
    r0 = ((t7 == 0) ? 0 : 0x4cfa58);
    r6 = t7;
    if (t7 == 0) goto L_374d80;
    t8 = (u32)sub_316FE0(r6, r1, r2, r3);
    t9 = (u32)sub_2FF77C(4 + ((t8 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9) = t8 + 1;
    *G<u32>(r4 + 4) = t9 + 4;
    return sub_2FF2DC(t9 + 4, r6, 0, 0);
}

// 0x374de8: machine-generated draft
// not decompiled yet: sub_292E20, sub_48C0C8
GFUNC(0x374de8, u32, sub_374DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t35{}, t36{}, t38{}, t4{}, t41{}, t42{}, t5{}, t8{}, t9{};
    bool cnd_374e34{}, cnd_374e44{}, cnd_374e54{}, cnd_374f2c{}, cnd_374f3c{}, cnd_374f4c{}, cnd_375010{};
    u32 fl_374e20a{}, fl_374e20b{}, fl_374eb0a{}, fl_374eb0b{}, fl_374f14a{}, fl_374f14b{};
    const Frame fr(76, 12);   // 64 bytes of locals, 3 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u16>(r2 + (r3 << 1));
    t2 = *G<u32>(fr + 0x40);
    if (t1 != 0) { *G<u32>(fr + 8) = ((t1 != 0) ? (0 - t2) : t2); }
    r6 = r3;
    r8 = r0;
    r1 = t1;
    r10 = r2;
    r0 = ((t1 != 0) ? (0 - t2) : t2);
    if (t1 != 0) {
    L_374e18:
        if (r6 == 0) goto L_374ea0;
        t3 = *G<u16>((r10 + (r6 << 1)) - 2);
        fl_374e20a = t3;
        fl_374e20b = 0x20;
        r0 = t3;
        if (t3 == 0x20) goto L_374ea0;
        if ((s32)fl_374e20a <= (s32)fl_374e20b) {
            cnd_374e34 = (r0 - 9) > 4;
            r0 = r0 - 9;
            if (cnd_374e34) goto L_374e64;
            goto L_374ea0;
        }
        t4 = ((r0 != 0x85) ? (((r0 != 0x85) ? (r0 - 0x2000) : r0) - 0x28) : ((r0 != 0x85) ? (r0 - 0x2000) : r0));
        cnd_374e44 = (r0 == 0x85) || (((r0 != 0x85) ? (r0 - 0x2000) : r0) == 0x28);
        r0 = t4;
        if (cnd_374e44) goto L_374ea0;
        t5 = ((r0 != 1) ? (((r0 != 1) ? (r0 - 0xc00) : r0) - 0x3d8) : ((r0 != 1) ? (r0 - 0xc00) : r0));
        cnd_374e54 = (r0 == 1) || (((r0 != 1) ? (r0 - 0xc00) : r0) == 0x3d8);
        r0 = t5;
        if (cnd_374e54) goto L_374ea0;
    L_374e64:
        r9 = 0;
    L_374e68:
        *G<u32>(fr + 0) = 0;
        *G<u32>(r8) = *G<u32>(*G<u32>(fr + 0x10) + 4);
        t8 = (u32)sub_292E20(r8, 0x11);
        t9 = *G<u16>(r10 + (r6 << 1));
        r0 = t9;
        r1 = 0x11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        if (t9 != 0) goto L_374eb0;
        goto L_375068;
    L_374ea0:
        r9 = 1;
        goto L_374e68;
    L_374ea8:
        if ((s32)r11 > (s32)0) goto L_374f14;
    L_374eb0:
        t10 = *G<u16>(r10 + ((r6 + r7) << 1));
        fl_374eb0a = t10;
        fl_374eb0b = 0x85;
        r0 = r10 + ((r6 + r7) << 1);
        r1 = t10;
        if (t10 != 0x85) {
            if ((s32)fl_374eb0a > (s32)fl_374eb0b) goto L_374ee0;
            if (r1 == 0xa) goto L_374f04;
            if (r1 == 0xd) goto L_374ef4;
        L_374ed8:
            r11 = 0xffffffff;
            goto L_374f14;
        L_374ee0:
            r0 = r1 - 0x2028;
            if (((r1 - 0x2000) == 0x28) || ((r1 - 0x2028) == 1)) goto L_374f04;
            goto L_374ed8;
        L_374ef4:
            t11 = *G<u16>(r0 + 2);
            r0 = t11;
            r11 = ((t11 == 0xa) ? 2 : r11);
            if (t11 == 0xa) goto L_374f08;
        }
    L_374f04:
        r11 = 1;
    L_374f08:
        t12 = (u32)sub_292E20(r8, 2);
        r1 = 2;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_374f14:
        t13 = *G<u16>(r10 + ((r6 + r7) << 1));
        fl_374f14a = t13;
        fl_374f14b = 0x20;
        r0 = t13;
        r4 = r10 + ((r6 + r7) << 1);
        if (t13 == 0x20) goto L_374fe0;
        if ((s32)fl_374f14a <= (s32)fl_374f14b) {
            cnd_374f2c = (r0 - 9) > 4;
            r0 = r0 - 9;
            if (cnd_374f2c) goto L_374f5c;
            goto L_374fe0;
        }
        t14 = ((r0 != 0x85) ? (((r0 != 0x85) ? (r0 - 0x2000) : r0) - 0x28) : ((r0 != 0x85) ? (r0 - 0x2000) : r0));
        cnd_374f3c = (r0 == 0x85) || (((r0 != 0x85) ? (r0 - 0x2000) : r0) == 0x28);
        r0 = t14;
        if (cnd_374f3c) goto L_374fe0;
        t15 = ((r0 != 1) ? (((r0 != 1) ? (r0 - 0xc00) : r0) - 0x3d8) : ((r0 != 1) ? (r0 - 0xc00) : r0));
        cnd_374f4c = (r0 == 1) || (((r0 != 1) ? (r0 - 0xc00) : r0) == 0x3d8);
        r0 = t15;
        if (cnd_374f4c) goto L_374fe0;
    L_374f5c:
        r5 = 0;
    L_374f60:
        t16 = (u32)sub_292E20(r8, (((r5 ^ r9) == 0) ? 8 : (((r5 ^ r9) != 0) ? 4 : r1)));
        t18 = *G<u8>(*G<u32>(r8) + 0x2c);
        r1 = (((r5 ^ r9) == 0) ? 8 : (((r5 ^ r9) != 0) ? 4 : r1));
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = r5;
        if (t18 != 0) {
            *G<u32>(*G<u32>(fr + 0x44)) = r6;
            *G<u32>(*G<u32>(fr + 0x48)) = r7;
            *G<u32>(fr + 0) = 1;
            r0 = 1;
        }
        *G<u32>(fr + 4) = *G<u16>(r4);
        t22 = *G<u32>(r8);
        t23 = *G<u32>(t22 + 0xc);
        r0 = t22;
        r5 = t22 + 8;
        r4 = t23;
    L_374fb4:
        if (r4 == r5) goto L_374fe8;
        t24 = *G<u32>(fr + 4);
        t25 = (u32)sub_48C0C8(r4 + 8, t24);
        if (t25 == 0) { t26 = *G<u32>(r4 + 4); }
        r1 = t24;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t25 == 0) ? t26 : r4);
        if (t25 == 0) goto L_374fb4;
        t27 = *G<u32>(r4 + 8);
        *G<u32>(r8) = t27;
        r0 = t27;
        goto L_375008;
    L_374fe0:
        r5 = 1;
        goto L_374f60;
    L_374fe8:
        t28 = *G<u32>(fr + 0);
        r0 = t28;
        if (t28 != 0) goto L_3750b8;
        t29 = *G<u32>(fr + 8);
        r0 = t29 & r7;
        r1 = 0 - r9;
        if (((t29 & r7) & (0 - r9)) == 0) goto L_3750c4;
    L_375008:
        if ((r11 + 1) != 0) {
            cnd_375010 = r11 != 1;
            r11 = r11 - 1;
            if (!(cnd_375010)) {
                t30 = (u32)sub_292E20(r8, 1);
                r1 = 1;
                r0 = t30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t32 = *G<u8>(*G<u32>(r8) + 0x2c);
        r0 = t32;
        if (t32 != 0) {
            *G<u32>(*G<u32>(fr + 0x44)) = r6;
            *G<u32>(*G<u32>(fr + 0x48)) = r7 + 1;
            *G<u32>(fr + 0) = 1;
            r0 = 1;
            r1 = r7 + 1;
        }
        t35 = *G<u16>(r10 + ((r6 + (r7 + 1)) << 1));
        r7 = r7 + 1;
        r0 = t35;
        if (t35 != 0) goto L_374ea8;
    L_375068:
        t36 = (u32)sub_292E20(r8, ((r9 == 0) ? 4 : ((r9 != 0) ? 8 : r0)) | 0x62);
        t38 = *G<u8>(*G<u32>(r8) + 0x2c);
        r1 = ((r9 == 0) ? 4 : ((r9 != 0) ? 8 : r0)) | 0x62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t38;
        if (t38 != 0) {
            *G<u32>(*G<u32>(fr + 0x44)) = r6;
            *G<u32>(*G<u32>(fr + 0x48)) = r7;
            return 1;
        }
        t41 = *G<u32>(fr + 0);
        r0 = t41;
        if (t41 == 0) goto L_3750c4;
    L_3750b8:
        return 1;
    L_3750c4:
        t42 = *G<u16>(r10 + ((r6 + 1) << 1));
        r6 = r6 + 1;
        r0 = t42;
        if (t42 != 0) goto L_374e18;
    }
    return 0;
}

// 0x3750e4: machine-generated draft
GFUNC(0x3750e4, u32, sub_3750E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    if ((s32)t1 > (s32)0) { *G<u8>(t2 + 8) = 0; }
    if ((s32)t1 <= (s32)0) { *G<u8>(t2 + 8) = (((s32)t1 <= (s32)0) ? 7 : t1); }
    t3 = *G<u32>(r1);
    if ((s32)t1 > (s32)0) { *G<u16>(t3 + 0xa) = (((s32)t1 > (s32)0) ? 0x2e : (((s32)t1 <= (s32)0) ? 7 : t1)); }
    if ((s32)t1 <= (s32)0) { *G<u8>(t3 + 0xa) = 0; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375124: machine-generated draft
GFUNC(0x375124, u32, sub_375124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    if ((s32)t1 <= (s32)0) { *G<u8>(t2 + 8) = (((s32)t1 <= (s32)0) ? 0xd : r1); }
    r3 = t1;
    r2 = t2;
    r1 = (((s32)t1 <= (s32)0) ? 0xd : r1);
    if ((s32)t1 > (s32)0) {
        *G<u8>(r2 + 8) = 0;
        t3 = *G<u32>(r1);
        *G<u16>(t3 + 0xa) = 0x2b;
        r12 = 0;
        r1 = t3;
        r3 = 0x2b;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375164: machine-generated draft
GFUNC(0x375164, u32, sub_375164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    r3 = t1;
    r2 = t2;
    if ((s32)t1 > (s32)0) {
        *G<u8>(r2 + 8) = 0;
        t3 = *G<u32>(r1);
        *G<u16>(t3 + 0xa) = 0x24;
        r12 = 0;
        r1 = t3;
        r3 = 0x24;
    } else {
        *G<u8>(r2 + 8) = 0x11;
        t4 = *G<u32>(r1);
        *G<u8>(t4 + 0xa) = 1;
        r12 = 0x11;
        r1 = t4;
        r3 = 1;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x3751b4: machine-generated draft
GFUNC(0x3751b4, u32, sub_3751B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    if ((s32)t1 > (s32)0) { *G<u8>(t2 + 8) = (((s32)t1 > (s32)0) ? 5 : r1); }
    r3 = t1;
    r2 = t2;
    r1 = (((s32)t1 > (s32)0) ? 5 : r1);
    if ((s32)t1 <= (s32)0) {
        *G<u8>(r2 + 8) = 0;
        t3 = *G<u32>(r1);
        *G<u16>(t3 + 0xa) = 0x2d;
        r12 = 0;
        r1 = t3;
        r3 = 0x2d;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x3751f4: machine-generated draft
// not decompiled yet: sub_292CE0, sub_316FE0, sub_375A84
GFUNC(0x3751f4, u32, sub_3751F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t6{}, t7{}, t9{};
    bool cnd_375264{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_316FE0(r2, r1, r2, r3);
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = r2;
    *G<u32>(r0 + 0x14) = t1;
    *G<u32>(r0 + 0x18) = 0;
    t2 = *G<u32>(r0 + 0x10);
    r5 = 0;
    r6 = 0;
    r4 = r0;
    r3 = t1;
    r14 = 0;
    r8 = ((t2 != t1) ? 0x5ab0a0 : r8);
    r7 = ((t2 != t1) ? 2 : r7);
    r0 = t2;
    if (t2 != t1) goto L_375314;
    goto L_375444;
L_37525c:
    if (r5 == 0) goto L_375314;
    cnd_375264 = r0 == (r1 - 1);
    r1 = r1 - 1;
    if (!(cnd_375264)) {
        t3 = *G<u32>(r4 + 0xc);
        t4 = *G<u16>(t3 + (r0 << 1));
        r2 = t3;
        r1 = t4;
        if (t4 == 0x5c) goto L_3752a0;
    }
    t6 = *G<u16>(*G<u32>(r4 + 0xc) + (r0 << 1));
    r1 = t6;
    if ((t6 == 0x20) || (t6 == 0x3000)) goto L_375420;
    goto L_3752b8;
L_3752a0:
    t7 = *G<u16>(r2 + (r7 + (r0 << 1)));
    r1 = t7;
    r0 = ((t7 == 0x45) ? (r0 + 2) : r0);
    r5 = ((t7 == 0x45) ? 0 : r5);
    if (t7 == 0x45) goto L_37530c;
L_3752b8:
    t9 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_375480;
    *G<u32>(r0) = *G<u32>(r4);
    *G<u32>(r0 + 4) = r4;
    *G<u32>(r4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r0;
    *G<u8>(r0 + 8) = r6;
    t12 = *G<u32>(r4 + 0xc);
    t13 = *G<u32>(r4 + 0x10);
    t14 = *G<u16>(t12 + (t13 << 1));
    *G<u16>(r0 + 0xa) = t14;
    t15 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t15 + 1;
    r2 = t13;
    r1 = t14;
    r0 = t15 + 1;
    goto L_375438;
L_37530c:
    *G<u32>(r4 + 0x10) = r0;
    goto L_375438;
L_375314:
    t16 = *G<u32>(r4 + 0x10);
    t17 = *G<u32>(r4 + 0x14);
    r0 = t16;
    r1 = t17 - 1;
    if (t16 != (t17 - 1)) {
        t18 = *G<u32>(r4 + 0xc);
        t19 = *G<u16>(t18 + (r0 << 1));
        r2 = t18;
        r3 = t19;
        if (t19 == 0x5c) {
            t20 = *G<u16>(r2 + (r7 + (r0 << 1)));
            r3 = r7 + (r0 << 1);
            r2 = t20;
            r5 = ((t20 == 0x51) ? 1 : r5);
            r0 = ((t20 == 0x51) ? (r0 + 2) : r0);
            if (t20 == 0x51) goto L_37530c;
        }
    }
    if (r0 != r1) {
        t21 = *G<u32>(r4 + 0xc);
        t22 = *G<u16>(t21 + (r0 << 1));
        r1 = t21;
        r2 = t22;
        if (t22 == 0x5c) goto L_375388;
    }
    t24 = *G<u16>(*G<u32>(r4 + 0xc) + (r0 << 1));
    r1 = t24;
    if ((t24 == 0x20) || (t24 == 0x3000)) goto L_375420;
    goto L_375398;
L_375388:
    t25 = *G<u16>(r1 + (r7 + (r0 << 1)));
    r0 = t25;
    if (t25 == 0x45) goto L_375418;
L_375398:
    t27 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_375480;
    *G<u32>(r0) = *G<u32>(r4);
    *G<u32>(r0 + 4) = r4;
    *G<u32>(r4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r0;
    *G<u32>(fr + 0) = r0;
    t30 = *G<u32>(r4 + 0xc);
    t32 = *G<u16>(t30 + (*G<u32>(r4 + 0x10) << 1));
    r2 = t32;
    r1 = fr + 0;
    r0 = r4;
    r3 = t32 - 0x20;
    if ((t32 - 0x20) > 0x5e) goto L_375428;
    t33 = *G<u32>((r8 + (r2 << 3)) - 0xfc);
    if ((t33 & 1) == 0) { t34 = *G<u32>((r8 + (r2 << 3)) - 0x100); }
    r2 = (((t33 & 1) == 0) ? t34 : (r8 + (r2 << 3)));
    r3 = t33;
    r0 = r4 + (u32)((s32)t33 >> 1);
    if ((t33 & 1) != 0) {
        t35 = *G<u32>(r0);
        t37 = *G<u32>(t35 + *G<u32>(r2 - 0x100));
        r3 = t35;
        r2 = t37;
    }
    t38 = fcallx(r2, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_375430;
L_375418:
    r0 = 2;
L_37541c:
    return r0;
L_375420:
    r0 = r0 + 1;
    goto L_37530c;
L_375428:
    t39 = (u32)sub_375A84(r0, r1);
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_375430:
    if (r0 != 0) goto L_37541c;
L_375438:
    t40 = *G<u32>(r4 + 0x10);
    t41 = *G<u32>(r4 + 0x14);
    r0 = t40;
    r1 = t41;
    if (t40 != t41) goto L_37525c;
L_375444:
    t43 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 != 0) {
        *G<u32>(r0) = *G<u32>(r4);
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r4) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        *G<u8>(r0 + 8) = 0x12;
        return 0;
    }
L_375480:
    return 1;
}

// 0x37548c: machine-generated draft
GFUNC(0x37548c, u32, sub_37548C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_3754c8{}, cnd_3754f0{}, cnd_375548{}, cnd_375554{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = t1 + 1;
    r2 = t1 + 1;
    r12 = t2;
    if ((t1 + 1) != t2) {
        t3 = *G<u32>(r0 + 0xc);
        t4 = *G<u16>(t3 + (r2 << 1));
        r4 = t3;
        r5 = 0xffff;
        r7 = 0;
        r3 = t4;
        r6 = t4 - 0x30;
        if ((t4 - 0x30) <= 3) {
            *G<u32>(r0 + 0x10) = r2 + 1;
            cnd_3754c8 = (r2 + 1) == r12;
            r3 = r2 + 1;
            r2 = (u32)(u16)r6;
            if (!(cnd_3754c8)) {
                t5 = *G<u16>(r4 + (r3 << 1));
                r6 = t5 - 0x30;
                if ((t5 - 0x30) <= 7) {
                    *G<u32>(r0 + 0x10) = r3 + 1;
                    cnd_3754f0 = (r3 + 1) == r12;
                    r2 = (u32)(u16)((r5 & (r2 << 3)) | r6);
                    r3 = r3 + 1;
                    if (!(cnd_3754f0)) {
                        t6 = *G<u16>(r4 + (r3 << 1));
                        r12 = t6 - 0x30;
                        if ((t6 - 0x30) <= 7) {
                            *G<u32>(r0 + 0x10) = r3 + 1;
                            r2 = (u32)(u16)((r5 & (r2 << 3)) | r12);
                            r3 = r3 + 1;
                        }
                    }
                }
            }
            *G<u8>(*G<u32>(r1) + 8) = r7;
            t8 = *G<u32>(r1);
            *G<u16>(t8 + 0xa) = r2;
            r0 = t8;
        } else {
            cnd_375548 = (r3 - 0x34) > 3;
            r3 = r3 - 0x34;
            if (cnd_375548) goto L_3755ac;
            *G<u32>(r0 + 0x10) = r2 + 1;
            cnd_375554 = (r2 + 1) == r12;
            r2 = r2 + 1;
            r3 = (u32)(u16)r6;
            if (!(cnd_375554)) {
                t9 = *G<u16>(r4 + (r2 << 1));
                r12 = t9 - 0x30;
                if ((t9 - 0x30) <= 7) {
                    *G<u32>(r0 + 0x10) = r2 + 1;
                    r4 = r2 + 1;
                    r2 = (r5 & (r3 << 3)) | r12;
                    r3 = (u32)(u16)((r5 & (r3 << 3)) | r12);
                }
            }
            *G<u8>(*G<u32>(r1) + 8) = r7;
            t11 = *G<u32>(r1);
            *G<u16>(t11 + 0xa) = r3;
            r0 = t11;
        }
        return 0;
    }
L_3755ac:
    return 7;
}

// 0x3755bc: machine-generated draft
GFUNC(0x3755bc, u32, sub_3755BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0x11;
    *G<u8>(*G<u32>(r1) + 0xa) = 4;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x3755e8: machine-generated draft
GFUNC(0x3755e8, u32, sub_3755E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0x11;
    *G<u8>(*G<u32>(r1) + 0xa) = 3;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375614: machine-generated draft
GFUNC(0x375614, u32, sub_375614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 8;
    *G<u8>(*G<u32>(r1) + 0xa) = 1;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375640: machine-generated draft
// not decompiled yet: sub_37866C
GFUNC(0x375640, u32, sub_375640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_375678{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = t1 + 1;
    r4 = r0;
    r5 = r1;
    r6 = 8;
    r0 = t1 + 1;
    r1 = t2;
    if ((t1 + 1) != t2) {
        t3 = *G<u32>(r4 + 0xc);
        t4 = *G<u16>(t3 + (r0 << 1));
        r2 = t3;
        r3 = t4;
        if (t4 == 0x7b) {
            *G<u32>(r4 + 0x10) = r0 + 1;
            cnd_375678 = (r0 + 1) == r1;
            r0 = r0 + 1;
            if (!(cnd_375678)) {
                t5 = (u32)sub_37866C(r2 + (r0 << 1), r1 - r0, fr + 0, r3);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 0x85) {
                    *G<u8>(*G<u32>(r5) + 8) = r6;
                    *G<u8>(*G<u32>(r5) + 0xa) = r0;
                    t8 = *G<u32>(r4 + 0x10);
                    t9 = *G<u32>(fr + 0);
                    *G<u32>(r4 + 0x10) = t8 + t9;
                    r2 = t9;
                    r1 = 0;
                    r0 = t8 + t9;
                    goto L_3756cc;
                }
            }
        }
    }
    r1 = 9;
L_3756cc:
    return r1;
}

// 0x3756d4: machine-generated draft
GFUNC(0x3756d4, u32, sub_3756D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 8;
    *G<u8>(*G<u32>(r1) + 0xa) = 2;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375700: machine-generated draft
GFUNC(0x375700, u32, sub_375700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 8;
    *G<u8>(*G<u32>(r1) + 0xa) = 3;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x37572c: machine-generated draft
GFUNC(0x37572c, u32, sub_37572C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0x11;
    *G<u8>(*G<u32>(r1) + 0xa) = 6;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375758: machine-generated draft
GFUNC(0x375758, u32, sub_375758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0;
    *G<u16>(*G<u32>(r1) + 0xa) = 7;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375784: machine-generated draft
GFUNC(0x375784, u32, sub_375784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0x11;
    *G<u8>(*G<u32>(r1) + 0xa) = 2;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x3757b0: machine-generated draft
GFUNC(0x3757b0, u32, sub_3757B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = t1 + 1;
    r2 = t1 + 1;
    r3 = t2;
    if ((t1 + 1) != t2) {
        t3 = *G<u32>(r0 + 0xc);
        t4 = *G<u16>(t3 + (r2 << 1));
        r3 = t3;
        r2 = t4 - 0x41;
        if ((t4 - 0x41) <= 0x1e) {
            *G<u8>(*G<u32>(r1) + 8) = 0;
            t6 = *G<u32>(r0 + 0xc);
            t7 = *G<u32>(r0 + 0x10);
            t8 = *G<u32>(r1);
            *G<u16>(t8 + 0xa) = (u32)*G<u16>(t6 + (t7 << 1)) - 0x40;
            *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
            return 0;
        }
    }
    return 8;
}

// 0x37581c: machine-generated draft
GFUNC(0x37581c, u32, sub_37581C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 7;
    *G<u8>(*G<u32>(r1) + 0xa) = 1;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375848: machine-generated draft
GFUNC(0x375848, u32, sub_375848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0;
    *G<u16>(*G<u32>(r1) + 0xa) = 0x1b;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375874: machine-generated draft
GFUNC(0x375874, u32, sub_375874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0;
    *G<u16>(*G<u32>(r1) + 0xa) = 0xc;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x3758a0: machine-generated draft
GFUNC(0x3758a0, u32, sub_3758A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0;
    *G<u16>(*G<u32>(r1) + 0xa) = 0xa;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x3758cc: machine-generated draft
// not decompiled yet: sub_37866C
GFUNC(0x3758cc, u32, sub_3758CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_375904{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = t1 + 1;
    r4 = r0;
    r5 = r1;
    r6 = 7;
    r0 = t1 + 1;
    r1 = t2;
    if ((t1 + 1) != t2) {
        t3 = *G<u32>(r4 + 0xc);
        t4 = *G<u16>(t3 + (r0 << 1));
        r2 = t3;
        r3 = t4;
        if (t4 == 0x7b) {
            *G<u32>(r4 + 0x10) = r0 + 1;
            cnd_375904 = (r0 + 1) == r1;
            r0 = r0 + 1;
            if (!(cnd_375904)) {
                t5 = (u32)sub_37866C(r2 + (r0 << 1), r1 - r0, fr + 0, r3);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 0x85) {
                    *G<u8>(*G<u32>(r5) + 8) = r6;
                    *G<u8>(*G<u32>(r5) + 0xa) = r0;
                    t8 = *G<u32>(r4 + 0x10);
                    t9 = *G<u32>(fr + 0);
                    *G<u32>(r4 + 0x10) = t8 + t9;
                    r2 = t9;
                    r1 = 0;
                    r0 = t8 + t9;
                    goto L_375958;
                }
            }
        }
    }
    r1 = 9;
L_375958:
    return r1;
}

// 0x375960: machine-generated draft
GFUNC(0x375960, u32, sub_375960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0;
    *G<u16>(*G<u32>(r1) + 0xa) = 0xd;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x37598c: machine-generated draft
GFUNC(0x37598c, u32, sub_37598C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 7;
    *G<u8>(*G<u32>(r1) + 0xa) = 2;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x3759b8: machine-generated draft
GFUNC(0x3759b8, u32, sub_3759B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0;
    *G<u16>(*G<u32>(r1) + 0xa) = 9;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x3759e4: machine-generated draft
// not decompiled yet: sub_375F08
GFUNC(0x3759e4, u32, sub_3759E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = t1 + 1;
    r2 = t1 + 1;
    r3 = t2;
    r0 = (((t1 + 1) == t2) ? 6 : r0);
    if ((t1 + 1) != t2) {
        return sub_375F08(r0, r1, 4);
    }
    return r0;
}

// 0x375a08: machine-generated draft
GFUNC(0x375a08, u32, sub_375A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 7;
    *G<u8>(*G<u32>(r1) + 0xa) = 3;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375a34: machine-generated draft
// not decompiled yet: sub_375F08
GFUNC(0x375a34, u32, sub_375A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = t1 + 1;
    r2 = t1 + 1;
    r3 = t2;
    r0 = (((t1 + 1) == t2) ? 6 : r0);
    if ((t1 + 1) != t2) {
        return sub_375F08(r0, r1, 2);
    }
    return r0;
}

// 0x375a58: machine-generated draft
GFUNC(0x375a58, u32, sub_375A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 0x11;
    *G<u8>(*G<u32>(r1) + 0xa) = 5;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375a84: machine-generated draft
GFUNC(0x375a84, u32, sub_375A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    *G<u8>(*G<u32>(r1) + 8) = 0;
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(r1);
    *G<u16>(t4 + 0xa) = *G<u16>(t2 + (t3 << 1));
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375ab8: machine-generated draft
GFUNC(0x375ab8, u32, sub_375AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    if ((s32)t1 <= (s32)0) { *G<u8>(t2 + 8) = (((s32)t1 <= (s32)0) ? 0xc : r1); }
    r3 = t1;
    r2 = t2;
    r1 = (((s32)t1 <= (s32)0) ? 0xc : r1);
    if ((s32)t1 > (s32)0) {
        *G<u8>(r2 + 8) = 0;
        t3 = *G<u32>(r1);
        *G<u16>(t3 + 0xa) = 0x2a;
        r12 = 0;
        r1 = t3;
        r3 = 0x2a;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375af8: machine-generated draft
GFUNC(0x375af8, u32, sub_375AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    if ((s32)t1 <= (s32)0) { *G<u8>(t2 + 8) = (((s32)t1 <= (s32)0) ? 0xb : r1); }
    r3 = t1;
    r2 = t2;
    r1 = (((s32)t1 <= (s32)0) ? 0xb : r1);
    if ((s32)t1 > (s32)0) {
        *G<u8>(r2 + 8) = 0;
        t3 = *G<u32>(r1);
        *G<u16>(t3 + 0xa) = 0x3f;
        r12 = 0;
        r1 = t3;
        r3 = 0x3f;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}
