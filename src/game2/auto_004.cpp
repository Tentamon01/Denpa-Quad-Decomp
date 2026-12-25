// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x118034: machine-generated draft
GFUNC(0x118034, u32, sub_118034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d030) = 0;
    return 0;
}

// 0x118048: machine-generated draft
GFUNC(0x118048, u32, sub_118048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x54d033);
}

// 0x118058: machine-generated draft
// not decompiled yet: sub_125D78, sub_125DFC, sub_126098, sub_316704, sub_31684C, sub_31A2C0, sub_31A2EC, sub_31A338, sub_31D9B0, sub_31DE5C
GFUNC(0x118058, u32, sub_118058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)(s32)*G<s8>(0x54d078);
    if (t1 != 0) { *G<u8>(0x54d078) = 0; }
    r5 = 0;
    r4 = 0x54d078;
    r6 = t1;
    r7 = ((t1 != 0) ? 0 : r7);
    if (t1 != 0) {
        t2 = (u32)sub_31A2EC(3);
        t3 = (u32)sub_31A2C0(r7, 0, r2);
        r0 = t3;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t4 = (u32)sub_31DE5C(0, 0, r2);
    t5 = *G<u32>(r4 + 0x38);
    if (t5 != 0) { t6 = *G<u32>(r4 + 0x78); }
    if (t5 != 0) { t7 = fcall(t5, ((t5 != 0) ? t6 : t4)); }
    *G<u32>(fr + 0) = r5;
    t8 = (u32)sub_125D78(2, 0, fr + 8, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = *G<u32>(fr + 8);
    if (t9 != 0) { t10 = *G<u32>(fr + 4); }
    r1 = t10;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x54d010;
    if (!((t9 != 0) && (t9 != t10))) {
        t11 = (u32)sub_31684C(0, 0, r2);
        t13 = (u32)sub_316704(0, 0, *G<u32>(r7));
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t14 = (u32)sub_126098(r0, 0, r2);
        t15 = *G<u32>(fr + 8);
        t17 = (u32)sub_125DFC(t15, 0, 0, *G<u32>(r7));
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0x90);
    t19 = *G<u32>(r4 + 0x94);
    *G<u32>(fr + 8) = t18;
    *G<u32>(fr + 0xc) = t19;
    *G<u32>(fr + 0) = r5;
    t20 = (u32)sub_31D9B0(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t20;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (r6 != 0) {
        *G<u8>(r4) = 1;
        return sub_31A338();
    }
    return r0;
}

// 0x118164: machine-generated draft
GFUNC(0x118164, u32, sub_118164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d02f) = 1;
    return 1;
}

// 0x118178: machine-generated draft
GFUNC(0x118178, u32, sub_118178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d02f);
    return t1;
}

// 0x118188: machine-generated draft
GFUNC(0x118188, u32, sub_118188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d02f) = 0;
    return 0;
}

// 0x11819c: machine-generated draft
GFUNC(0x11819c, u32, sub_11819C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d031) = 1;
    return 1;
}

// 0x1181b0: machine-generated draft
// not decompiled yet: sub_3165C0
GFUNC(0x1181b0, u32, sub_1181B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u8>(fr + 0xc) = r1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_3165C0(5, fr + 8, 8, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t1;
}

// 0x1181e4: machine-generated draft
// not decompiled yet: sub_126234, sub_32030C, sub_32037C, sub_3203E4
GFUNC(0x1181e4, u32, sub_1181E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_3203E4(0, 0, r2);
    *G<u32>(fr + 0) = fr + 4;
    t2 = (u32)sub_126234(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_32037C(t2, 0x118224); }
    t5 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)(s32)*G<s8>(fr + 4);
    return t6;
}

// 0x118238: machine-generated draft
GFUNC(0x118238, u32, sub_118238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x54d02b);
}

// 0x118248: machine-generated draft
GFUNC(0x118248, u32, sub_118248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d02c) = r0;
    return r0;
}

// 0x118258: machine-generated draft
GFUNC(0x118258, u32, sub_118258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d02b) = r0;
    return r0;
}

// 0x118268: machine-generated draft
GFUNC(0x118268, u32, sub_118268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d02b) = 0;
    return 0;
}

// 0x11827c: machine-generated draft
// not decompiled yet: sub_1259C0
GFUNC(0x11827c, u32, sub_11827C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x54d009);
    r0 = ((t1 == 0) ? 0 : 0x54d008);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 1) = 0;
        return sub_1259C0();
    }
    return r0;
}

// 0x1182a4: machine-generated draft
GFUNC(0x1182a4, u32, sub_1182A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d02a) = r0;
    return r0;
}

// 0x1182b4: machine-generated draft
GFUNC(0x1182b4, u32, sub_1182B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d02a) = 0;
    return 0;
}

// 0x1182c8: machine-generated draft
// not decompiled yet: sub_126360, sub_32030C, sub_32037C, sub_3203C4, sub_3203E4
GFUNC(0x1182c8, u32, sub_1182C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_3203E4(0, 0, r2);
    t2 = (u32)sub_3203C4();
    t3 = (u32)sub_126360(t2);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_32037C(t3, 0x1182e0); }
    return sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1183a4: machine-generated draft
// not decompiled yet: sub_126290, sub_32030C, sub_3203C4, sub_3203E4
GFUNC(0x1183a4, u32, sub_1183A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = (u32)sub_3203E4(0, 0, r2);
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_3203C4();
    *G<u32>(fr + 0) = (((r2 == 0) || (r3 == 0)) ? 0 : r3);
    *G<u32>(fr + 4) = ((t1 == 0) ? (fr + 0x1c) : t1);
    *G<u32>(fr + 8) = ((t2 == 0) ? (fr + 0xc) : t2);
    t5 = (u32)sub_126290(((r0 == 0) ? (fr + 0x10) : r0), t4, ((r1 == 0) ? (fr + 0x14) : r1), (((r2 == 0) || (r3 == 0)) ? (fr + 0x18) : r2), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t7 = *G<u32>(fr + 0xc);
    if (t7 != 0) { t8 = os_close(t7); }
    t9 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t5;
}

// 0x118440: machine-generated draft
GFUNC(0x118440, float, sub_118440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r12{};
    float f2{}, f3{}, f4{};
    u32 t1{}, t2{};
    float t3{}, t4{};
    bool cnd_118460{}, cnd_118548{};
    const Frame fr(20, 8);   // 12 bytes of locals, 2 stack arguments
    *G<u32>(fr + 12) = a4;
    *G<u32>(fr + 16) = a5;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0xc);
    r4 = t1;
    r12 = t2;
    f0 = 0.0f;
    f3 = 1.0f;
    r5 = t1 - t2;
    if ((s32)r2 < (s32)0) {
        cnd_118460 = (s32)(0 - r2) <= (s32)r12;
        f1 = (((s32)(0 - r2) <= (s32)r12) ? f0 : f1);
        r2 = 0 - r2;
        if (!(cnd_118460)) {
            f1 = (((s32)r4 <= (s32)r2) ? f3 : f1);
            if ((s32)r4 > (s32)r2) {
                f1 = (float)(s32)(r2 - r12) / (float)(s32)r5;
                f2 = (float)(s32)(r2 - r12);
                f4 = (float)(s32)r5;
                r2 = r2 - r12;
            }
        }
        *G<float>(r0) = -f1;
        f1 = -f1;
    } else {
        f1 = (((s32)r2 <= (s32)r12) ? f0 : f1);
        if ((s32)r2 > (s32)r12) {
            f1 = (((s32)r4 <= (s32)r2) ? f3 : f1);
            if ((s32)r4 > (s32)r2) {
                f1 = (float)(s32)(r2 - r12) / (float)(s32)r5;
                f2 = (float)(s32)(r2 - r12);
                f4 = (float)(s32)r5;
                r2 = r2 - r12;
            }
        }
        *G<float>(r0) = f1;
    }
    if ((s32)r3 < (s32)0) {
        r2 = 0 - r3;
        if ((s32)(0 - r3) > (s32)r12) {
            f0 = (((s32)r4 <= (s32)r2) ? f3 : f0);
            if ((s32)r4 > (s32)r2) {
                f0 = (float)(s32)(r2 - r12) / (float)(s32)r5;
                f1 = (float)(s32)(r2 - r12);
                f2 = (float)(s32)r5;
                r2 = r2 - r12;
            }
        }
        *G<float>(r1) = -f0;
        f0 = -f0;
    } else {
        if ((s32)r3 > (s32)r12) {
            f0 = (((s32)r4 <= (s32)r3) ? f3 : f0);
            if ((s32)r4 > (s32)r3) {
                r2 = r3 - r12;
                f0 = (float)(s32)(r3 - r12) / (float)(s32)r5;
                f1 = (float)(s32)(r3 - r12);
                f2 = (float)(s32)r5;
            }
        }
        *G<float>(r1) = f0;
    }
    t3 = *G<float>(r0);
    cnd_118548 = (s32)f2u(sqrtf(((t3 * t3) + f0 * f0))) <= (s32)0x3f800000;
    f2 = t3;
    f1 = (t3 * t3) + f0 * f0;
    r2 = f2u(sqrtf(((t3 * t3) + f0 * f0)));
    f0 = sqrtf(((t3 * t3) + f0 * f0));
    if (!(cnd_118548)) {
        *G<float>(r0) = f2 / f0;
        t4 = *G<float>(r1);
        *G<float>(r1) = t4 / f0;
        f1 = t4 / f0;
        f2 = t4;
        f0 = f3;
    }
    return f0;
}

// 0x11858c: machine-generated draft
GFUNC(0x11858c, u32, sub_11858C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1185dc{}, cnd_118658{}, cnd_118670{}, cnd_1186e8{};
    u32 fl_1185b4a{}, fl_1185b4b{};
    const Frame fr(80, 8);   // 72 bytes of locals, 2 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(t1) = 0;
    r12 = 0;
    r3 = t1;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 4) = (((s32)r2 > (s32)7) ? 7 : r2);
        r2 = (((s32)r2 > (s32)7) ? 7 : r2);
    L_1185b4:
        t2 = *G<u32>(r0 + 0x10);
        *G<u32>(fr + 0xc) = t2;
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 8) = t5;
        *G<u32>(fr + 0) = t6;
        fl_1185b4a = t2;
        fl_1185b4b = 0;
        r4 = t2;
        r8 = t3;
        r9 = t4;
        r2 = t5;
        r3 = t6;
        r6 = t4;
        if ((s32)t2 <= (s32)0) {
            if (fl_1185b4a != fl_1185b4b) goto L_11872c;
            t7 = *G<u32>(fr + 0);
            cnd_1185dc = ((t7 ^ r6) | (r2 ^ r8)) != 0;
            r3 = r2 ^ r8;
            r2 = (t7 ^ r6) | (r2 ^ r8);
            if (!(cnd_1185dc)) {
                r4 = (((s32)r6 >= (s32)0) ? 7 : r4);
                if ((s32)r6 < (s32)0) goto L_11872c;
            }
        }
        t8 = *G<u32>(fr + 0x48);
        t9 = *G<u32>(t8);
        t10 = *G<u32>(t8 + 4);
        t11 = t10;
        t12 = r6;
        t13 = ((t9 >= r8) ? 0 : 1);
        r3 = t10;
        r2 = t9;
        r12 = (t11 - t12) - t13;
        if (!(((s64)(s32)t11 - (s32)t12 - t13) < 0)) {
            t15 = *G<u32>(*G<u32>(fr + 0x4c));
            r2 = t15;
            r9 = r4 - t15;
        } else {
            t16 = *G<u32>(fr + 0);
            r12 = t16;
            r9 = (((s32)t16 < (s32)0) ? (r4 + 1) : r9);
            if ((s32)t16 >= (s32)0) {
                t17 = *G<u32>(fr + 8);
                t18 = r3;
                t19 = r12;
                t20 = ((r2 >= t17) ? 0 : 1);
                if ((((s64)(s32)t18 - (s32)t19 - t20) < 0)) { t21 = *G<u32>(fr + 4); }
                r14 = t17;
                r2 = (t18 - t19) - t20;
                r9 = ((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : r9);
                if (!(((s64)(s32)t18 - (s32)t19 - t20) < 0)) {
                    t23 = *G<u32>(*G<u32>(fr + 0x4c));
                    r2 = r4 - t23;
                    r9 = (r4 - t23) + 8;
                }
            }
        }
        t24 = *G<u32>(fr + 4);
        cnd_118658 = (s32)(((s32)r9 > (s32)t24) ? t24 : r9) <= (s32)0;
        r2 = t24;
        r5 = 0;
        r9 = (((s32)r9 > (s32)t24) ? t24 : r9);
        if (!(cnd_118658)) {
        L_118670:
            t25 = (((r4 - r5) + 8) + ((u32)((s32)((r4 - r5) + 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            t26 = *G<u32>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x28);
            *G<u32>(r1 + (r5 << 4)) = t26;
            *G<u32>((r1 + (r5 << 4)) + 4) = *G<u32>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x2c);
            t28 = *G<u32>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x30);
            *G<u32>((r1 + (r5 << 4)) + 8) = t28;
            *G<u16>((r1 + (r5 << 4)) + 0xc) = *G<u16>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x34);
            t30 = *G<u16>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x36);
            *G<u16>((r1 + (r5 << 4)) + 0xe) = t30;
            cnd_118670 = (s32)r9 > (s32)(r5 + 1);
            r2 = t30;
            r7 = r1 + (r5 << 4);
            r3 = t28;
            r10 = t26;
            r14 = (r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x30;
            r11 = (r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x36;
            r5 = r5 + 1;
            if (cnd_118670) goto L_118670;
        }
        t31 = *G<u32>(r0 + 0x10);
        t32 = *G<u32>(r0);
        t33 = *G<u32>(r0 + 4);
        t34 = *G<u32>(r0 + 8);
        t35 = *G<u32>(r0 + 0xc);
        t36 = *G<u32>(fr + 0xc);
        r12 = t31;
        r2 = t32;
        r3 = t33;
        r10 = t34;
        r11 = t35;
        r14 = t36;
        if (t31 != t36) goto L_1185b4;
        cnd_1186e8 = ((r2 ^ r8) | (r3 ^ r6)) != 0;
        r2 = (r2 ^ r8) | (r3 ^ r6);
        r3 = r3 ^ r6;
        if (cnd_1186e8) goto L_1185b4;
        t37 = *G<u32>(fr + 8);
        t38 = *G<u32>(fr + 0);
        r3 = t37 ^ r10;
        r2 = (t38 ^ r11) | (t37 ^ r10);
        if (((t38 ^ r11) | (t37 ^ r10)) != 0) goto L_1185b4;
        t39 = *G<u32>(fr + 0x20);
        t40 = *G<u32>(fr + 0x48);
        *G<u32>(t39) = r9;
        *G<u32>(t40 + 4) = r6;
        *G<u32>(t40) = r8;
        t41 = *G<u32>(fr + 0x4c);
        *G<u32>(t41) = r4;
        r1 = t39;
        r0 = t41;
    }
L_11872c:
    return r0;
}

// 0x118734: machine-generated draft
EXTRA_RESULTS(0x118734, 2)
GFUNC(0x118734, u32, sub_118734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_118790{}, cnd_118804{}, cnd_11881c{}, cnd_1188ac{}, cnd_1188bc{};
    u32 fl_11875ca{}, fl_11875cb{};
    const Frame fr(80, 8);   // 72 bytes of locals, 2 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(t1) = 0;
    r3 = 0;
    r1 = t1;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 4) = (((s32)r2 > (s32)7) ? 7 : r2);
        r2 = (((s32)r2 > (s32)7) ? 7 : r2);
    L_11875c:
        t2 = *G<u32>(r0 + 0x10);
        *G<u32>(fr + 0xc) = t2;
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 8) = t5;
        *G<u32>(fr + 0) = t6;
        fl_11875ca = t2;
        fl_11875cb = 0;
        r6 = t2;
        r2 = t5;
        r3 = t6;
        r1 = t6;
        r11 = t3;
        r10 = t4;
        if ((s32)t2 <= (s32)0) {
            if (fl_11875ca != fl_11875cb) goto L_1188f0;
            cnd_118790 = ((r1 ^ r10) | (r2 ^ r11)) != 0;
            r1 = (r1 ^ r10) | (r2 ^ r11);
            r2 = r2 ^ r11;
            if (!(cnd_118790)) {
                r6 = (((s32)r10 >= (s32)0) ? 7 : r6);
                if ((s32)r10 < (s32)0) goto L_1188f0;
            }
        }
        t7 = *G<u32>(fr + 0x48);
        t8 = *G<u32>(t7);
        t9 = *G<u32>(t7 + 4);
        t10 = t9;
        t11 = r10;
        t12 = ((t8 >= r11) ? 0 : 1);
        r2 = t9;
        r1 = t8;
        r3 = (t10 - t11) - t12;
        if (!(((s64)(s32)t10 - (s32)t11 - t12) < 0)) {
            t14 = *G<u32>(*G<u32>(fr + 0x4c));
            r1 = t14;
            r7 = r6 - t14;
        } else {
            t15 = *G<u32>(fr + 0);
            r3 = t15;
            r7 = (((s32)t15 < (s32)0) ? (r6 + 1) : r7);
            if ((s32)t15 >= (s32)0) {
                t16 = *G<u32>(fr + 8);
                t17 = r2;
                t18 = r3;
                t19 = ((r1 >= t16) ? 0 : 1);
                if ((((s64)(s32)t17 - (s32)t18 - t19) < 0)) { t20 = *G<u32>(fr + 4); }
                r12 = t16;
                r1 = (t17 - t18) - t19;
                r7 = ((((s64)(s32)t17 - (s32)t18 - t19) < 0) ? t20 : r7);
                if (!(((s64)(s32)t17 - (s32)t18 - t19) < 0)) {
                    t22 = *G<u32>(*G<u32>(fr + 0x4c));
                    r1 = r6 - t22;
                    r7 = (r6 - t22) + 8;
                }
            }
        }
        t23 = *G<u32>(fr + 4);
        cnd_118804 = (s32)(((s32)r7 > (s32)t23) ? t23 : r7) <= (s32)0;
        r1 = t23;
        r8 = 0;
        r7 = (((s32)r7 > (s32)t23) ? t23 : r7);
        if (!(cnd_118804)) {
        L_11881c:
            t24 = (((r6 - r8) + 8) + ((u32)((s32)((r6 - r8) + 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            t25 = (((r6 - r8) + 8) - t24) + ((((r6 - r8) + 8) - t24) << 1);
            t26 = *G<u32>(fr + 0x18);
            t27 = *G<u16>((r0 + (t25 << 2)) + 0x18);
            *G<u16>(t26 + ((r8 + (r8 << 1)) << 2)) = t27;
            *G<u16>((t26 + ((r8 + (r8 << 1)) << 2)) + 2) = *G<u16>((r0 + (t25 << 2)) + 0x1a);
            *G<u16>((t26 + ((r8 + (r8 << 1)) << 2)) + 4) = *G<u16>((r0 + (t25 << 2)) + 0x1c);
            *G<u8>((t26 + ((r8 + (r8 << 1)) << 2)) + 6) = *G<u8>((r0 + (t25 << 2)) + 0x1e);
            *G<u8>((t26 + ((r8 + (r8 << 1)) << 2)) + 7) = *G<u8>((r0 + (t25 << 2)) + 0x1f);
            *G<u8>((t26 + ((r8 + (r8 << 1)) << 2)) + 8) = *G<u8>((r0 + (t25 << 2)) + 0x20);
            t33 = *G<u8>((r0 + (t25 << 2)) + 0x21);
            *G<u8>((t26 + ((r8 + (r8 << 1)) << 2)) + 9) = t33;
            cnd_11881c = (s32)r7 > (s32)(r8 + 1);
            r1 = t33;
            r2 = r8 + (r8 << 1);
            r3 = t25;
            r4 = r0 + (t25 << 2);
            r9 = t27;
            r5 = t26 + ((r8 + (r8 << 1)) << 2);
            r8 = r8 + 1;
            if (cnd_11881c) goto L_11881c;
        }
        t34 = *G<u32>(r0 + 0x10);
        t35 = *G<u32>(r0);
        t36 = *G<u32>(r0 + 4);
        t37 = *G<u32>(r0 + 8);
        t38 = *G<u32>(r0 + 0xc);
        t39 = *G<u32>(fr + 0xc);
        r14 = t34;
        r2 = t37;
        r3 = t38;
        r1 = t35;
        r12 = t36;
        r4 = t39;
        if (t34 != t39) goto L_11875c;
        cnd_1188ac = ((r1 ^ r11) | (r12 ^ r10)) != 0;
        r1 = (r1 ^ r11) | (r12 ^ r10);
        r12 = r12 ^ r10;
        if (cnd_1188ac) goto L_11875c;
        t40 = *G<u32>(fr + 8);
        t41 = *G<u32>(fr + 0);
        cnd_1188bc = ((t41 ^ r3) | (r2 ^ t40)) != 0;
        r12 = t40;
        r1 = (t41 ^ r3) | (r2 ^ t40);
        r2 = r2 ^ t40;
        if (cnd_1188bc) goto L_11875c;
        t42 = *G<u32>(fr + 0x20);
        t43 = *G<u32>(fr + 0x48);
        *G<u32>(t42) = r7;
        *G<u32>(t43 + 4) = r10;
        *G<u32>(t43) = r11;
        t44 = *G<u32>(fr + 0x4c);
        *G<u32>(t44) = r6;
        r1 = t42;
        r0 = t44;
    }
L_1188f0:
    return (xr.r1 = r1, r0);
}

// 0x1188f8: machine-generated draft
GFUNC(0x1188f8, u32, sub_1188F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1189bc{}, cnd_1189d4{}, cnd_118a2c{};
    u32 fl_118920a{}, fl_118920b{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(t1) = 0;
    r12 = 0;
    r3 = t1;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 0) = (((s32)r2 > (s32)7) ? 7 : r2);
        r2 = (((s32)r2 > (s32)7) ? 7 : r2);
    L_118920:
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        fl_118920a = t2;
        fl_118920b = 0;
        r9 = t2;
        r2 = t5;
        r3 = t6;
        r4 = t2;
        r5 = t3;
        r14 = t4;
        r11 = t5;
        r10 = t6;
        if ((s32)t2 <= (s32)0) {
            if (fl_118920a != fl_118920b) goto L_118a64;
            r2 = (r5 ^ r11) | (r14 ^ r10);
            r3 = r14 ^ r10;
            if (((r5 ^ r11) | (r14 ^ r10)) == 0) {
                r4 = (((s32)r14 >= (s32)0) ? 7 : r4);
                if ((s32)r14 < (s32)0) goto L_118a64;
            }
        }
        t7 = *G<u32>(fr + 0x38);
        t8 = *G<u32>(t7);
        t9 = *G<u32>(t7 + 4);
        t10 = t9;
        t11 = r14;
        t12 = ((t8 >= r5) ? 0 : 1);
        r2 = t9;
        r3 = t8;
        r12 = (t10 - t11) - t12;
        if (!(((s64)(s32)t10 - (s32)t11 - t12) < 0)) {
            t14 = *G<u32>(*G<u32>(fr + 0x3c));
            r2 = t14;
            r8 = r4 - t14;
        } else {
            r8 = (((s32)r10 < (s32)0) ? (r4 + 1) : r8);
            if ((s32)r10 >= (s32)0) {
                t15 = r2;
                t16 = r10;
                t17 = ((r3 >= r11) ? 0 : 1);
                if ((((s64)(s32)t15 - (s32)t16 - t17) < 0)) { t18 = *G<u32>(fr + 0); }
                r3 = r3 - r11;
                r2 = (t15 - t16) - t17;
                r8 = ((((s64)(s32)t15 - (s32)t16 - t17) < 0) ? t18 : r8);
                if (!(((s64)(s32)t15 - (s32)t16 - t17) < 0)) {
                    t20 = *G<u32>(*G<u32>(fr + 0x3c));
                    r2 = r4 - t20;
                    r8 = (r4 - t20) + 8;
                }
            }
        }
        t21 = *G<u32>(fr + 0);
        cnd_1189bc = (s32)(((s32)r8 > (s32)t21) ? t21 : r8) <= (s32)0;
        r2 = t21;
        r12 = 0;
        r8 = (((s32)r8 > (s32)t21) ? t21 : r8);
        if (!(cnd_1189bc)) {
        L_1189d4:
            t22 = (((r4 - r12) + 8) + ((u32)((s32)((r4 - r12) + 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            t23 = *G<u16>((r0 + ((((r4 - r12) + 8) - t22) << 3)) + 0x20);
            *G<u16>(r1 + (r12 << 3)) = t23;
            *G<u16>((r1 + (r12 << 3)) + 2) = *G<u16>((r0 + ((((r4 - r12) + 8) - t22) << 3)) + 0x22);
            t25 = *G<u8>((r0 + ((((r4 - r12) + 8) - t22) << 3)) + 0x24);
            *G<u8>((r1 + (r12 << 3)) + 4) = t25;
            cnd_1189d4 = (s32)r8 > (s32)(r12 + 1);
            r2 = t25;
            r7 = r1 + (r12 << 3);
            r3 = r0 + ((((r4 - r12) + 8) - t22) << 3);
            r6 = t23;
            r12 = r12 + 1;
            if (cnd_1189d4) goto L_1189d4;
        }
        t26 = *G<u32>(r0 + 0x10);
        t27 = *G<u32>(r0);
        t28 = *G<u32>(r0 + 4);
        t29 = *G<u32>(r0 + 8);
        t30 = *G<u32>(r0 + 0xc);
        r12 = t26;
        r2 = t27;
        r3 = t28;
        r6 = t29;
        r7 = t30;
        if (t26 != r9) goto L_118920;
        cnd_118a2c = ((r2 ^ r5) | (r3 ^ r14)) != 0;
        r2 = (r2 ^ r5) | (r3 ^ r14);
        r3 = r3 ^ r14;
        if (cnd_118a2c) goto L_118920;
        r2 = (r6 ^ r11) | (r7 ^ r10);
        r3 = r7 ^ r10;
        if (((r6 ^ r11) | (r7 ^ r10)) != 0) goto L_118920;
        t31 = *G<u32>(fr + 0x10);
        t32 = *G<u32>(fr + 0x38);
        *G<u32>(t31) = r8;
        *G<u32>(t32) = r5;
        *G<u32>(t32 + 4) = r14;
        t33 = *G<u32>(fr + 0x3c);
        *G<u32>(t33) = r4;
        r1 = t31;
        r0 = t33;
    }
L_118a64:
    return r0;
}

// 0x118a6c: machine-generated draft
GFUNC(0x118a6c, u32, sub_118A6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x118a70: machine-generated draft
GFUNC(0x118a70, u32, sub_118A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x118a74: machine-generated draft
GFUNC(0x118a74, u32, sub_118A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x118a78: machine-generated draft
// not decompiled yet: sub_126D84, sub_316154
GFUNC(0x118a78, u32, sub_118A78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t19{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_126D84(r1, 0, 0, 0, f0);
    t4 = vcall(r1, 2, 0x188, 4);
    r6 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r9 = 0;
    r1 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_316154(r0, r6, r4, r5);
        *G<u32>(t5 + 0x148) = r9;
        *G<u32>(t5) = 0x4cff14;
        *G<u32>(t5 + 0x174) = r4;
        *G<u32>(t5 + 0x178) = r6;
        *G<u32>(t5 + 0x170) = r9;
        t6 = *G<u32>(t5 + 8);
        t7 = *G<u32>(t6 + 0xdc);
        t8 = *G<u32>(t6 + 0xe0);
        *G<u32>(t5 + 0x184) = *G<u32>(t6 + 0xe4);
        *G<u32>(t5 + 0x17c) = t7;
        *G<u32>(t5 + 0x180) = t8;
        r7 = r4;
        r1 = t5 + 0x17c;
        r8 = r6;
        r3 = t8;
        r2 = t7;
        r0 = t5;
        r14 = 0;
        r4 = r9;
    }
    t12 = vcall(r0, 9, r6, *G<u32>(*G<u32>(r0) + 0x24), r3);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t12;
    if (r4 != 0) {
        t13 = *G<u32>(r4 + 0xc);
        r1 = ((t13 != 0) ? (t13 + (r4 + 0xc)) : t13);
        r0 = (((t13 != 0) && ((t13 + (r4 + 0xc)) != 0)) ? r6 : (r4 + 0xc));
        if (!((t13 == 0) || ((t13 + (r4 + 0xc)) == 0))) {
            t16 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t16;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = vcall(r6, 3, r4, *G<u32>(*G<u32>(r6) + 0xc), r3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x118b68: machine-generated draft
// not decompiled yet: sub_128D20, sub_128FC0, sub_316154
GFUNC(0x118b68, u32, sub_118B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{};
    t1 = (u32)sub_128D20(r1, 0, 0, 0, f0);
    t4 = vcall(r1, 2, 0x188, 4);
    r6 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r9 = 0;
    r1 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_316154(r0, r6, r4, r5);
        *G<u32>(t5 + 0x148) = r9;
        *G<u32>(t5) = 0x4d0014;
        *G<u32>(t5 + 0x174) = r4;
        *G<u32>(t5 + 0x178) = r6;
        *G<u32>(t5 + 0x170) = r9;
        t6 = *G<u32>(t5 + 8);
        t7 = *G<u32>(t6 + 0x114);
        t8 = *G<u32>(t6 + 0x10c);
        t9 = *G<u32>(t6 + 0x110);
        *G<u32>(t5 + 0x184) = t7;
        *G<u32>(t5 + 0x17c) = t8;
        *G<u32>(t5 + 0x180) = t9;
        r7 = r4;
        r1 = t5 + 0x17c;
        r8 = r6;
        r3 = t9;
        r2 = t8;
        r0 = t5;
        r14 = 0;
        r4 = r9;
    }
    t12 = vcall(r0, 9, r6, *G<u32>(*G<u32>(r0) + 0x24), r3);
    t17 = xr.s3;
    t16 = xr.s2;
    t15 = xr.s1;
    t14 = xr.s0;
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t14;
    f1 = t15;
    f2 = t16;
    f3 = t17;
    r0 = t12;
    if (r4 != 0) {
        t13 = (u32)sub_128FC0(r6, r4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x118c30: machine-generated draft
// not decompiled yet: sub_129544, sub_1297E0, sub_316154
GFUNC(0x118c30, u32, sub_118C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t4{}, t5{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{};
    t1 = (u32)sub_129544(r1, 0, 0, 0, f0);
    t4 = vcall(r1, 2, 0x16c, 4);
    r6 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r9 = 0;
    r1 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_316154(r0, r6, r4, r5);
        *G<u32>(t5) = 0x4d05f0;
        *G<u32>(t5 + 0x148) = r4;
        *G<u32>(t5 + 0x14c) = r6;
        *G<u32>(t5 + 0x150) = r9;
        *G<u32>(t5 + 0x154) = r9;
        *G<float>(t5 + 0x158) = 0.0f;
        *G<float>(t5 + 0x15c) = 0.0f;
        *G<float>(t5 + 0x160) = 0.0f;
        *G<u32>(t5 + 0x164) = r9;
        *G<u32>(t5 + 0x168) = r9;
        r7 = r4;
        r1 = t5 + 0x148;
        r8 = r6;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
        f0 = 0.0f;
        r4 = r9;
    }
    t8 = vcall(r0, 9, r6, *G<u32>(*G<u32>(r0) + 0x24), r3);
    t13 = xr.s3;
    t12 = xr.s2;
    t11 = xr.s1;
    t10 = xr.s0;
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t10;
    f1 = t11;
    f2 = t12;
    f3 = t13;
    r0 = t8;
    if (r4 != 0) {
        t9 = (u32)sub_1297E0(r6, r4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x118cfc: machine-generated draft
GFUNC(0x118cfc, u32, sub_118CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_118cfc{}, cnd_118d68{}, cnd_118d78{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x1c);
    t4 = *G<u32>(t2 + 0x18);
    t5 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t1 + 0x1c) + t3) : (t1 + 0x1c)));
    t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4)) + (t4 << 4);
    t7 = ((((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4)) != t6) ? 0x5abab0 : r6);
    cnd_118cfc = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4)) == t6;
    r7 = 0;
    r1 = t5;
    r0 = t4;
    r2 = t3;
    r4 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4));
    r5 = t6;
    r6 = t7;
    if (!(cnd_118cfc)) {
    L_118d3c:
        t8 = *G<u32>(r4 + 0xc);
        t9 = ((t8 == 0) ? r7 : ((t8 != 0) ? ((r4 + 0xc) + t8) : (r4 + 0xc)));
        r1 = t8;
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r0);
            if (t10 == 0x80000000) { t11 = *G<u32>(r6); }
            r1 = ((t10 == 0x80000000) ? t11 : t10);
            if (t10 != 0x80000000) {
                if (r1 == 0x40000000) { t12 = *G<u32>(r6 + 4); }
                cnd_118d68 = r1 != 0x40000000;
                r1 = ((r1 == 0x40000000) ? t12 : r1);
                if (cnd_118d68) goto L_118d78;
            }
            t13 = fcall(r1, r0, r1, r2, r3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_118d78:
        cnd_118d78 = (r4 + 0x10) != r5;
        r4 = r4 + 0x10;
        if (cnd_118d78) goto L_118d3c;
    }
    return r0;
}

// 0x118d8c: machine-generated draft
// not decompiled yet: sub_315FD8
GFUNC(0x118d8c, u32, sub_118D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc4);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4)));
    *G<u32>(fr + 0) = t3;
    if (t3 != 0) { t4 = (u32)sub_315FD8(((t3 != 0) ? (fr + 0) : t3), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return ((t3 != 0) ? t4 : ((t3 != 0) ? (fr + 0) : t3));
}

// 0x118db8: machine-generated draft
// not decompiled yet: sub_315FD8
GFUNC(0x118db8, u32, sub_118DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 sv_118e20_r0{}, t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        r0 = 0x400000a2 & ~t2;
        r1 = 0x400000a2;
        r4 = (((0x400000a2 & ~t2) != 0) ? 0 : r4);
    }
    if (r4 != 0) {
        t3 = *G<u32>(r4 + 0x118);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r4 + 0x118) + t3) : (r4 + 0x118)));
        *G<u32>(fr + 0) = t4;
        if (t4 != 0) { t5 = (u32)sub_315FD8(((t4 != 0) ? (fr + 0) : t4), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        t6 = *G<u32>(r4 + 0x11c);
        t7 = ((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + (r4 + 0x11c)) : t6)) == 0;
        r1 = t3;
        r0 = ((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + (r4 + 0x11c)) : t6));
        r5 = 0;
        r4 = r4 + 0x11c;
        if (t7 == 0) {
            t8 = *G<u32>(r0 + 8);
            t9 = ((((t8 != 0) ? (t8 + (r0 + 8)) : r5) != 0) ? (fr + 0) : (r0 + 8));
            *G<u32>(fr + 0) = ((t8 != 0) ? (t8 + (r0 + 8)) : r5);
            if (((t8 != 0) ? (t8 + (r0 + 8)) : r5) != 0) { t10 = (u32)sub_315FD8(t9, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
            r1 = t8;
            sv_118e20_r0 = ((((t8 != 0) ? (t8 + (r0 + 8)) : r5) != 0) ? t10 : t9);
            r5 = ((t8 != 0) ? (t8 + (r0 + 8)) : r5);
            r0 = sv_118e20_r0;
        }
    }
    return r0;
}

// 0x118e44: machine-generated draft
// not decompiled yet: sub_1298A8, sub_129AEC, sub_129E50
GFUNC(0x118e44, u32, sub_118E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_118ec4{}, cnd_118f14{}, cnd_118f40{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc4);
    r5 = r0;
    r7 = 0;
    r4 = 0;
    r6 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_118e64:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0xc8);
        t5 = ((t4 == 0) ? r7 : ((t4 != 0) ? ((t3 + 0xc8) + t4) : (t3 + 0xc8)));
        t6 = *G<u32>(t5 + (r4 << 2));
        t7 = ((t6 == 0) ? r7 : ((t6 != 0) ? ((t5 + (r4 << 2)) + t6) : (t5 + (r4 << 2))));
        t8 = *G<u32>(t7 + 0x18);
        r0 = t8;
        r1 = t6;
        if ((t8 & 1) != 0) {
            t9 = *G<u32>(r5);
            t10 = *G<u32>(t9 + 0xc8);
            t11 = ((t10 == 0) ? r7 : ((t10 != 0) ? ((t9 + 0xc8) + t10) : (t9 + 0xc8)));
            t12 = *G<u32>(t11 + (r4 << 2));
            t13 = ((t12 == 0) ? r7 : ((t12 != 0) ? ((t11 + (r4 << 2)) + t12) : (t11 + (r4 << 2))));
            *G<u32>(fr + 0) = t13;
            t14 = (u32)sub_129E50(fr + 0, 0, 0, r3, f0);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_118ec4 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_118ec4) goto L_118e64;
    }
    t15 = *G<u32>(r5);
    t16 = *G<u32>(t15 + 0xbc);
    r0 = t15;
    r4 = 0;
    r6 = t16;
    if ((s32)t16 > (s32)0) {
    L_118ee4:
        t17 = *G<u32>(r5);
        t18 = *G<u32>(t17 + 0xc0);
        t19 = ((t18 == 0) ? r7 : ((t18 != 0) ? ((t17 + 0xc0) + t18) : (t17 + 0xc0)));
        r0 = t19;
        r1 = t18;
        if (t19 != 0) {
            t20 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            t21 = ((t20 != 0) ? (((t20 == 0) ? r7 : ((r0 + (r4 << 4)) + 0x28)) + t20) : ((t20 == 0) ? r7 : ((r0 + (r4 << 4)) + 0x28)));
            r0 = t21;
            r1 = t20;
        }
        *G<u32>(fr + 0) = r0;
        t22 = (u32)sub_1298A8(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        cnd_118f14 = (s32)(r4 + 1) < (s32)r6;
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_118f14) goto L_118ee4;
    }
    t23 = *G<u32>(r5);
    t24 = *G<u32>(t23 + 0xb4);
    r0 = t23;
    r4 = 0;
    r6 = t24;
    if ((s32)t24 > (s32)0) {
    L_118f40:
        t25 = *G<u32>(r5);
        t26 = *G<u32>(t25 + 0xb8);
        t27 = ((t26 == 0) ? r7 : ((t26 != 0) ? ((t25 + 0xb8) + t26) : (t25 + 0xb8)));
        t28 = *G<u32>(t27 + (r4 << 2));
        t29 = ((t28 == 0) ? r7 : ((t28 != 0) ? ((t27 + (r4 << 2)) + t28) : (t27 + (r4 << 2))));
        *G<u32>(fr + 0) = t29;
        t30 = (u32)sub_129AEC(fr + 0, 0, 0, r3, f0);
        cnd_118f40 = (s32)(r4 + 1) < (s32)r6;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_118f40) goto L_118f40;
    }
    return r0;
}

// 0x118f80: machine-generated draft
GFUNC(0x118f80, u32, sub_118F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_119018{}, cnd_119040{}, cnd_1190b4{}, cnd_119108{};
    t1 = *G<u32>(r0);
    r6 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6);
        r0 = 0x80000002 & ~t2;
        r1 = 0x80000002;
        r6 = (((0x80000002 & ~t2) != 0) ? 0 : r6);
    }
    if (r6 != 0) {
        t3 = *G<u32>(r6 + 0x38);
        t4 = *G<u32>(r6 + 0x44);
        r1 = t3;
        r0 = t4;
        r9 = 0;
        if (t3 != 0) {
            t7 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0);
            *G<u32>(r6 + 0x38) = r9;
            *G<u32>(r6 + 0x3c) = r9;
            r2 = 0;
            r0 = t7;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r6 + 0x40);
        r1 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r6 + 0x44);
            t12 = vcall(t9, 3, r1, *G<u32>(*G<u32>(t9) + 0xc), r3);
            *G<u32>(r6 + 0x40) = r9;
            r0 = t12;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = *G<u32>(r6 + 0x2c);
        t14 = *G<u32>(r6 + 0x28);
        t15 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5)) + (t14 << 2);
        t16 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5)) != t15;
        t17 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5)) == t15;
        r1 = t13;
        r0 = t14;
        r5 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5));
        r7 = t15;
        r8 = ((t16 != 0) ? 0xffffffff : r8);
        if (t17 == 0) {
        L_119018:
            t18 = *G<u32>(r5);
            cnd_119018 = ((t18 == 0) ? r9 : ((t18 != 0) ? (t18 + r5) : r4)) == 0;
            r0 = t18;
            r4 = ((t18 == 0) ? r9 : ((t18 != 0) ? (t18 + r5) : r4));
            if (!(cnd_119018)) {
                t19 = *G<u32>(r4 + 0x14);
                r3 = t19;
                r2 = 0;
                if ((s32)t19 > (s32)0) {
                L_119040:
                    t20 = *G<u32>(r4 + 0x18);
                    t21 = ((t20 == 0) ? r9 : ((t20 != 0) ? ((r4 + 0x18) + t20) : (r4 + 0x18)));
                    t22 = *G<u32>(t21 + (r2 << 2));
                    t23 = ((t22 == 0) ? r9 : ((t22 != 0) ? ((t21 + (r2 << 2)) + t22) : (t21 + (r2 << 2))));
                    *G<u32>(t23 + 8) = r8;
                    *G<u8>(t23 + 5) = r9;
                    cnd_119040 = (s32)(r2 + 1) < (s32)r3;
                    r1 = t22;
                    r0 = t23;
                    r2 = r2 + 1;
                    if (cnd_119040) goto L_119040;
                }
                *G<u32>(r4 + 0x74) = r9;
                t24 = *G<u32>(r4 + 0x7c);
                r1 = t24;
                if (t24 != 0) {
                    t25 = *G<u32>(r4 + 0x84);
                    t26 = ((t25 == 0) ? r9 : ((t25 != 0) ? ((r4 + 0x84) + t25) : (r4 + 0x84)));
                    t27 = *G<u32>(t26 + 0x44);
                    t30 = vcall(t27, 3, r1, *G<u32>(*G<u32>(t27) + 0xc), r3);
                    *G<u32>(r4 + 0x7c) = r9;
                    *G<u32>(r4 + 0x80) = r9;
                    r2 = 0;
                    r0 = t30;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            cnd_1190b4 = (r5 + 4) != r7;
            r5 = r5 + 4;
            if (cnd_1190b4) goto L_119018;
        }
        t31 = *G<u32>(r6 + 0x30);
        r1 = t31;
        r0 = 0;
        if ((s32)t31 > (s32)0) {
        L_1190d0:
            t32 = *G<u32>(r6 + 0x34);
            t33 = ((t32 == 0) ? r9 : ((t32 != 0) ? ((r6 + 0x34) + t32) : (r6 + 0x34)));
            t34 = *G<u32>(t33 + (r0 << 2));
            r2 = t32;
            r1 = t34;
            if (t34 != 0) {
                t35 = ((r2 == 0) ? r9 : ((r2 != 0) ? ((r6 + 0x34) + r2) : (r6 + 0x34)));
                *G<u32>(t35 + (r0 << 2)) = 0;
                r1 = t35;
                r3 = 0;
            }
            t36 = *G<u32>(r6 + 0x30);
            cnd_119108 = (s32)t36 > (s32)(r0 + 1);
            r1 = t36;
            r0 = r0 + 1;
            if (cnd_119108) goto L_1190d0;
        }
        *G<u32>(r6 + 0x44) = r9;
    }
    return r0;
}

// 0x119120: machine-generated draft
// not decompiled yet: sub_12A1D0, sub_12A68C, sub_3200BC
GFUNC(0x119120, u32, sub_119120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = (u32)sub_12A1D0(r0);
    *G<u32>(t1) = 0x4d0da8;
    *G<u32>(t1 + 0x110) = 0;
    *G<u32>(t1 + 0x114) = 0;
    *G<u32>(t1 + 0x118) = 0;
    *G<u32>(t1 + 0x11c) = 0;
    *G<u32>(t1 + 0x120) = 0;
    t2 = *G<u32>(0x4cd850);
    *G<u32>(t1 + 0x10c) = t2;
    t3 = *G<u32>(0x4cd85c);
    *G<u32>((t1 + 0x10c) + *G<u32>(t2 - 0x30)) = t3;
    *G<u32>(t1 + 0x124) = 0xe7e3ffff;
    t5 = (u32)sub_12A68C(t1 + 0x12c);
    *G<u32>(t5 + 0x44) = 0;
    *G<u32>(t5 + 0x48) = 0;
    *G<u32>(t5 + 0x50) = 0xffffffff;
    *G<u32>(t5 + 0x4c) = 0;
    *G<u8>(t5 + 0x54) = 0;
    *G<u8>(t5 + 0x55) = r1;
    t6 = (u32)sub_3200BC(t5 + 0x48, 0, 0, t3);
    return t5 - 0x12c;
}

// 0x1191b0: machine-generated draft
// not decompiled yet: sub_12A1B8, sub_12A1F4, sub_12A678, sub_12F5F8, sub_31FE98
GFUNC(0x1191b0, u32, sub_1191B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t3{}, t7{}, t8{}, t9{};
    float t13{}, t5{};
    *G<u32>(r0) = 0x4d0da8;
    t1 = *G<u8>(r0 + 0x180);
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x110);
        r0 = t2;
        r1 = t2 & 0xfffffffe;
        if ((t2 & 0xfffffffe) != 0) {
            if ((r0 & 1) != 0) { t3 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r0 & 1) != 0) { t5 = xr.s0; }
            t7 = (u32)sub_31FE98(*G<u32>(r4 + 0x110) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t5 : f0), f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x110) = r6;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_12A678(r4 + 0x12c);
        *G<u8>(r4 + 0x180) = r6;
        r0 = t8;
        r1 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_12A1B8(r4);
    *G<u32>(r4 + 0x17c) = 0xffffffff;
    t10 = *G<u32>(r4 + 0x110);
    r0 = t10;
    r1 = t10 & 0xfffffffe;
    r2 = 0;
    r14 = 0;
    r5 = r4 + 0x110;
    if ((t10 & 0xfffffffe) != 0) {
        if ((r0 & 1) != 0) { t11 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((r0 & 1) != 0) { t13 = xr.s0; }
        t15 = (u32)sub_31FE98(*G<u32>(r5) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t13 : f0), f1, 0, 0, f2, f3);
        *G<u32>(r5) = r6;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_12A1F4(r4);
}

// 0x1191b4: machine-generated draft
// not decompiled yet: sub_12A1B8, sub_12A1F4, sub_12A678, sub_12F5F8, sub_31FE98
GFUNC(0x1191b4, u32, sub_1191B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t3{}, t7{}, t8{}, t9{};
    float t13{}, t5{};
    *G<u32>(r0) = 0x4d0da8;
    t1 = *G<u8>(r0 + 0x180);
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x110);
        r0 = t2;
        r1 = t2 & 0xfffffffe;
        if ((t2 & 0xfffffffe) != 0) {
            if ((r0 & 1) != 0) { t3 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r0 & 1) != 0) { t5 = xr.s0; }
            t7 = (u32)sub_31FE98(*G<u32>(r4 + 0x110) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t5 : f0), f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x110) = r6;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_12A678(r4 + 0x12c);
        *G<u8>(r4 + 0x180) = r6;
        r0 = t8;
        r1 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_12A1B8(r4);
    *G<u32>(r4 + 0x17c) = 0xffffffff;
    t10 = *G<u32>(r4 + 0x110);
    r0 = t10;
    r1 = t10 & 0xfffffffe;
    r2 = 0;
    r14 = 0;
    r5 = r4 + 0x110;
    if ((t10 & 0xfffffffe) != 0) {
        if ((r0 & 1) != 0) { t11 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((r0 & 1) != 0) { t13 = xr.s0; }
        t15 = (u32)sub_31FE98(*G<u32>(r5) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t13 : f0), f1, 0, 0, f2, f3);
        *G<u32>(r5) = r6;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_12A1F4(r4);
}

// 0x11924c: machine-generated draft
GFUNC(0x11924c, u32, sub_11924C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4d0dc8;
    *G<u16>(0x208 + r0) = 0;
    *G<u8>(r0 + 0x20a) = 0;
    return r0;
}

// 0x119270: machine-generated draft
GFUNC(0x119270, u32, sub_119270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0dc8;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x119284: machine-generated draft
// not decompiled yet: sub_315F4C
GFUNC(0x119284, u32, sub_119284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = r0;
    r5 = 0;
L_119290:
    t1 = (u32)sub_315F4C(r4 + 0xb4, fr + 0, 0, r3);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>(t2 + 8);
        *G<u32>(r4 + 0x178) = t3;
        r0 = t2;
        r1 = t3;
        if (t2 == 0) goto L_119290;
    L_1192bc:
        t4 = *G<u32>(r0);
        r1 = t4;
        r0 = ((t4 != 0) ? t4 : r0);
        if (t4 != 0) goto L_1192bc;
        t5 = *G<u32>(r0 + 0xc);
        *G<u32>(r4 + 0x188) = t5;
        *G<u8>(r4 + 0x18c) = r5;
        t6 = *G<u32>(r4 + 0x184);
        if (t6 == t5) { *G<u32>(r4 + 0x188) = r5; }
        if (t6 == t5) { *G<u32>(r4 + 0x184) = r5; }
        r0 = t5;
        r1 = t6;
        goto L_119290;
    }
    return r0;
}

// 0x1192f0: machine-generated draft
// not decompiled yet: sub_130958, sub_315D28, sub_315DEC
GFUNC(0x1192f0, u32, sub_1192F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_315DEC(r4, 0, r2, 0, f0);
        t4 = (u32)sub_130958(*G<u32>(r4), 3);
        t6 = (u32)sub_315D28(*G<u32>(r4));
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x11932c: machine-generated draft
GFUNC(0x11932c, u32, sub_11932C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 0xc) = r0 + 8;
    return r0;
}

// 0x119344: machine-generated draft
// not decompiled yet: sub_130958, sub_315D28, sub_315DEC
GFUNC(0x119344, u32, sub_119344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_315DEC(r4, 0, r2, 0, f0);
        t4 = (u32)sub_130958(*G<u32>(r4), 3);
        t6 = (u32)sub_315D28(*G<u32>(r4));
        *G<u32>(r4) = 0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x119384: machine-generated draft
// not decompiled yet: sub_126BA4
GFUNC(0x119384, u32, sub_119384, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d11cc;
    t1 = (u32)sub_126BA4(r0 + 4);
    t2 = (u32)sub_126BA4(t1 + 0x10);
    *G<u8>(t2 + 0x10) = 0;
    *G<u8>(t2 + 0x11) = 0;
    *G<u8>(t2 + 0x12) = 0;
    *G<u8>(t2 + 0x13) = 0;
    *G<float>(t2 + 0x644) = 0.0f;
    *G<float>(t2 + 0x648) = 0.0f;
    *G<float>(t2 + 0x64c) = 0.0f;
    *G<float>(t2 + 0x650) = 0.0f;
    *G<u32>(t2 + 0x664) = 0;
    *G<u32>(t2 + 0x668) = 0;
    *G<u32>(t2 + 0x66c) = 0;
    *G<u32>(t2 + 0x670) = 0;
    *G<u32>(t2 + 0x674) = 0;
    *G<u32>(t2 + 0x678) = 0;
    *G<u32>(t2 + 0x654) = t2 + 0x80;
    *G<u32>(t2 + 0x658) = t2 + 0x230;
    *G<u32>(t2 + 0x65c) = t2 + 0x440;
    *G<u32>(t2 + 0x660) = t2 + 0x270;
    *G<u8>(t2 + 0x67c) = 0;
    return t2 - 0x14;
}

// 0x119418: machine-generated draft
// not decompiled yet: sub_12ACA0, sub_3157D0, sub_319968, sub_3199D4
GFUNC(0x119418, u32, sub_119418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_119430{};
    t1 = *G<u8>(r0 + 0xec);
    r5 = r0;
    r4 = ((t1 != 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
    L_119430:
        t2 = (u32)sub_12ACA0(r4);
        cnd_119430 = (s32)(r4 + 1) < (s32)4;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_119430) goto L_119430;
        t3 = (u32)sub_3157D0(1, r5 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 0xec) = 0;
        t4 = (u32)sub_3199D4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_319968(*G<u32>(r5), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x11946c: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x11946c, u32, sub_11946C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(r0 + 8, 0x12a804, 0x14, 4);
    *G<float>(t1 + 0xe0) = 0.0f;
    *G<u8>(t1 + 0xe4) = 0;
    *G<u32>(t1 + 0xdc) = 0;
    return t1 - 8;
}

// 0x1194a8: machine-generated draft
// not decompiled yet: sub_12ACA0, sub_3157D0, sub_319968, sub_3199D4
GFUNC(0x1194a8, u32, sub_1194A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    bool cnd_1194c0{};
    t1 = *G<u8>(r0 + 0xec);
    r5 = r0;
    r4 = ((t1 != 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
    L_1194c0:
        t2 = (u32)sub_12ACA0(r4);
        cnd_1194c0 = (s32)(r4 + 1) < (s32)4;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1194c0) goto L_1194c0;
        t3 = (u32)sub_3157D0(1, r5 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 0xec) = 0;
        t4 = (u32)sub_3199D4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_319968(*G<u32>(r5), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x119504: machine-generated draft
// not decompiled yet: sub_12A7D0
GFUNC(0x119504, u32, sub_119504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_12A7D0(r0);
    *G<u32>(t1) = 0x4d128c;
    return t1;
}

// 0x11951c: machine-generated draft
// not decompiled yet: sub_1194A8, sub_12A754, sub_12A75C, sub_1328F0
GFUNC(0x11951c, u32, sub_11951C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1194A8(r0 + 0x80, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_12A754(t1 - 0x64);
    t3 = *G<u32>(t2 - 0x18);
    *G<u32>(t2 - 0x1c) = 0x4d128c;
    if (t3 != 0) { t4 = (u32)sub_12A75C(((t3 != 0) ? (t2 - 0x1c) : 0x4d128c), 0, 0, 0, 0.0f, 0.0f); }
    return sub_1328F0(t2 - 0x1c);
}

// 0x11953c: machine-generated draft
// not decompiled yet: sub_12A75C, sub_1328F0
GFUNC(0x11953c, u32, sub_11953C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x4d128c;
    if (t1 != 0) { t2 = (u32)sub_12A75C(((t1 != 0) ? r0 : 0x4d128c), 0, r2, r3, f0, f1); }
    return sub_1328F0(r0);
}

// 0x11956c: machine-generated draft
// not decompiled yet: sub_125BE0, sub_31A3A0, sub_320240
GFUNC(0x11956c, u32, sub_11956C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_31A3A0();
    if (t1 != 0) { t2 = (u32)sub_125BE0(((t1 != 0) ? 0 : t1), 0, r2); }
    t3 = (u32)sub_320240(r0);
    t4 = xr.r1;
    t5 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r14 = 0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r0 = t5;
    if (t5 != 0) {
        return fcall(r0, r0, r1, r2, r3);
    }
    return r0;
}

// 0x1195a4: machine-generated draft
// not decompiled yet: sub_121EB8, sub_320C24
GFUNC(0x1195a4, u32, sub_1195A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_119684{};
    t1 = *G<u32>(r0 + 0x1c);
    r5 = r0;
    r6 = 0;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1195c0:
        t2 = (u32)sub_320C24(0x20, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t5 = (u32)sub_121EB8(r0, *G<u32>((r5 + (r4 << 2)) + 0xa0), 0, r3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x20) + 4) = r0;
        t7 = *G<u32>((r5 + (r4 << 2)) + 0x20);
        r3 = r5 + (r4 << 2);
        r12 = r5 + 0x18;
        r1 = t7;
        if (t7 != 0) {
            t8 = *G<u32>(r12);
            if (t8 == 0) { *G<u32>(r1) = r6; }
            r0 = t8;
            if (t8 != 0) {
                if (r0 == r1) goto L_11964c;
                t9 = *G<u32>(r0);
                r2 = t9;
                if (t9 != 0) {
                L_119620:
                    if (r2 == r1) goto L_11964c;
                    t10 = *G<u32>(r2);
                    r0 = r2;
                    r2 = t10;
                    if (t10 != 0) goto L_119620;
                }
                *G<u32>(r1) = r6;
                if (r0 != 0) { *G<u32>(r0) = r1; }
                if (r0 != 0) goto L_11964c;
            }
            *G<u32>(r12) = r1;
        }
    L_11964c:
        t12 = *G<u32>(*G<u32>(r3 + 0x20) + 4);
        t13 = *G<u32>(t12 + 8);
        r0 = t12;
        r1 = t13;
        if (t13 != 0) {
            t14 = *G<u16>(r1 + 4);
            *G<u16>(r1 + 4) = t14 & 0xfffffffe;
            r2 = t14 & 0xfffffffe;
        }
        t15 = *G<u32>(r0 + 0xc);
        r0 = t15;
        if (t15 != 0) {
            t16 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t16 & 0xfffffffe;
            r1 = t16 & 0xfffffffe;
        }
        t17 = *G<u32>(r5 + 0x1c);
        cnd_119684 = t17 > (r4 + 1);
        r0 = t17;
        r4 = r4 + 1;
        if (cnd_119684) goto L_1195c0;
    }
    *G<u32>(r5 + 0x1c) = r6;
    return r0;
}

// 0x11969c: machine-generated draft
// not decompiled yet: sub_12F984, sub_3157B0
GFUNC(0x11969c, u32, sub_11969C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + (r1 << 2));
    r4 = r1;
    r5 = r0;
    r0 = t1;
    if ((s32)t1 <= (s32)0) {
        if (r4 == 4) goto L_1196d4;
        t2 = (u32)sub_3157B0(r1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1196c4:
    t3 = *G<u32>(r5 + (r4 << 2));
    *G<u32>(r5 + (r4 << 2)) = t3 + 1;
    return t3 + 1;
L_1196d4:
    t4 = (u32)sub_12F984(0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1196c4;
}

// 0x1196e8: machine-generated draft
GFUNC(0x1196e8, u32, sub_1196E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1196f4: machine-generated draft
// not decompiled yet: sub_315620
GFUNC(0x1196f4, u32, sub_1196F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t1{}, t12{}, t6{}, t7{};
    float t10{}, t11{}, t2{}, t3{}, t4{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    *G<float>(fr + 0x20) = -1.0f;
    *G<u8>(fr + 0x2c) = 0;
    *G<u16>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2d) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u16>(fr + 0x2a) = 0;
    *G<u8>(fr + 0x2f) = 0;
    *G<u32>(fr + 0x30) = 0;
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(t1 + 0x18);
    t3 = *G<float>(t1 + 0x1c);
    t4 = *G<float>(t1 + 0x14);
    *G<float>(fr + 0x34) = t4;
    *G<float>(fr + 0x3c) = t3;
    *G<float>(fr + 0x40) = t4;
    *G<float>(fr + 0x48) = t3;
    *G<float>(fr + 0x38) = t2 + 10000.0f;
    *G<float>(fr + 0x44) = t2 + -10000.0f;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = fr + 8;
    t6 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x34, fr + 0x40, 1, 0.0f, -10000.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r4 = r0;
    r1 = 0;
    r3 = 0;
    f17 = t3;
    f16 = t4;
    r2 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r4 + 0x10);
        t8 = *G<float>(fr + 0xc);
        t9 = *G<float>(t7 + 0x14);
        r0 = t7;
        r1 = 0x3727c5ac;
        f0 = t8;
        f1 = t9 - f16;
        r2 = f2u((t9 - f16));
        if ((s32)f2u((t9 - f16)) < (s32)0x3727c5ac) {
            r3 = f2u(f1);
            r2 = r1 | (r1 << 0x1a);
            if (f2u(f1) < (r1 | (r1 << 0x1a))) {
                t10 = *G<float>(r0 + 0x18);
                f1 = t10 - f0;
                f2 = t10;
                r3 = f2u((t10 - f0));
                if ((s32)f2u((t10 - f0)) < (s32)r1) {
                    r3 = f2u(f1);
                    if (f2u(f1) < r2) {
                        t11 = *G<float>(r0 + 0x1c);
                        f1 = t11 - f17;
                        r3 = f2u((t11 - f17));
                        if ((s32)f2u((t11 - f17)) < (s32)r1) {
                            r1 = f2u(f1);
                            if (f2u(f1) < r2) goto L_119820;
                        }
                    }
                }
            }
        }
        *G<float>(r0 + 0x14) = f16;
        *G<float>(r0 + 0x18) = f0;
        *G<float>(r0 + 0x1c) = f17;
        t12 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t12 | 1;
        r1 = t12 | 1;
    }
L_119820:
    return r0;
}

// 0x119844: machine-generated draft
// not decompiled yet: sub_12C898, sub_3150D4, sub_3151A8, sub_315300, sub_3154A4, sub_3154D8, sub_31552C, sub_31B9F4, sub_31BA28, sub_31C77C
GFUNC(0x119844, u32, sub_119844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t19{}, t21{}, t25{}, t28{}, t29{}, t3{}, t30{}, t39{}, t4{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t64{}, t65{}, t66{}, t67{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t18{}, t31{}, t35{}, t5{}, t6{}, t60{}, t61{}, t63{}, t7{};
    bool cnd_119894{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = *G<u8>(r0 + 0x41);
    t3 = (u32)sub_31C77C(*G<u32>(0x540ce8), t1);
    t4 = xr.r1;
    t5 = *G<float>(t3 + 0x1c);
    *G<float>(fr + 0) = t5;
    t6 = *G<float>(t3 + 0x20);
    *G<float>(fr + 4) = t6;
    t7 = *G<float>(t3 + 0x24);
    *G<float>(fr + 8) = t7;
    t8 = *G<u32>(r0 + 0x44);
    r4 = r0;
    f19 = f0;
    r1 = t4;
    r2 = t8;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f2 = t6;
    f18 = 1.0f;
    f3 = t7;
    r0 = t3;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(t9 + 0xd0);
        if (t10 != 0) { t11 = *G<u32>(r2 + 8); }
        cnd_119894 = (t10 == 0) || (((t10 != 0) ? t11 : r3) == 0);
        r1 = t9;
        r0 = t10;
        r3 = ((t10 != 0) ? t11 : r3);
        if (!(cnd_119894)) {
            t12 = *G<u8>(r2);
            r2 = t12;
            if (t12 == 0) {
                t13 = *G<u32>(r1 + 0x48);
                t14 = *G<float>(t13 + 0xc);
                *G<float>(fr + 0x9c) = t14;
                t15 = *G<float>(t13 + 0x1c);
                *G<float>(fr + 0xa0) = t15;
                t16 = *G<float>(t13 + 0x2c);
                *G<float>(fr + 0xa4) = t16;
                *G<float>(fr + 0x18) = f16;
                *G<float>(fr + 0x1c) = f16;
                *G<float>(fr + 0x20) = f18;
                t17 = *G<u8>(r0 + 0xda);
                t18 = (((f1 - t14) * (f1 - t14)) + (f2 - t15) * (f2 - t15)) + (f3 - t16) * (f3 - t16);
                t19 = (u32)sub_31552C(r0, t17, fr + 0x58, r3, f3 - t16, t18, 0, 0, f2 - t15, f3);
                t21 = (u32)sub_3154D8(fr + 0x58, fr + 0x18, fr + 0x18);
                *G<float>(fr + 0xc4) = *G<float>(fr + 0x18) * sqrtf(t18);
                *G<float>(fr + 0xc8) = *G<float>(fr + 0x1c) * sqrtf(t18);
                *G<float>(fr + 0xcc) = *G<float>(fr + 0x20) * sqrtf(t18);
                t25 = (u32)sub_31B9F4(fr + 0x9c, fr + 0xc4, fr + 0xb8);
                *G<u32>(fr + 0) = *G<u32>(fr + 0xb8);
                *G<u32>(fr + 4) = *G<u32>(fr + 0xbc);
                t28 = *G<u32>(fr + 0xc0);
                *G<u32>(fr + 8) = t28;
                r1 = fr + 0xc4;
                r2 = fr + 0xb8;
                f17 = sqrtf(t18);
                r0 = t28;
                r3 = 0;
                r14 = 0;
            }
            t29 = *G<u32>(r4 + 0x44);
            t30 = (u32)sub_31BA28(t29 + 4, 0, 0, 0, f19);
            t31 = *G<float>(t29 + 0x28);
            *G<float>(fr + 0x64) = *G<float>(t29 + 0x2c) * (f18 - t31);
            *G<float>(fr + 0x68) = *G<float>(t29 + 0x30) * (f18 - t31);
            *G<float>(fr + 0x6c) = *G<float>(t29 + 0x34) * (f18 - t31);
            t35 = *G<float>(t29 + 0x28);
            *G<float>(fr + 0x70) = *G<float>(fr + 0) * t35;
            *G<float>(fr + 0x74) = *G<float>(fr + 4) * t35;
            *G<float>(fr + 0x78) = *G<float>(fr + 8) * t35;
            t39 = (u32)sub_31B9F4(fr + 0x64, fr + 0x70, fr + 0x58);
            *G<u32>(fr + 0) = *G<u32>(fr + 0x58);
            *G<u32>(fr + 4) = *G<u32>(fr + 0x5c);
            t42 = *G<u32>(fr + 0x60);
            *G<u32>(fr + 8) = t42;
            r5 = t29;
            r0 = t42;
            r1 = fr + 0x70;
            r2 = fr + 0x58;
            r3 = 0;
            r14 = 0;
        }
        t44 = *G<u32>(*G<u32>(r4 + 0x44) + 8);
        if (t44 == 0) { t45 = *G<u8>(r4 + 0x40); }
        r0 = ((t44 == 0) ? t45 : t44);
        if ((t44 == 0) && (((t44 == 0) ? t45 : t44) == 2)) goto L_119a34;
    }
L_119a08:
    t46 = *G<u32>(r4 + 0x10);
    t47 = *G<u32>(t46 + 0x48);
    r0 = t46;
    r1 = t47;
    if (t47 == 0) goto L_119a50;
    t48 = *G<u32>(r1 + 0xc);
    t49 = *G<u32>(r1 + 0x1c);
    t50 = *G<u32>(r1 + 0x2c);
    *G<u32>(fr + 0x98) = t50;
    *G<u32>(fr + 0x90) = t48;
    *G<u32>(fr + 0x94) = t49;
    r0 = t48;
    r2 = t49;
    r1 = t50;
    r3 = fr + 0x90;
    goto L_119a68;
L_119a34:
    t51 = *G<u32>(r4 + 0x10);
    t52 = *G<u32>(t51 + 0x4c);
    *G<u32>(t51 + 0x4c) = t52 & 0xffffff7f;
    *G<u8>(r4 + 0x40) = 0;
    r0 = 0;
    r1 = t52 & 0xffffff7f;
    goto L_119a08;
L_119a50:
    *G<u32>(fr + 0x90) = *G<u32>(r0 + 0x14);
    t54 = *G<u32>(r0 + 0x18);
    *G<u32>(fr + 0x94) = t54;
    t55 = *G<u32>(r0 + 0x1c);
    *G<u32>(fr + 0x98) = t55;
    r1 = t54;
    r0 = t55;
L_119a68:
    t56 = (u32)sub_3154A4(fr + 0, fr + 0x90, fr + 0xac);
    t57 = *G<u32>(fr + 0xac);
    r2 = fr + 0xac;
    r0 = t57;
    r1 = 0x3727c5ac;
    r14 = 0;
    r3 = fr + 0xac;
    if ((s32)t57 < (s32)0x3727c5ac) {
        r2 = r1 | (r1 << 0x1a);
        if (r0 < (r1 | (r1 << 0x1a))) {
            t58 = *G<u32>(fr + 0xb0);
            r0 = t58;
            if ((s32)t58 < (s32)r1) {
                if (r0 < r2) {
                    t59 = *G<u32>(fr + 0xb4);
                    r0 = t59;
                    if ((s32)t59 < (s32)r1) {
                        if (r0 < r2) goto L_119b00;
                    }
                }
            }
        }
    }
    t60 = subf_31548C(r3);
    t61 = *G<float>(fr + 0xac);
    *G<float>(fr + 0xac) = t61 * (f18 / ((t60 <= f16) ? f16 : sqrtf(t60)));
    *G<float>(fr + 0xb0) = *G<float>(fr + 0xb0) * (f18 / ((t60 <= f16) ? f16 : sqrtf(t60)));
    t63 = *G<float>(fr + 0xb4);
    *G<float>(fr + 0xb4) = t63 * (f18 / ((t60 <= f16) ? f16 : sqrtf(t60)));
    r0 = 0;
    r14 = 0;
    f0 = t63 * (f18 / ((t60 <= f16) ? f16 : sqrtf(t60)));
    f1 = t63;
    f2 = t61;
L_119b00:
    *G<float>(fr + 0xd0) = f16;
    *G<float>(fr + 0xd4) = f16;
    *G<float>(fr + 0xd8) = f18;
    t64 = (u32)sub_315300(fr + 0x28, fr + 0xd0, fr + 0xac, 0);
    t65 = (u32)sub_12C898(fr + 0xe0, fr + 0x28);
    t66 = (u32)sub_3151A8(fr + 0xf0, fr + 0xe0, 0, 0);
    t67 = (u32)sub_3150D4(r4, t66, 0, 0);
    return t67;
}

// 0x119b60: machine-generated draft
GFUNC(0x119b60, u32, sub_119B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    *G<float>(r0 + 0x354) = f0;
    if ((s32)f2u(f1) > (s32)0x3f800000) { *G<float>(r0 + 0x358) = (((s32)f2u(f1) > (s32)0x3f800000) ? 1.0f : f0); }
    if ((s32)f2u(f1) <= (s32)0x3f800000) { *G<float>(r0 + 0x358) = f1; }
    *G<u8>(r0 + 0x351) = r1;
    return r0;
}

// 0x119b84: machine-generated draft
// not decompiled yet: sub_12AA50, sub_31C7AC, sub_31CA6C, sub_31CB00, sub_31CC30, sub_31F1A0, sub_31FF38, sub_322234
GFUNC(0x119b84, u32, sub_119B84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t12{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t62{}, t7{}, t9{};
    float t19{};
    bool cnd_119c04{}, cnd_119d14{}, cnd_119dd4{}, cnd_119dfc{}, cnd_119e60{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0) = 0x4cce90;
    *G<float>(r0 + 4) = 320.0f;
    *G<float>(r0 + 8) = 240.0f;
    *G<float>(r0 + 0xc) = 2.0f;
    *G<u32>(r0 + 0x10) = r1;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x178, 0x124418, 0x70, 0xc);
    t2 = (u32)sub_31F1A0(t1 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t2 - 0x6a0) = 0;
    t3 = (u32)sub_322234(t2 - 0x69c, 0x150);
    t4 = xr.r1;
    r4 = 0;
    r3 = 0;
    r11 = 0;
    r2 = 0;
    r0 = t3;
    r1 = t4;
    r14 = 0;
    r5 = t2 - 0x6a0;
    f16 = 0.0f;
L_119c04:
    *G<u8>((r5 + r4) + 0x154) = r11;
    t5 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r11;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_119c04 = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_119c04) goto L_119c04;
    t6 = (u32)sub_31F1A0(r5 + 0x790, 0x1243f8, 0xc, 2);
    *G<u8>(t6 + 0x30) = r11;
    t7 = *G<u32>(t6 - 0x798);
    *G<u32>(fr + 0) = t7 << 2;
    t9 = (u32)sub_31FF38(*G<u32>(0x540988), (t7 << 3) << 1, 0x80, 0);
    *G<u32>(t6 + 0x18) = t9;
    *G<u32>(t6 + 0x1c) = t9 + (*G<u32>(t6 - 0x798) << 3);
    t12 = (u32)sub_31FF38(*G<u32>(0x540988), (t7 << 4) << 1, 0x80, 0);
    *G<u32>(t6 + 0x20) = t12;
    *G<u32>(t6 + 0x24) = t12 + (*G<u32>(t6 - 0x798) << 4);
    t14 = *G<u32>(fr + 0);
    t16 = (u32)sub_31FF38(*G<u32>(0x540988), t14, 0x80, 0);
    *G<u32>(t6 + 0x28) = t16;
    t17 = *G<u32>(t6 - 0x798);
    *G<u32>(t6 + 0x2c) = t16 + (t17 << 1);
    r1 = t17;
    r3 = 0;
    r2 = 0;
    r0 = 0;
    r12 = t6 + 0x2c;
    r14 = 0;
    f0 = 1.0f;
    r4 = t6 - 0x7a8;
    r7 = t6 + 0x28;
    r9 = (t7 << 3) << 1;
    r10 = (t7 << 4) << 1;
    r8 = t6 + 0x18;
    r5 = t6 + 0x20;
    r6 = t6 + 0x24;
    if ((s32)t17 > (s32)0) {
    L_119d14:
        t18 = *G<u32>(r4 + 0x7c0);
        t19 = *G<float>(0x54c980);
        *G<float>(t18 + (r0 << 3)) = t19;
        *G<u32>((t18 + (r0 << 3)) + 4) = *G<u32>(0x54c984);
        t21 = *G<u32>(r4 + 0x7c4);
        t22 = *G<u32>(0x54c980);
        *G<u32>(t21 + (r0 << 3)) = t22;
        t23 = *G<u32>(0x54c984);
        *G<u32>((t21 + (r0 << 3)) + 4) = t23;
        *G<float>(*G<u32>(r4 + 0x7c8) + ((r0 << 2) << 2)) = f0;
        *G<float>(*G<u32>(r4 + 0x7cc) + ((r0 << 2) << 2)) = f0;
        *G<float>(*G<u32>(r5) + (((r0 << 2) + 1) << 2)) = f0;
        *G<float>(*G<u32>(r6) + (((r0 << 2) + 1) << 2)) = f0;
        *G<float>(*G<u32>(r5) + (((r0 << 2) + 2) << 2)) = f0;
        *G<float>(*G<u32>(r6) + (((r0 << 2) + 2) << 2)) = f0;
        *G<float>(*G<u32>(r5) + (((r0 << 2) + 3) << 2)) = f0;
        t31 = *G<u32>(r6);
        *G<float>(t31 + (((r0 << 2) + 3) << 2)) = f0;
        t32 = *G<u32>(r4 + 0x10);
        cnd_119d14 = (s32)t32 > (s32)(r0 + 1);
        r2 = t31;
        r14 = t22;
        r1 = t32;
        r3 = t23;
        f1 = t19;
        r0 = r0 + 1;
        if (cnd_119d14) goto L_119d14;
    }
    r0 = r1;
    if ((s32)r1 > (s32)0) {
        cnd_119dd4 = (r0 & 1) != 1;
        r0 = r0 & 1;
        r1 = 0;
        if (!(cnd_119dd4)) {
            t33 = *G<u32>(r4 + 0x7d0);
            *G<u16>(t33) = r11;
            r2 = t33;
            r1 = 1;
        }
        t34 = *G<u32>(r4 + 0x10);
        r2 = t34;
        if ((s32)t34 > (s32)r0) {
        L_119dfc:
            t35 = *G<u32>(r4 + 0x7d0);
            *G<u16>(t35 + (r1 << 1)) = r1;
            t36 = *G<u32>(r7);
            *G<u16>(t36 + ((r1 + 1) << 1)) = r1 + 1;
            t37 = *G<u32>(r4 + 0x10);
            cnd_119dfc = (s32)t37 > (s32)(r0 + 2);
            r2 = t37;
            r0 = r0 + 2;
            r6 = t35 + (r1 << 1);
            r3 = t36 + ((r1 + 1) << 1);
            r1 = r1 + 2;
            if (cnd_119dfc) goto L_119dfc;
        }
    }
    t38 = *G<u32>(r4 + 0x10);
    r2 = t38;
    if ((s32)t38 > (s32)0) {
        r0 = r2 & 1;
        r1 = 0;
        if ((r2 & 1) == 1) {
            t39 = *G<u32>(r4 + 0x7d4);
            *G<u16>(t39) = r2;
            r3 = t39;
            r1 = 1;
        }
        t40 = *G<u32>(r4 + 0x10);
        r2 = t40;
        if ((s32)t40 > (s32)r0) {
        L_119e60:
            *G<u16>(*G<u32>(r4 + 0x7d4) + (r1 << 1)) = r2 + r1;
            t42 = *G<u32>(r12);
            *G<u16>(t42 + ((r1 + 1) << 1)) = *G<u32>(r4 + 0x10) + (r1 + 1);
            t44 = *G<u32>(r4 + 0x10);
            cnd_119e60 = (s32)t44 > (s32)(r0 + 2);
            r3 = t42 + ((r1 + 1) << 1);
            r2 = t44;
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_119e60) goto L_119e60;
        }
    }
    t46 = (u32)sub_31CA6C(*G<u32>(r4 + 0x7c0), r9);
    t48 = (u32)sub_31CA6C(*G<u32>(r4 + 0x7c8), r10);
    t49 = *G<u32>(r4 + 0x7d0);
    t51 = (u32)sub_31CA6C(t49, *G<u32>(fr + 0));
    t52 = (u32)sub_12AA50();
    t54 = (u32)sub_31CC30(*G<u32>(r8));
    t55 = (u32)sub_31CB00(r4 + 0x18, 0x54c9c0, t54, 7);
    t57 = (u32)sub_31CC30(*G<u32>(r5));
    t58 = (u32)sub_31CB00(r4 + 0x18, 0x54c9c8, t57, 0xf);
    t60 = (u32)sub_31CC30(*G<u32>(r7));
    *G<u32>(r4 + 0x7a8) = t60;
    *G<u8>(r4 + 0x7b0) = r11;
    t62 = (u32)sub_31CC30(*G<u32>(r4 + 0x7d4));
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_119f68;
L_119f68:
    *G<u32>(r4 + 0x7b4) = r0;
    *G<u8>(r4 + 0x7bc) = r11;
    return r4;
}

// 0x11a57c: machine-generated draft
// not decompiled yet: sub_12C770, sub_314B38, sub_314BF4, sub_314CF4, sub_314F10, sub_314F84, sub_314FE8, sub_31C880, sub_321408
GFUNC(0x11a57c, u32, sub_11A57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t29{}, t3{}, t30{}, t39{}, t50{}, t51{}, t52{}, t6{}, t64{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t75{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{};
    float t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t28{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t67{}, t7{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{};
    bool cnd_11aa44{};
    const Frame fr(376, 32);   // 344 bytes of locals, 8 stack arguments
    *G<u32>(fr + 344) = a4;
    *G<u32>(fr + 348) = a5;
    *G<u32>(fr + 352) = a6;
    *G<u32>(fr + 356) = a7;
    *G<u32>(fr + 360) = a8;
    *G<u32>(fr + 364) = a9;
    *G<u32>(fr + 368) = a10;
    *G<u32>(fr + 372) = a11;
    t1 = *G<u32>(fr + 0x15c);
    t2 = *G<u32>(fr + 0x160);
    t3 = *G<u32>(fr + 0x158);
    t4 = *G<float>(fr + 0x164);
    t5 = *G<float>(fr + 0x168);
    t6 = *G<u8>(r0 + ((u32)((s32)(s16)(r1) * (s32)(s16)(0x3dd)) << 2));
    r6 = r2;
    r9 = r1;
    r4 = t1;
    r5 = t2;
    r11 = t3;
    f1 = t4;
    f2 = t5;
    r1 = r0 + ((u32)((s32)(s16)(r1) * (s32)(s16)(0x3dd)) << 2);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<float>(r1 + 4);
        t8 = *G<float>(r1 + 0xc);
        f18 = t7;
        r7 = 0x3727c5ac;
        r0 = f2u(t7);
        f0 = t8;
        if ((s32)0x3727c5ac <= (s32)f2u(t7)) {
            r0 = f2u(f0);
            if ((s32)r7 <= (s32)f2u(f0)) {
                *G<u8>(fr + 0xc8) = 0xff;
                *G<u8>(fr + 0xc9) = 0xff;
                *G<u8>(fr + 0xca) = 0xff;
                *G<u8>(fr + 0xcb) = (((s32)ftos((0.5f + f0 * 255.0f)) > (s32)0xff) ? 0xff : ftos((0.5f + f0 * 255.0f)));
                t9 = (u32)(s32)*G<s16>(r1 + 0xf70);
                t10 = (u32)(s32)*G<s16>(r1 + 0xf72);
                t11 = *G<u32>(0x540af8);
                t12 = *G<u8>(t11 + 0xcc);
                r2 = 0xff;
                f23 = 0.5f;
                f4 = 255.0f;
                f3 = u2f(t9);
                r10 = r1 + 0x10;
                f0 = u2f(t10);
                r0 = t11;
                f17 = (float)(s32)t9;
                f16 = (float)(s32)t10;
                r1 = t12;
                if (t12 == 0) goto L_11a684;
            L_11a648:
                t13 = *G<u32>(0x5b1e64);
                f0 = (float)(s32)f2u(f2);
                f3 = u2f(r5);
                r8 = 0x5b1e64;
                f22 = 1.0f;
                f21 = 0.0f;
                f4 = (float)(s32)r4;
                r0 = t13;
                f19 = (float)(s32)f2u(f1) / (float)(s32)r4;
                f20 = (float)(s32)f2u(f2) / (float)(s32)r5;
                f1 = (float)(s32)f2u(f1);
                f2 = (float)(s32)r5;
                if ((t13 & 1) != 0) goto L_11a6d4;
                goto L_11a69c;
            L_11a684:
                t14 = *G<u32>(r0 + 4);
                t15 = ((((t14 & 4) >> 2) != 0) ? (f16 * ((((t14 & 4) >> 2) != 0) ? 2.0f : f0)) : f16);
                r0 = (t14 & 4) >> 2;
                f0 = ((((t14 & 4) >> 2) != 0) ? 2.0f : f0);
                f16 = t15;
                goto L_11a648;
            L_11a69c:
                t16 = (u32)sub_321408(0x5b1e64, r1, r2, r3);
                t17 = xr.s0;
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t17;
                if (t16 != 0) {
                    *G<float>(0x60ae50) = f22;
                    *G<float>(0x60ae54) = f21;
                    *G<float>(0x60ae58) = f21;
                    *G<float>(0x60ae5c) = f21;
                    *G<float>(0x60ae60) = f22;
                    *G<float>(0x60ae64) = f21;
                    r2 = 0x60ae50;
                    r0 = 0x5b1e64;
                }
            L_11a6d4:
                r2 = 0x60ae50;
                r3 = fr + 0x50;
                if ((fr + 0x50) != 0x60ae50) {
                    t18 = *G<float>(r2);
                    t19 = *G<float>(r2 + 4);
                    t20 = *G<float>(r2 + 8);
                    t21 = *G<float>(r2 + 0xc);
                    t22 = *G<float>(r2 + 0x10);
                    t23 = *G<float>(r2 + 0x14);
                    *G<float>(fr + 0x50) = t18;
                    *G<float>(fr + 0x54) = t19;
                    *G<float>(fr + 0x58) = t20;
                    *G<float>(fr + 0x5c) = t21;
                    *G<float>(fr + 0x60) = t22;
                    *G<float>(fr + 0x64) = t23;
                    f0 = t18;
                    f1 = t19;
                    f2 = t20;
                    f3 = t21;
                    f4 = t22;
                    f5 = t23;
                    r0 = fr + 0x50;
                }
                *G<float>(fr + 0x18) = f20;
                *G<float>(fr + 0x1c) = f19;
                *G<float>(fr + 0x50) = *G<float>(fr + 0x50) * f20;
                *G<float>(fr + 0x5c) = *G<float>(fr + 0x5c) * f20;
                *G<float>(fr + 0x54) = *G<float>(fr + 0x54) * f19;
                *G<float>(fr + 0x60) = *G<float>(fr + 0x60) * f19;
                f0 = fabsf((f18 - f22));
                r0 = f2u(fabsf((f18 - f22)));
                if ((s32)f2u(fabsf((f18 - f22))) > (s32)r7) {
                    *G<float>(fr + 8) = (f22 / ((float)(s32)r4 - f17)) + (f22 - (f22 / ((float)(s32)r4 - f17))) * f23;
                    *G<float>(fr + 0xc) = (f22 - (f22 / ((float)(s32)r5 - f16))) * f23;
                    t28 = -((f22 / ((float)(s32)r4 - f17)) + (f22 - (f22 / ((float)(s32)r4 - f17))) * f23);
                    *G<float>(fr + 0xd0) = t28;
                    *G<float>(fr + 0xd4) = -((f22 - (f22 / ((float)(s32)r5 - f16))) * f23);
                    t29 = *G<u32>(r8);
                    f0 = t28;
                    f1 = -((f22 - (f22 / ((float)(s32)r5 - f16))) * f23);
                    r0 = t29;
                    r7 = fr + 0xd0;
                    f2 = f22 - (f22 / ((float)(s32)r4 - f17));
                    if ((t29 & 1) == 0) {
                        t30 = (u32)sub_321408(0x5b1e64, r1, r2, r3);
                        t31 = xr.s0;
                        r0 = t30;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t31;
                        if (t30 != 0) {
                            *G<float>(0x60ae50) = f22;
                            *G<float>(0x60ae54) = f21;
                            *G<float>(0x60ae58) = f21;
                            *G<float>(0x60ae5c) = f21;
                            *G<float>(0x60ae60) = f22;
                            *G<float>(0x60ae64) = f21;
                            r0 = 0x5b1e64;
                            r1 = 0x60ae5c;
                        }
                    }
                    r0 = 0x60ae50;
                    r1 = fr + 0x68;
                    if ((fr + 0x68) != 0x60ae50) {
                        t32 = *G<float>(r0);
                        t33 = *G<float>(r0 + 4);
                        t34 = *G<float>(r0 + 8);
                        t35 = *G<float>(r0 + 0xc);
                        t36 = *G<float>(r0 + 0x10);
                        t37 = *G<float>(r0 + 0x14);
                        *G<float>(fr + 0x68) = t32;
                        *G<float>(fr + 0x6c) = t33;
                        *G<float>(fr + 0x70) = t34;
                        *G<float>(fr + 0x74) = t35;
                        *G<float>(fr + 0x78) = t36;
                        *G<float>(fr + 0x7c) = t37;
                        f0 = t32;
                        f1 = t33;
                        f2 = t34;
                        f3 = t35;
                        f4 = t36;
                        f5 = t37;
                        r2 = fr + 0x68;
                    }
                    r0 = fr + 0xb8;
                    if ((fr + 0xb8) == r7) {
                        *G<u32>(fr + 0xb0) = *G<u32>(fr + 0xd0);
                        t39 = *G<u32>(fr + 0xd4);
                        *G<u32>(fr + 0xb4) = t39;
                        r0 = t39;
                        r7 = fr + 0xb0;
                    }
                    t40 = *G<float>(r7);
                    t41 = *G<float>(fr + 0x68);
                    t42 = *G<float>(r7 + 4);
                    t43 = *G<float>(fr + 0x6c);
                    t44 = *G<float>(fr + 0x70);
                    *G<float>(fr + 0xb8) = ((t41 * t40) + t43 * t42) + t44;
                    t45 = *G<float>(r7);
                    t46 = *G<float>(fr + 0x74);
                    t47 = *G<float>(r7 + 4);
                    t48 = *G<float>(fr + 0x78);
                    t49 = *G<float>(fr + 0x7c);
                    *G<float>(fr + 0xbc) = ((t46 * t45) + t48 * t47) + t49;
                    *G<float>(fr + 0x70) = ((t41 * t40) + t43 * t42) + t44;
                    *G<float>(fr + 0x7c) = ((t46 * t45) + t48 * t47) + t49;
                    t50 = (u32)sub_314B38(fr + 0x50, r1, fr + 0x50, r3);
                    t51 = *G<u32>(r8);
                    r2 = 0;
                    r0 = t51;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    f19 = f22 / f18;
                    if ((t51 & 1) == 0) {
                        t52 = (u32)sub_321408(0x5b1e64, r1, r2, r3);
                        t53 = xr.s0;
                        r0 = t52;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t53;
                        if (t52 != 0) {
                            *G<float>(0x60ae50) = f22;
                            *G<float>(0x60ae54) = f21;
                            *G<float>(0x60ae58) = f21;
                            *G<float>(0x60ae5c) = f21;
                            *G<float>(0x60ae60) = f22;
                            *G<float>(0x60ae64) = f21;
                            r0 = 0x5b1e64;
                            r1 = 0x60ae5c;
                        }
                    }
                    r0 = 0x60ae50;
                    r1 = fr + 0x38;
                    if ((fr + 0x38) != 0x60ae50) {
                        t54 = *G<float>(r0);
                        t55 = *G<float>(r0 + 4);
                        t56 = *G<float>(r0 + 8);
                        t57 = *G<float>(r0 + 0xc);
                        t58 = *G<float>(r0 + 0x10);
                        t59 = *G<float>(r0 + 0x14);
                        *G<float>(fr + 0x38) = t54;
                        *G<float>(fr + 0x3c) = t55;
                        *G<float>(fr + 0x40) = t56;
                        *G<float>(fr + 0x44) = t57;
                        *G<float>(fr + 0x48) = t58;
                        *G<float>(fr + 0x4c) = t59;
                        f0 = t54;
                        f1 = t55;
                        f2 = t56;
                        f3 = t57;
                        f4 = t58;
                        f5 = t59;
                        r2 = fr + 0x38;
                    }
                    *G<float>(fr + 0x38) = *G<float>(fr + 0x38) * f19;
                    *G<float>(fr + 0x44) = *G<float>(fr + 0x44) * f19;
                    *G<float>(fr + 0x3c) = *G<float>(fr + 0x3c) * f19;
                    *G<float>(fr + 0x48) = *G<float>(fr + 0x48) * f19;
                    t64 = (u32)sub_314B38(fr + 0x50, r1, fr + 0x50, r3);
                    t65 = *G<u32>(r8);
                    r2 = 0;
                    r0 = t65;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if ((t65 & 1) == 0) {
                        t66 = (u32)sub_321408(0x5b1e64, r1, r2, r3);
                        t67 = xr.s0;
                        r0 = t66;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t67;
                        if (t66 != 0) {
                            *G<float>(0x60ae50) = f22;
                            *G<float>(0x60ae54) = f21;
                            *G<float>(0x60ae58) = f21;
                            *G<float>(0x60ae5c) = f21;
                            *G<float>(0x60ae60) = f22;
                            *G<float>(0x60ae64) = f21;
                            r0 = 0x5b1e64;
                            r1 = 0x60ae5c;
                        }
                    }
                    r0 = 0x60ae50;
                    r1 = fr + 0x20;
                    if ((fr + 0x20) != 0x60ae50) {
                        t68 = *G<u32>(r0);
                        t69 = *G<u32>(r0 + 4);
                        t70 = *G<u32>(r0 + 8);
                        t71 = *G<u32>(r0 + 0xc);
                        t72 = *G<u32>(r0 + 0x10);
                        t73 = *G<u32>(r0 + 0x14);
                        *G<u32>(fr + 0x30) = t72;
                        *G<u32>(fr + 0x34) = t73;
                        *G<u32>(fr + 0x20) = t68;
                        *G<u32>(fr + 0x24) = t69;
                        *G<u32>(fr + 0x28) = t70;
                        *G<u32>(fr + 0x2c) = t71;
                        r1 = t68;
                        r2 = t69;
                        r3 = t70;
                        r12 = t71;
                        r8 = fr + 0x20;
                        r7 = t72;
                        r0 = t73;
                    }
                    r0 = fr + 8;
                    r1 = fr + 0xb8;
                    if ((fr + 0xb8) == (fr + 8)) {
                        goto L_11a9b4;
                    L_11a9b4:
                        *G<u32>(fr + 0xb0) = *G<u32>(fr + 8);
                        t75 = *G<u32>(fr + 0xc);
                        *G<u32>(fr + 0xb4) = t75;
                        r1 = t75;
                        r0 = fr + 0xb0;
                    }
                    t76 = *G<float>(r0);
                    t77 = *G<float>(fr + 0x20);
                    t78 = *G<float>(r0 + 4);
                    t79 = *G<float>(fr + 0x24);
                    t80 = *G<float>(fr + 0x28);
                    *G<float>(fr + 0xb8) = ((t77 * t76) + t79 * t78) + t80;
                    t81 = *G<float>(r0);
                    t82 = *G<float>(fr + 0x2c);
                    t83 = *G<float>(r0 + 4);
                    t84 = *G<float>(fr + 0x30);
                    t85 = *G<float>(fr + 0x34);
                    *G<float>(fr + 0xbc) = ((t82 * t81) + t84 * t83) + t85;
                    *G<float>(fr + 0x28) = ((t77 * t76) + t79 * t78) + t80;
                    *G<float>(fr + 0x34) = ((t82 * t81) + t84 * t83) + t85;
                    t86 = (u32)sub_314B38(fr + 0x50, fr + 0x20, fr + 0x50, r3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t86;
                    r3 = 0;
                    r14 = 0;
                }
                t87 = *G<u8>(r6 + 0x350);
                r1 = t87;
                r7 = ((t87 == 1) ? (r6 + 0x110) : r7);
                if (t87 != 1) {
                    r7 = ((r1 == 2) ? (r6 + 0x150) : ((r1 != 2) ? (r6 + 0x40) : r7));
                }
                cnd_11aa44 = r1 == 1;
                r0 = fr + 0x80;
                r1 = ((r1 == 1) ? (r6 + 0x290) : r1);
                if (!(cnd_11aa44)) {
                    r1 = ((r1 == 2) ? (r6 + 0x2c0) : ((r1 != 2) ? (r6 + 0x80) : r1));
                }
                t88 = (u32)sub_31C880(r0, r1);
                t89 = (u32)sub_12C770(fr + 0xe0, 0x7a, 0, r3, 1.5707963705062866f);
                t90 = (u32)sub_314FE8(fr + 0x80, fr + 0xe0, fr + 0x80);
                *G<u32>(fr + 0) = fr + 0xc8;
                *G<u32>(fr + 4) = 1;
                *G<u32>(fr + 8) = 0;
                t91 = (u32)sub_314F84(r10, r9, r7, fr + 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u32>(fr + 0xc) = 2;
                *G<u32>(fr + 0x10) = 2;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0) = 0;
                t92 = (u32)sub_314F10(r10, r11, (u32)(u16)r5, (u32)(u16)r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<float>(fr + 0xd8) = f16;
                *G<float>(fr + 0xdc) = f17;
                *G<float>(fr + 0x18) = f16 * -0.5f;
                *G<float>(fr + 0x1c) = f17 * -0.5f;
                t93 = (u32)sub_314CF4(r10, fr + 0x18, fr + 0xd8, fr + 0x50);
                t94 = (u32)sub_314BF4(r10, 1);
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r0 = t94;
                r3 = 0;
                r8 = fr + 4;
                r6 = 0;
            }
        }
    }
    return r0;
}

// 0x11ab2c: machine-generated draft
// not decompiled yet: sub_31ABC8
GFUNC(0x11ab2c, u32, sub_11AB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = 1.0f;
    *G<float>(r0 + 8) = 1.0f;
    *G<float>(r0 + 0xc) = 0.5f;
    t1 = (u32)sub_31ABC8(r0 + 0x10, 2);
    return t1 - 0x10;
}

// 0x11ab68: machine-generated draft
// not decompiled yet: sub_314A30
GFUNC(0x11ab68, u32, sub_11AB68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_314A30(r0 + 0x10);
    return t1 - 0x10;
}

// 0x11ab7c: machine-generated draft
GFUNC(0x11ab7c, u32, sub_11AB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + (((r1 << 3) - r1) << 2));
    r4 = r2;
    r12 = t1;
    r2 = r0 + (((r1 << 3) - r1) << 2);
    if (t1 != 0) {
        *G<u32>(fr + 0) = r3;
        t6 = vcallx(*G<u32>((r0 + ((u32)*G<u8>(r2 + 5) << 2)) + 0x38), 5, r1, r2, r4, f0, f1, *G<u32>(fr + 0));
        r3 = 0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x11abbc: machine-generated draft
GFUNC(0x11abbc, u32, sub_11ABBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r0 + 4);
        t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 1) : t2) & 0xfffffffe) : ((r1 != 0) ? (t2 | 1) : t2));
        *G<u16>(r0 + 4) = t3;
        r1 = t3;
    }
    return r0;
}

// 0x11abe0: machine-generated draft
GFUNC(0x11abe0, u32, sub_11ABE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x1c) = 0x1000;
    return r0;
}

// 0x11abec: machine-generated draft
// not decompiled yet: sub_122678, sub_12E5DC, sub_3149F8, sub_3189A8, sub_320C24
GFUNC(0x11abec, u32, sub_11ABEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t23{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t7{};
    t1 = (u32)sub_320C24(0x210, 0, 0, r3);
    if (t1 != 0) { t3 = (u32)sub_12E5DC(t1); }
    *G<u32>(r0 + 4) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_320C24(0x14, 0, 0, 0);
    t5 = xr.r1;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    if (t4 != 0) {
        t6 = *G<u8>(r5 + 0x1c);
        t7 = *G<float>(r4 + 4);
        t8 = (u32)sub_3189A8(r0, 6, t6);
        *G<u32>(t8) = 0x4cae14;
        *G<float>(t8 + 0x10) = t7;
        r2 = t6;
        f16 = t7;
        r1 = 0x4cae14;
        r3 = 0;
        r14 = 0;
        r0 = t8;
    }
    *G<u32>(r4 + 8) = r0;
    *G<u32>(r4 + 0xc) = 0;
    *G<u32>(r4 + 0x10) = 0;
    *G<u32>(r4 + 0x14) = r6;
    *G<u32>(r4 + 0x18) = 0;
    *G<u16>(r4 + 0x1c) = 0;
    t10 = (u32)sub_122678(*G<u32>(r4 + 4), r5, 0, r3);
    t11 = *G<u8>(r5 + 0x1c);
    t12 = *G<u8>(r4 + 0x1e);
    t13 = ((t11 != 0) ? (((t11 == 0) ? (t12 | 1) : t12) & 0xfffffffe) : ((t11 == 0) ? (t12 | 1) : t12));
    *G<u8>(r4 + 0x1e) = t13;
    t14 = *G<u8>(r5 + 0x1f);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        t15 = *G<u8>(r5 + 0x1c);
        t16 = *G<u8>(r5 + 0x1d);
        t18 = *G<u32>(*G<u32>(0x540ae0) + (t15 << 2));
        t19 = *G<u32>(r4 + 8);
        t23 = vcall(*G<u32>(t18 + (t16 << 2)), 4, t19, 0);
        t24 = *G<u16>(r5 + 0x18);
        t26 = (u32)sub_3149F8(*G<u32>(r4 + 8), t24);
        r0 = t26;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x11ace0: machine-generated draft
// not decompiled yet: sub_125484
GFUNC(0x11ace0, u32, sub_11ACE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_125484(0x5ab6d4);
        *G<u8>(r4 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x11ad0c: machine-generated draft
GFUNC(0x11ad0c, u32, sub_11AD0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 0x60) + 0x2d);
    return t2;
}

// 0x11ad18: machine-generated draft
GFUNC(0x11ad18, u32, sub_11AD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11ada4{}, cnd_11ae1c{};
    t1 = *G<u32>(0x54cc9c);
    r10 = 0x54cc9c;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        r5 = t2;
        r8 = 0x541178;
        r4 = 0;
        r7 = ((t2 != 0) ? 0x54cfb4 : r7);
        r11 = ((t2 != 0) ? 0x103 : r11);
        if (t2 != 0) {
        L_11ad48:
            r6 = *G<u32>(r5 + 0x44);
            if (r5 != 0) {
                t4 = *G<u32>(r10);
                t5 = *G<u32>(t4);
                r3 = t4;
                r0 = t5;
                if (t5 != 0) {
                L_11ad64:
                    r1 = 0;
                L_11ad68:
                    t6 = *G<u32>((r0 + (r1 << 4)) + 0xc);
                    r2 = r0 + (r1 << 4);
                    r12 = t6;
                    if (t6 == r5) {
                        t7 = *G<u32>(r3 + 8);
                        r12 = t7;
                        if (t7 == r0) {
                            t8 = *G<u32>(r7);
                            t9 = *G<u32>(t8);
                            *G<u32>(t8) = t9 | 1;
                            r12 = t8;
                            r9 = t9 | 1;
                        }
                        *G<u32>(r2 + 0xc) = r4;
                        *G<u32>(r2) = r4;
                        *G<u32>(r2 + 4) = r4;
                        *G<u32>(r2 + 8) = r4;
                    }
                    cnd_11ada4 = (s32)(r1 + 1) < (s32)2;
                    r1 = r1 + 1;
                    if (cnd_11ada4) goto L_11ad68;
                    t10 = *G<u32>(r0 + 0x24);
                    r0 = t10;
                    if (t10 != 0) goto L_11ad64;
                }
                t11 = *G<u32>(r5);
                r3 = t11;
                if (t11 != 0) {
                    t12 = *G<u32>(r8);
                    r12 = t12;
                    if (t12 == 0) goto L_11ae04;
                    t13 = *G<u32>(r5 + 0x3c);
                    t15 = fcall(r12, t13, r11, *G<u32>(r5 + 0x40), r3);
                    r0 = t15;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t16 = *G<u32>(r8);
                r12 = t16;
                if (t16 != 0) {
                    t17 = fcall(r12, 0x10000, 0x100, 0, r5);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t17;
                    r14 = 0;
                }
            }
        L_11ae04:
            r5 = r6;
            if (r6 != 0) goto L_11ad48;
        }
        t18 = *G<u32>(r10);
        t19 = *G<u32>(t18);
        r0 = t18;
        r3 = t19;
        if (t19 != 0) {
        L_11ae1c:
            if (r3 != 0) { t20 = *G<u32>(r8); }
            t21 = *G<u32>(r3 + 0x24);
            cnd_11ae1c = (r3 == 0) || (((r3 != 0) ? t20 : r12) == 0);
            r12 = ((r3 != 0) ? t20 : r12);
            r5 = t21;
            if (!(cnd_11ae1c)) {
                t22 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t22;
                r3 = 0;
                r14 = 0;
            }
            r3 = r5;
            if (r5 != 0) goto L_11ae1c;
        }
        *G<u32>(r10) = r4;
    }
    return r0;
}

// 0x11ae60: machine-generated draft
// not decompiled yet: sub_12AC38
GFUNC(0x11ae60, u32, sub_11AE60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    *G<u32>(0x54cc9c) = r0;
    t1 = (u32)sub_12AC38(0, 0, 0, 0, f0);
    r4 = 0x54cc9c;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0xffffffff;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0 + 0x20) = 0;
        *G<u32>(r0 + 0x24) = 0;
        t2 = *G<u32>(r4);
        *G<u32>(t2) = r0;
        *G<u32>(t2 + 4) = 0;
        *G<u32>(t2 + 8) = r0;
        *G<u32>(t2 + 0xc) = 0;
        r1 = 0;
        r2 = t2;
        r3 = 0;
    }
    return r3;
}

// 0x11aea4: machine-generated draft
// not decompiled yet: sub_12ACD8, sub_12FBAC
GFUNC(0x11aea4, u32, sub_11AEA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t8{}, t9{};
    bool cnd_11aea4{}, cnd_11af58{};
    t2 = *G<u32>(*G<u32>(0x54cc9c) + 8);
    t3 = *G<u32>(0x54cfb4);
    t4 = *G<u32>(t2 + 0xc);
    if (t4 == 0) { t5 = *G<u32>(t2 + 0x1c); }
    cnd_11aea4 = (t4 == 0) && (((t4 == 0) ? t5 : r3) == 0);
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r4 = 0x8cd5;
    r10 = t2;
    r5 = t3;
    r12 = (((t4 == 0) && (((t4 == 0) ? t5 : r3) == 0)) ? 0x8cd7 : r12);
    r3 = ((t4 == 0) ? t5 : r3);
    if (!(cnd_11aea4)) {
        r12 = 0x8cd6;
        if (r0 != 0) {
            t6 = *G<u32>(r0);
            if (t6 != 0) { t7 = *G<u32>(r0 + 0xc); }
            if ((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) { t8 = *G<u32>(r0 + 0x10); }
            t9 = (((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) ? ((((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) ? t8 : r2) == 0) : ((t6 == 0) || (((t6 != 0) ? t7 : t6) == 0)));
            r1 = ((t6 != 0) ? t7 : t6);
            r2 = (((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) ? t8 : r2);
            if (t9 != 0) goto L_11af58;
        }
        t10 = *G<u32>(r10 + 0x1c);
        r3 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r3);
            if (t11 != 0) { t12 = *G<u32>(r3 + 0xc); }
            if ((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) { t13 = *G<u32>(r3 + 0x10); }
            t14 = (((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) ? ((((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) ? t13 : r7) == 0) : ((t11 == 0) || (((t11 != 0) ? t12 : t11) == 0)));
            r6 = ((t11 != 0) ? t12 : t11);
            r7 = (((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) ? t13 : r7);
            if (t14 != 0) goto L_11af58;
            if (r1 != 0) {
                if (r6 == r1) {
                    if (r7 == r2) goto L_11af50;
                }
                r12 = 0x8cd9;
                goto L_11af58;
            }
        }
    L_11af50:
        r12 = ((r0 != r3) ? r4 : r12);
    }
L_11af58:
    cnd_11af58 = r12 == r4;
    r4 = r5 + 0x684;
    r7 = 0;
    if (cnd_11af58) goto L_11af80;
    *G<u32>(r4) = r7;
    *G<u8>(r4 + 0xc) = r7;
    *G<u8>(r4 + 0xd) = r7;
    *G<u8>(r4 + 0xe) = r7;
L_11af7c:
    return r0;
L_11af80:
    *G<u32>(r4) = r12;
    t15 = *G<u32>(r5 + 8);
    r0 = t15;
    if ((t15 & 0x100) != 0) goto L_11af7c;
    t16 = *G<u32>(r10 + 0xc);
    t17 = *G<u32>(r10 + 0x1c);
    r8 = t16;
    r9 = t17;
    r2 = 0;
    r6 = r5 + 0x804;
    r11 = 1;
    r3 = 0;
    if (t16 != 0) {
        t18 = *G<u32>(r6 + 0xc);
        t19 = *G<u32>(r8);
        r0 = t18;
        r1 = t19;
        if (t18 != t19) goto L_11afe8;
    }
    if (r9 != 0) {
        t20 = *G<u32>(r6 + 8);
        t21 = *G<u32>(r9);
        r0 = t20;
        r1 = t21;
        if (t20 != t21) goto L_11afe8;
    }
    t22 = *G<u32>(r5 + 4);
    r0 = t22;
    if ((t22 & 0x100) == 0) goto L_11b040;
L_11afe8:
    t23 = *G<u32>(0x54cc90);
    t24 = *G<u32>(0x54cc94);
    r0 = t23;
    r1 = t24;
    if (t24 > t23) {
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 4) = 0xf0111;
        *G<u32>(0x54cc90) = r0 + 8;
        r12 = 0xf0111;
        r14 = r0 + 8;
        r0 = 0x54cc90;
    }
    t25 = *G<u32>(0x54cc94);
    t26 = *G<u32>(0x54cc90);
    r0 = t26;
    r12 = 0x54cc90;
    r1 = t25;
    if (t26 < t25) {
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 4) = 0xf0110;
        *G<u32>(0x54cc90) = r0 + 8;
        r12 = 0xf0110;
        r14 = r0 + 8;
        r0 = 0x54cc90;
    }
L_11b040:
    t27 = *G<u32>(r10 + 0xc);
    if (t27 == 0) { *G<u8>(r4 + 0xc) = r7; }
    r0 = t27;
    if (t27 != 0) {
        *G<u8>(r4 + 0xc) = r11;
        *G<u32>(r6 + 0xc) = *G<u32>(r8);
        *G<u32>(r6 + 0x14) = *G<u32>(r8 + 0x20);
        t30 = *G<u32>(r8 + 0x1c);
        r0 = t30;
        if (t30 != 0) {
            if (r0 == 2) goto L_11b09c;
            if (r0 == 3) goto L_11b0ac;
            if (r0 != 4) goto L_11b0c8;
            goto L_11b0bc;
        }
        *G<u32>(r4 + 4) = r7;
        *G<u32>(r6) = 2;
        r0 = 2;
        goto L_11b0c8;
    L_11b09c:
        *G<u32>(r4 + 4) = 2;
        *G<u32>(r6) = r7;
        r0 = 2;
        goto L_11b0c8;
    L_11b0ac:
        *G<u32>(r4 + 4) = 3;
        *G<u32>(r6) = r7;
        r0 = 3;
        goto L_11b0c8;
    L_11b0bc:
        *G<u32>(r4 + 4) = 4;
        *G<u32>(r6) = r7;
        r0 = 4;
    L_11b0c8:
        t31 = *G<u32>(0x54cc90);
        t32 = *G<u32>(0x54cc94);
        r2 = 0x54cc90;
        r1 = t32;
        r0 = t31;
        if (t31 < t32) {
            t33 = *G<u32>(r4 + 4);
            t34 = *G<u32>(r6);
            *G<u32>(r0) = t34 | (t33 << 0x10);
            *G<u32>(r0 + 4) = 0xf0117;
            *G<u32>(r2) = r0 + 8;
            r14 = r0 + 8;
            r3 = t34 | (t33 << 0x10);
            r12 = 0xf0117;
        }
        t35 = *G<u32>(0x54cc94);
        t36 = *G<u32>(0x54cc90);
        r0 = t36;
        r1 = t35;
        if (t36 < t35) {
            t38 = (u32)sub_12FBAC(*G<u32>(r6 + 0xc));
            t39 = *G<u32>(0x54cc90);
            *G<u32>(t39) = t38 >> 3;
            *G<u32>(t39 + 4) = 0xf011d;
            *G<u32>(0x54cc90) = t39 + 8;
            r0 = t38;
            r1 = 0x54cc90;
            r2 = t39 + 8;
            r14 = 0;
            r3 = 0xf011d;
            r12 = t39;
        }
        t40 = *G<u32>(r8 + 0xc);
        t41 = *G<u32>(r8 + 0x10);
        r2 = t40;
        r3 = t41;
    }
    t42 = *G<u32>(r10 + 0x1c);
    if (t42 == 0) { *G<u8>(r4 + 0xd) = r7; }
    if (t42 == 0) { *G<u8>(r4 + 0xe) = r7; }
    r0 = t42;
    if (t42 != 0) {
        t43 = *G<u32>(r5 + 0x68c);
        *G<u8>(r4 + 0xd) = r11;
        *G<u32>(r6 + 8) = *G<u32>(r9);
        t45 = *G<u32>(r9 + 0x38);
        if (t45 == 0x10) { *G<u32>(r6 + 4) = r7; }
        if (t45 == 0x10) { *G<u32>(r5 + 0x68c) = r7; }
        r0 = t43;
        r1 = t45;
        if (t45 != 0x10) {
            if (r1 != 0x18) {
                if (r1 != 0x20) goto L_11b1a4;
                *G<u32>(r6 + 4) = 3;
                *G<u32>(r5 + 0x68c) = 3;
                r1 = 3;
            } else {
                *G<u32>(r6 + 4) = 2;
                *G<u32>(r5 + 0x68c) = 2;
                r1 = 2;
            }
        }
    L_11b1a4:
        t46 = *G<u8>(r5 + 0x54);
        r1 = t46;
        if (t46 != 0) {
            t47 = *G<u32>(r5 + 0x68c);
            r1 = t47;
            if (t47 != 0) {
                if (r0 == 0) goto L_11b1d0;
                goto L_11b1dc;
            }
            if (r0 == 0) goto L_11b1ec;
        L_11b1d0:
            t48 = *G<u32>(r5);
            *G<u32>(r5) = t48 | 4;
            r0 = t48 | 4;
        }
    L_11b1dc:
        t49 = *G<u32>(r5 + 0x68c);
        r0 = ((t49 == 3) ? 1 : t49);
        if (t49 == 3) goto L_11b1f0;
    L_11b1ec:
        r0 = 0;
    L_11b1f0:
        *G<u8>(r4 + 0xe) = r0;
        *G<u32>(r6 + 0x10) = *G<u32>(r9 + 0x20);
        t51 = *G<u32>(0x54cc90);
        t52 = *G<u32>(0x54cc94);
        r0 = t52;
        r7 = 0x54cc90;
        r2 = 0x54cc94;
        r1 = t51;
        if (t51 < t52) {
            t53 = *G<u32>(r6 + 4);
            *G<u32>(r1) = t53;
            *G<u32>(r1 + 4) = 0xf0116;
            *G<u32>(r7) = r1 + 8;
            r3 = t53;
            r12 = 0xf0116;
            r8 = r1 + 8;
        }
        t54 = *G<u32>(r2);
        t55 = *G<u32>(r7);
        r0 = t54;
        r1 = t55;
        if (t55 < t54) {
            t57 = (u32)sub_12FBAC(*G<u32>(r6 + 8));
            t58 = *G<u32>(r7);
            *G<u32>(t58) = t57 >> 3;
            *G<u32>(t58 + 4) = 0xf011c;
            *G<u32>(r7) = t58 + 8;
            r0 = t58 + 4;
            r1 = t58 + 8;
            r2 = 0xf011c;
            r14 = 0;
            r3 = t57 >> 3;
        }
        t59 = *G<u32>(r9 + 0xc);
        t60 = *G<u32>(r9 + 0x10);
        r2 = t59;
        r3 = t60;
    }
    t61 = *G<u32>(r4 + 0x14);
    if (t61 == r2) { t62 = *G<u32>(r4 + 0x18); }
    r0 = ((t61 == r2) ? t62 : t61);
    if (!((t61 != r2) || (((t61 == r2) ? t62 : t61) != r3))) {
        t63 = *G<u32>(r5 + 4);
        r0 = t63;
        if ((t63 & 0x100) == 0) goto L_11b308;
    }
    t64 = *G<u32>(0x54cc90);
    t65 = *G<u32>(0x54cc94);
    r0 = 0x54cc90;
    r7 = 0x54cc94;
    r12 = t64;
    r8 = (r3 - 1) & 0xfff00fff;
    r1 = t65;
    r6 = ((r2 << 0x14) >> 0x14) | (((r3 - 1) & 0xfff00fff) << 0xc);
    if (t64 < t65) {
        *G<u32>(r12 + 4) = 0xf011e;
        *G<u32>(r12) = r6 | 0x1000000;
        *G<u32>(r0) = r12 + 8;
        r8 = 0xf011e;
        r10 = r6 | 0x1000000;
        r9 = r12 + 8;
    }
    t66 = *G<u32>(r7);
    t67 = *G<u32>(r0);
    r1 = t66;
    r12 = t67;
    if (t67 < t66) {
        *G<u32>(r12 + 4) = 0xf006e;
        *G<u32>(r12) = r6 | 0x1000000;
        *G<u32>(r0) = r12 + 8;
        r7 = 0xf006e;
        r8 = r6 | 0x1000000;
        r6 = r12 + 8;
    }
    *G<u32>(r4 + 0x14) = r2;
    *G<u32>(r4 + 0x18) = r3;
    t68 = *G<u8>(r5 + 0x648);
    r0 = t68;
    if (t68 != 0) {
        t69 = *G<u32>(r5);
        *G<u32>(r5) = t69 | 0x200;
        r0 = t69 | 0x200;
    }
L_11b308:
    t70 = *G<u8>(r5 + 0x30);
    r1 = t70;
    r0 = r5 + 0x20;
    if (t70 != 0) goto L_11af7c;
    *G<u8>(r0 + 0x10) = r11;
    return sub_12ACD8(0, 0, r2, r3);
}

// 0x11b36c: machine-generated draft
GFUNC(0x11b36c, u32, sub_11B36C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11b3a0{}, cnd_11b3c8{}, cnd_11b3fc{}, cnd_11b430{}, cnd_11b45c{}, cnd_11b488{}, cnd_11b52c{}, cnd_11b550{}, cnd_11b578{}, cnd_11b59c{}, cnd_11b648{};
    t1 = *G<u32>(0x54cca8);
    if (t1 == 0) return 0x54cca0;
    r0 = 0x54cca0;
    r1 = t1;
    t2 = *G<u32>(r1 + 0x1008);
    r1 = r1 + 0x1000;
    r4 = t2;
    r7 = 0x541178;
    if (t2 != 0) {
        r9 = 0x30;
        r10 = 0xe0;
        r11 = 0x58;
    L_11b3a0:
        t3 = *G<u32>(r4);
        t4 = *G<u32>(r4 + 0x20);
        if (t3 != 0) { t5 = *G<u32>(r7); }
        cnd_11b3a0 = (t3 == 0) || (((t3 != 0) ? t5 : r12) == 0);
        r3 = t3;
        r8 = t4;
        r12 = ((t3 != 0) ? t5 : r12);
        if (!(cnd_11b3a0)) {
            t6 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t6;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r4 + 8);
        if (t7 != 0) { t8 = *G<u32>(r7); }
        cnd_11b3c8 = (t7 == 0) || (((t7 != 0) ? t8 : r12) == 0);
        r3 = t7;
        r12 = ((t7 != 0) ? t8 : r12);
        if (!(cnd_11b3c8)) {
            t9 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t9;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u32>(r4 + 0x14);
        r0 = t10;
        r5 = 0;
        if (t10 > 0) {
        L_11b3fc:
            t11 = *G<u32>(r4 + 0x10);
            t12 = *G<u32>(t11 + (r9 + (((r5 << 5) - (r5 + (r5 << 1))) << 3)));
            if (t12 != 0) { t13 = *G<u32>(r7); }
            cnd_11b3fc = (t12 == 0) || (((t12 != 0) ? t13 : r12) == 0);
            r1 = r9 + (((r5 << 5) - (r5 + (r5 << 1))) << 3);
            r0 = t11;
            r6 = (r5 << 5) - (r5 + (r5 << 1));
            r3 = t12;
            r12 = ((t12 != 0) ? t13 : r12);
            if (!(cnd_11b3fc)) {
                t14 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t14;
                r3 = 0;
                r14 = 0;
            }
            t15 = *G<u32>(r4 + 0x10);
            t16 = *G<u32>(t15 + (r10 + (r6 << 3)));
            if (t16 != 0) { t17 = *G<u32>(r7); }
            cnd_11b430 = (t16 == 0) || (((t16 != 0) ? t17 : r12) == 0);
            r0 = t15;
            r1 = r10 + (r6 << 3);
            r3 = t16;
            r12 = ((t16 != 0) ? t17 : r12);
            if (!(cnd_11b430)) {
                t18 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t18;
                r3 = 0;
                r14 = 0;
            }
            t19 = *G<u32>(r4 + 0x10);
            t20 = *G<u32>(t19 + (r11 + (r6 << 3)));
            if (t20 != 0) { t21 = *G<u32>(r7); }
            cnd_11b45c = (t20 == 0) || (((t20 != 0) ? t21 : r12) == 0);
            r0 = t19;
            r1 = r11 + (r6 << 3);
            r3 = t20;
            r12 = ((t20 != 0) ? t21 : r12);
            if (!(cnd_11b45c)) {
                t22 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t22;
                r3 = 0;
                r14 = 0;
            }
            t23 = *G<u32>(r4 + 0x14);
            cnd_11b488 = t23 > (r5 + 1);
            r0 = t23;
            r5 = r5 + 1;
            if (cnd_11b488) goto L_11b3fc;
        }
        t24 = *G<u32>(r4 + 0x10);
        r3 = t24;
        if (t24 != 0) {
            t25 = *G<u32>(r7);
            r12 = t25;
            if (t25 == 0) goto L_11b4e0;
            t26 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t26;
            r3 = 0;
            r14 = 0;
        }
        t27 = *G<u32>(r7);
        r12 = t27;
        if (t27 != 0) {
            t28 = fcall(r12, 0x10000, 0x100, 0, r4);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t28;
            r14 = 0;
        }
    L_11b4e0:
        r4 = r8;
        if (r8 != 0) goto L_11b3a0;
    }
    r10 = 0x54cca0;
    r5 = 0;
L_11b4f0:
    t29 = *G<u32>(r10 + 8);
    t30 = *G<u32>((t29 + (r5 << 2)) + 0x808);
    r0 = t29 + (r5 << 2);
    r3 = t30;
    if (t30 != 0) {
    L_11b504:
        t31 = *G<u32>(r7);
        t32 = *G<u32>(r3 + 0x18);
        r12 = t31;
        r4 = t32;
        if (t31 != 0) {
            t33 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t33;
            r3 = 0;
            r14 = 0;
        }
        r3 = r4;
        if (r4 != 0) goto L_11b504;
    }
    cnd_11b52c = (r5 + 1) < 0x200;
    r5 = r5 + 1;
    if (cnd_11b52c) goto L_11b4f0;
    r8 = 0;
L_11b53c:
    t34 = *G<u32>(r10 + 8);
    t35 = *G<u32>((t34 + (r8 << 2)) + 8);
    r0 = t34 + (r8 << 2);
    r5 = t35;
    if (t35 != 0) {
    L_11b550:
        t36 = *G<u32>(r5 + 0x2c);
        t37 = *G<u32>(r5);
        if (t36 != 0) { t38 = *G<u32>(r7); }
        cnd_11b550 = (t36 == 0) || (((t36 != 0) ? t38 : r12) == 0);
        r3 = t36;
        r9 = t37;
        r12 = ((t36 != 0) ? t38 : r12);
        if (!(cnd_11b550)) {
            t39 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t39;
            r3 = 0;
            r14 = 0;
        }
        t40 = *G<u32>(r5 + 0x1c0);
        if (t40 != 0) { t41 = *G<u32>(r7); }
        cnd_11b578 = (t40 == 0) || (((t40 != 0) ? t41 : r12) == 0);
        r3 = t40;
        r12 = ((t40 != 0) ? t41 : r12);
        if (!(cnd_11b578)) {
            t42 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t42;
            r3 = 0;
            r14 = 0;
        }
        t43 = *G<u32>(r5 + 0x1c);
        if (t43 != 0) { t44 = *G<u32>(r7); }
        cnd_11b59c = (t43 == 0) || (((t43 != 0) ? t44 : r12) == 0);
        r3 = t43;
        r12 = ((t43 != 0) ? t44 : r12);
        if (!(cnd_11b59c)) {
            t45 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t45;
            r3 = 0;
            r14 = 0;
        }
        t46 = *G<u32>(r5 + 0x18);
        r4 = t46;
        if (t46 != 0) {
        L_11b5cc:
            t47 = *G<u32>(r4);
            t48 = *G<u32>(r4 + 8);
            r3 = t47;
            r6 = t48;
            if (t47 != 0) {
                t49 = *G<u32>(r7);
                r12 = t49;
                if (t49 == 0) goto L_11b618;
                t50 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t50;
                r3 = 0;
                r14 = 0;
            }
            t51 = *G<u32>(r7);
            r12 = t51;
            if (t51 != 0) {
                t52 = fcall(r12, 0x10000, 0x100, 0, r4);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t52;
                r14 = 0;
            }
        L_11b618:
            r4 = r6;
            if (r6 != 0) goto L_11b5cc;
        }
        t53 = *G<u32>(r7);
        r12 = t53;
        if (t53 != 0) {
            t54 = fcall(r12, 0x10000, 0x100, 0, r5);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t54;
            r14 = 0;
        }
        r5 = r9;
        if (r9 != 0) goto L_11b550;
    }
    cnd_11b648 = (r8 + 1) < 0x200;
    r8 = r8 + 1;
    if (cnd_11b648) goto L_11b53c;
    *G<u32>(r10 + 8) = 0;
    return 0;
}

// 0x11b668: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_3216CC, sub_322234
GFUNC(0x11b668, u32, sub_11B668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_11b9fc{}, cnd_11bc88{};
    u32 fl_11b8a4a{}, fl_11b8a4b{}, fl_11b8b0a{}, fl_11b8b0b{}, fl_11b8bca{}, fl_11b8bcb{}, fl_11b908a{}, fl_11b908b{}, fl_11b94ca{}, fl_11b94cb{}, fl_11b958a{}, fl_11b958b{}, fl_11b99ca{}, fl_11b99cb{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(0x54cca8) = r0;
    t1 = (u32)sub_322234(r0, 0x1774);
    *G<u32>(fr + 0) = 0;
    *G<u32>(0x54cca4) = 1;
    *G<u32>(0x54ccac) = 0xffffffff;
    *G<u32>(0x54cca0) = 1;
    t3 = *G<u32>(0x4a4878);
    r4 = 0x54cca0;
    r1 = t3;
    r0 = 0;
    r2 = 0;
    r3 = 0x4a4878;
    r12 = 0x5fb508;
    r14 = 0;
    r8 = 1;
    if ((t3 + 1) != 0) {
    L_11b6b0:
        t4 = *G<u32>(r3 + (r0 << 4));
        *G<u32>(r12 + ((t4 + (t4 << 1)) << 2)) = *G<u32>((r3 + (r0 << 4)) + 4);
        t6 = *G<u32>((r3 + (r0 << 4)) + 8);
        *G<u32>((r12 + ((t4 + (t4 << 1)) << 2)) + 4) = t6;
        *G<u32>((r12 + ((t4 + (t4 << 1)) << 2)) + 8) = *G<u32>((r3 + (r0 << 4)) + 0xc);
        t8 = *G<u32>(r3 + ((r0 + 1) << 4));
        r1 = t8;
        r0 = r0 + 1;
        r2 = r12 + ((t4 + (t4 << 1)) << 2);
        r5 = t6;
        if ((t8 + 1) != 0) goto L_11b6b0;
    }
    t9 = *G<u32>(0x4a5b18);
    r0 = 0x4a5b18;
    r1 = 0;
    r2 = t9;
    r3 = (((t9 + 1) != 0) ? 0x5fc2f4 : r3);
    if ((t9 + 1) != 0) {
    L_11b6fc:
        t10 = *G<u32>(r0 + (r1 << 3));
        t11 = *G<u32>((r0 + (r1 << 3)) + 4);
        *G<u32>(r3 + (t10 << 2)) = t11;
        t12 = *G<u32>(r0 + ((r1 + 1) << 3));
        r2 = t12;
        r1 = r1 + 1;
        r12 = t11;
        if ((t12 + 1) != 0) goto L_11b6fc;
    }
    t13 = *G<u32>(r4 + 8);
    *G<u32>(t13 + 0x13a4) = 0x1000;
    *G<u8>(0x16da + t13) = 2;
    *G<u32>(t13 + 0x13a8) = 0;
    *G<u8>((0x16da | (u32)((s32)0xf >> 2)) + t13) = 0xf;
    *G<u32>(t13 + 0x13ac) = 0;
    *G<u8>(((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) + t13) = 0xf;
    *G<u32>(t13 + 0x13b0) = 9;
    *G<u8>((0x16da ^ (u32)((s32)0xf >> 1)) + t13) = 0xf;
    *G<u32>(t13 + 0x13b4) = 0;
    *G<u8>(((0x16da ^ (u32)((s32)0xf >> 1)) ^ (u32)((s32)0xf >> 2)) + t13) = 0xf;
    *G<u32>(t13 + 0x13b8) = 0;
    *G<u8>((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) + t13) = 0xf;
    *G<u32>(t13 + 0x13bc) = 0;
    *G<u8>(((0x16da ^ (u32)((s32)0xf >> 1)) + (u32)((s32)0xf >> 2)) + t13) = 0xf;
    *G<u32>(t13 + 0x13c0) = 0x1c00301;
    *G<u8>((((0x16da ^ (u32)((s32)0xf >> 1)) ^ (u32)((s32)0xf >> 2)) + (u32)((s32)0xf >> 2)) + t13) = 0xf;
    *G<u32>(t13 + 0x13c4) = 0xe0c08000;
    *G<u8>(((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) + (u32)((s32)0xf >> 2)) + t13) = 0xf;
    *G<u32>((((0x16da ^ (u32)((s32)0xf >> 1)) + (u32)((s32)0xf >> 2)) - 0x274) + t13) = 0x3c00;
    *G<u8>(((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) + 0x2d) + t13) = 0xf;
    *G<u32>(t13 + 0x1364) = 0;
    t14 = ((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) - 0x15) | (u32)((s32)0xf >> 2);
    *G<u8>(((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) - 0x15) + t13) = 0xf;
    *G<u32>(t13 + 0x1368) = 0x1f1f1f1f;
    *G<u8>(t14 + t13) = 0xf;
    *G<u32>(t13 + 0x136c) = 0x1f1f1f1f;
    *G<u8>((t14 ^ (u32)((s32)0xf >> 1)) + t13) = 0xf;
    *G<u32>(t13 + 0x1370) = 0x1f1f1f1f;
    *G<u8>(t13 + 0x16cd) = 0xf;
    *G<u32>(t13 + 0x1374) = 0x1f1f1f1f;
    *G<u8>(t13 + 0x16ce) = 0xf;
    *G<u32>(t13 + 0x1378) = 0x1f1f1f1f;
    *G<u8>(t13 + 0x16cf) = 0xf;
    *G<u32>(t13 + 0x137c) = 0x1f1f1f1f;
    *G<u8>((t14 + 5) + t13) = 0xf;
    *G<u32>(t13 + 0x1380) = 0x1f1f1f1f;
    *G<u8>(t13 + 0x16d1) = 0xf;
    *G<u32>(t13 + 0x139c) = r8;
    *G<u8>(t13 + 0x16d8) = 0xf;
    *G<u32>(t13 + 0x135c) = 0xbf0000;
    *G<u8>(t13 + 0x16c8) = 0xf;
    *G<u32>(t13 + 0x1360) = 0;
    *G<u8>(t13 + 0x16c9) = 0xf;
    *G<u32>(t13 + 0x1384) = 0;
    *G<u8>(((t14 + 5) | (u32)((s32)(t14 + 5) >> 0xb)) + t13) = 0xf;
    *G<u32>(t13 + 0x1388) = 0;
    t15 = (((t14 + 5) | (u32)((s32)(t14 + 5) >> 0xb)) | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1);
    *G<u8>((((t14 + 5) | (u32)((s32)(t14 + 5) >> 0xb)) | (u32)((s32)0xf >> 2)) + t13) = 0xf;
    *G<u32>(t13 + 0x138c) = 0;
    *G<u8>(t15 + t13) = 0xf;
    *G<u32>(t13 + 0x1390) = 0;
    t16 = (((t14 + 5) | (u32)((s32)(t14 + 5) >> 0xb)) ^ (u32)((s32)0xf >> 1)) ^ (u32)((s32)0xf >> 2);
    *G<u8>((((t14 + 5) | (u32)((s32)(t14 + 5) >> 0xb)) ^ (u32)((s32)0xf >> 1)) + t13) = 0xf;
    *G<u32>(t13 + 0x1394) = 0;
    *G<u8>(t16 + t13) = 0xf;
    r0 = t13;
    r12 = 0x5c;
    r1 = 0xf;
    r2 = t13 + 0x1000;
    r5 = t16;
    r14 = t15;
    r6 = t13 + 0x16c8;
    r3 = 0;
    r7 = t13 + 0x16c9;
    r4 = ((t14 + 5) | (u32)((s32)(t14 + 5) >> 0xb)) ^ (u32)((s32)0xf >> 1);
    r10 = ((t14 + 5) | (u32)((s32)(t14 + 5) >> 0xb)) | (u32)((s32)0xf >> 2);
    r9 = (t14 + 5) | (u32)((s32)(t14 + 5) >> 0xb);
    r11 = ((0x16da ^ (u32)((s32)0xf >> 1)) + (u32)((s32)0xf >> 2)) - 0x274;
L_11b8a4:
    fl_11b8a4a = r12;
    fl_11b8a4b = 0x8d;
    if (r12 == 0x8d) goto L_11bc08;
    if ((s32)fl_11b8a4a <= (s32)fl_11b8a4b) {
        fl_11b8b0a = r12;
        fl_11b8b0b = 0x77;
        if (r12 == 0x77) goto L_11bc08;
        if ((s32)fl_11b8b0a <= (s32)fl_11b8b0b) {
            fl_11b8bca = r12;
            fl_11b8bcb = 0x6c;
            if (r12 == 0x6c) goto L_11bc08;
            if ((s32)fl_11b8bca <= (s32)fl_11b8bcb) {
                if (r12 == 0x61) goto L_11bc08;
                if (r12 == 0x63) goto L_11bc2c;
                if (r12 == 0x64) goto L_11bc34;
                if (r12 != 0x66) goto L_11b9dc;
                goto L_11bbe4;
            }
            if (r12 == 0x6e) goto L_11bc2c;
            if (r12 == 0x6f) goto L_11bc34;
            if (r12 != 0x71) goto L_11b9dc;
            goto L_11bbe4;
        }
        fl_11b908a = r12;
        fl_11b908b = 0x82;
        if (r12 == 0x82) goto L_11bc08;
        if ((s32)fl_11b908a <= (s32)fl_11b908b) {
            if (r12 == 0x79) goto L_11bc2c;
            if (r12 == 0x7a) goto L_11bc34;
            if (r12 != 0x7c) goto L_11b9dc;
            goto L_11bbe4;
        }
        if (r12 == 0x84) goto L_11bc2c;
        if (r12 == 0x85) goto L_11bc34;
        if (r12 != 0x87) goto L_11b9dc;
        goto L_11bbe4;
    }
    fl_11b94ca = r12;
    fl_11b94cb = 0xa3;
    if (r12 == 0xa3) goto L_11bc08;
    if ((s32)fl_11b94ca <= (s32)fl_11b94cb) {
        fl_11b958a = r12;
        fl_11b958b = 0x98;
        if (r12 == 0x98) goto L_11bc08;
        if ((s32)fl_11b958a <= (s32)fl_11b958b) {
            if (r12 == 0x8f) goto L_11bc2c;
            if (r12 == 0x90) goto L_11bc34;
            if (r12 != 0x92) goto L_11b9dc;
            goto L_11bbe4;
        }
        if (r12 == 0x9a) goto L_11bc2c;
        if (r12 == 0x9b) goto L_11bc34;
        if (r12 != 0x9d) goto L_11b9dc;
        goto L_11bbe4;
    }
    fl_11b99ca = r12;
    fl_11b99cb = 0xae;
    if (r12 == 0xae) goto L_11bc08;
    if ((s32)fl_11b99ca <= (s32)fl_11b99cb) {
        if (r12 == 0xa5) goto L_11bc2c;
        if (r12 == 0xa6) goto L_11bc34;
        if (r12 != 0xa8) goto L_11b9dc;
        goto L_11bbe4;
    }
    if (r12 == 0xb0) goto L_11bc2c;
    if (r12 == 0xb1) goto L_11bc34;
    if (r12 == 0xb3) goto L_11bbe4;
L_11b9dc:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    r2 = 0;
L_11b9fc:
    cnd_11b9fc = (r12 + 1) <= 0xb3;
    r12 = r12 + 1;
    if (cnd_11b9fc) goto L_11b8a4;
    *G<u32>(0x1478 + r0) = 0xcc330cc;
    *G<u8>(0x170f + r0) = r1;
    *G<u32>(0x15d0 + r0) = 0xa0280a;
    *G<u8>(0x1765 + r0) = r1;
    *G<u32>(0x15d4 + r0) = 0;
    *G<u8>(r0 + 0x1766) = r1;
    *G<u32>(r0 + 0x15e0) = 1;
    *G<u8>(r0 + 0x1769) = r1;
    *G<u32>(r0 + 0x15d8) = 0x88000400;
    *G<u8>(r0 + 0x1767) = r1;
    *G<u32>(r0 + 0x15dc) = 0xffffffff;
    *G<u8>(r0 + 0x1768) = r1;
    *G<u32>(r0 + 0x15e8) = 0;
    *G<u8>(r0 + 0x176b) = r1;
    *G<u32>(r0 + 0x15ec) = 0;
    *G<u8>(r0 + 0x176c) = r1;
    *G<u32>(r0 + 0x15e4) = 0x2222222;
    *G<u8>(r0 + 0x176a) = r1;
    *G<u32>(r0 + 0x15f0) = 0;
    *G<u8>(0x176d + r0) = r1;
    *G<u32>(0x1440 + r0) = 0;
    *G<u8>(0x1701 + r0) = r1;
    *G<u32>(0x1444 + r0) = 0;
    *G<u8>(0x1702 + r0) = r1;
    *G<u32>(0x1448 + r0) = 0x3c00;
    *G<u8>(0x1703 + r0) = r1;
    *G<u32>(0x1454 + r0) = 0;
    *G<u8>((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x1458 + r0) = 0;
    *G<u8>(((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) | (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x145c + r0) = 0x100;
    *G<u8>(0x1708 + r0) = r1;
    *G<u32>(0x1460 + r0) = 0xa00;
    *G<u8>(0x1709 + r0) = 7;
    *G<u32>(0x144c + r0) = 0x3c00;
    *G<u8>(0x1704 + r0) = r1;
    *G<u32>(0x1464 + r0) = 0xe40100;
    *G<u8>((0x1704 ^ (u32)((s32)0xe40100 >> 0x14)) + r0) = 0xd;
    *G<u32>(0x1468 + r0) = 0x10;
    *G<u8>((0x1704 ^ (u32)((s32)0x3c00 >> 0xa)) + r0) = r1;
    r6 = 0xeee0eee | (u32)((s32)0xeee0eee >> 1);
    r11 = 0x54cca0;
    r3 = r0 + 0x13c8;
    r12 = r0 + 0x16e3;
    r14 = 0x1e;
    r4 = 0;
    r5 = 1;
    r7 = 0xeee0eee;
    r8 = 0xe40100;
    r9 = 0xd;
    r10 = 0x10;
    r2 = 0;
    goto L_11be2c;
L_11bbe4:
    r2 = 0x3f000;
L_11bbe8:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = r2;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    goto L_11b9fc;
L_11bc08:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0x3c00;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r3 = (r0 + (r12 << 2)) + 0x1000;
    r14 = (r0 + r12) + 0x16b1;
    r2 = 0x3c00;
    goto L_11b9fc;
L_11bc2c:
    r2 = 0x800;
    goto L_11bbe8;
L_11bc34:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 1;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    r2 = 1;
    goto L_11b9fc;
L_11bc58:
    if (r2 == 0) goto L_11be2c;
    if ((r2 == 5) || (r2 == 0xa)) goto L_11be34;
    if ((r2 == 0xf) || (r2 == 0x14)) goto L_11be34;
    if (r2 != 0x19) { *G<u32>(r3) = r4; }
    if (r2 != 0x19) { *G<u8>(r12) = r1; }
    if (r2 == 0x19) goto L_11be34;
L_11bc88:
    cnd_11bc88 = r14 != 1;
    r14 = r14 - 1;
    r3 = r3 + 4;
    r12 = r12 + 1;
    r2 = r2 + 1;
    if (cnd_11bc88) goto L_11bc58;
    *G<u32>(0x1450 + r0) = r4;
    *G<u8>(0x1705 + r0) = r1;
    t17 = (u32)sub_31C1A4(r0 + 0x100c, r0 + 0x1300, 0x2f4, 0x1705);
    t18 = *G<u32>(r11 + 8);
    t19 = (u32)sub_3216CC(t18 + 0x15f4, t18 + 0x16b1, 0xbd, 0);
    *G<u32>(0x5fc5e8) = r4;
    *G<u32>(0x5fc5ec) = r4;
    *G<u32>(0x5fc5f0) = r4;
    *G<u32>(0x5fc5f4) = r4;
    *G<u32>(0x5fc5f8) = r4;
    *G<u32>(0x5fc5fc) = r4;
    t21 = *G<u32>(0x54ccb0);
    r2 = 0x54ccb0;
    r3 = 0x5fc5e8;
    r1 = t21;
    r0 = 0;
    r14 = 0x5fc4e4;
    if (t21 != 0xbd) {
    L_11bd10:
        t22 = *G<u32>(r2 + (r0 << 2));
        t23 = *G<u32>(r3 + ((u32)((s32)t22 >> 5) << 2));
        *G<u32>(r3 + ((u32)((s32)t22 >> 5) << 2)) = t23 | lslr(r5, (t22 & 0x1f));
        t24 = *G<u32>(r2 + ((r0 + 1) << 2));
        r12 = t23 | lslr(r5, (t22 & 0x1f));
        r0 = r0 + 1;
        r1 = t24;
        r6 = t23;
        if (t24 != 0xbd) goto L_11bd10;
    }
    *G<u32>(r14 + 0x11c) = r4;
    *G<u32>(r14 + 0x120) = r4;
    *G<u32>(r14 + 0x124) = r4;
    *G<u32>(r14 + 0x128) = r4;
    *G<u32>(r14 + 0x12c) = r4;
    *G<u32>(r14 + 0x130) = r4;
    t25 = *G<u32>(0x54cd10);
    r12 = 0x54cd10;
    r2 = t25;
    r0 = 0x5fc600;
    r1 = 0;
    if (t25 != 0xbd) {
    L_11bd68:
        t26 = *G<u32>(r12 + (r1 << 2));
        t27 = *G<u32>(r0 + ((u32)((s32)t26 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t26 >> 5) << 2)) = t27 | lslr(r5, (t26 & 0x1f));
        t28 = *G<u32>(r12 + ((r1 + 1) << 2));
        r3 = t27 | lslr(r5, (t26 & 0x1f));
        r1 = r1 + 1;
        r2 = t28;
        r6 = t27;
        if (t28 != 0xbd) goto L_11bd68;
    }
    t29 = *G<u32>(0x54cd28);
    r2 = 0x54cd28;
    r1 = 0;
    r3 = t29;
    if (t29 != 0xbd) {
    L_11bda4:
        t30 = *G<u32>(r2 + (r1 << 2));
        t31 = *G<u32>(r0 + ((u32)((s32)t30 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t30 >> 5) << 2)) = t31 | lslr(r5, (t30 & 0x1f));
        t32 = *G<u32>(r2 + ((r1 + 1) << 2));
        r12 = t31 | lslr(r5, (t30 & 0x1f));
        r1 = r1 + 1;
        r6 = t30 & 0x1f;
        r3 = t32;
        if (t32 != 0xbd) goto L_11bda4;
    }
    *G<u32>(r14 + 0x134) = r4;
    *G<u32>(r14 + 0x138) = r4;
    *G<u32>(r14 + 0x13c) = r4;
    *G<u32>(r14 + 0x140) = r4;
    *G<u32>(r14 + 0x144) = r4;
    *G<u32>(r14 + 0x148) = r4;
    t33 = *G<u32>(0x54cd40);
    r1 = 0x54cd40;
    r2 = ((t33 != 0xbd) ? 0x5fc618 : t33);
    r0 = 0;
    if (t33 != 0xbd) {
    L_11bdfc:
        t34 = *G<u32>(r1 + (r0 << 2));
        t35 = *G<u32>(r2 + ((u32)((s32)t34 >> 5) << 2));
        *G<u32>(r2 + ((u32)((s32)t34 >> 5) << 2)) = t35 | lslr(r5, (t34 & 0x1f));
        t36 = *G<u32>(r1 + ((r0 + 1) << 2));
        r3 = t36;
        r0 = r0 + 1;
        r12 = (u32)((s32)t34 >> 5);
        r14 = t35;
        if (t36 != 0xbd) goto L_11bdfc;
    }
    return *G<u32>(fr + 0);
L_11be2c:
    *G<u32>(r3) = r7;
    goto L_11be38;
L_11be34:
    *G<u32>(r3) = r6;
L_11be38:
    *G<u8>(r12) = r1;
    goto L_11bc88;
}

// 0x11beb0: machine-generated draft
// not decompiled yet: sub_3146D0, sub_314700, sub_3147E4, sub_314978
GFUNC(0x11beb0, u32, sub_11BEB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 sv_11d714_r1{}, sv_11d9e4_r0{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t193{}, t194{}, t195{}, t196{}, t197{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t255{}, t256{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t29{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t300{}, t302{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t309{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t319{}, t32{}, t320{}, t321{}, t322{}, t323{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t330{}, t331{}, t332{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t340{}, t341{}, t342{}, t344{}, t345{}, t346{}, t347{}, t348{}, t349{}, t35{}, t350{}, t351{}, t352{}, t354{}, t355{}, t356{}, t357{}, t358{}, t359{}, t36{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t368{}, t369{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t377{}, t378{}, t38{}, t380{}, t381{}, t382{}, t383{}, t384{}, t385{}, t386{}, t387{}, t388{}, t389{}, t39{}, t390{}, t391{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t398{}, t399{}, t4{}, t40{}, t401{}, t402{}, t403{}, t404{}, t405{}, t406{}, t408{}, t412{}, t415{}, t416{}, t417{}, t418{}, t419{}, t42{}, t420{}, t423{}, t424{}, t425{}, t426{}, t427{}, t428{}, t429{}, t43{}, t430{}, t432{}, t433{}, t434{}, t435{}, t436{}, t437{}, t438{}, t439{}, t44{}, t440{}, t442{}, t443{}, t445{}, t446{}, t447{}, t448{}, t449{}, t45{}, t450{}, t451{}, t452{}, t453{}, t454{}, t455{}, t456{}, t457{}, t458{}, t46{}, t460{}, t461{}, t462{}, t463{}, t464{}, t465{}, t466{}, t467{}, t468{}, t469{}, t47{}, t470{}, t471{}, t472{}, t473{}, t474{}, t476{}, t477{}, t478{}, t479{}, t48{}, t480{}, t481{}, t482{}, t483{}, t484{}, t485{}, t486{}, t487{}, t488{}, t489{}, t490{}, t491{}, t493{}, t494{}, t495{}, t496{}, t497{}, t498{}, t499{}, t5{}, t50{}, t500{}, t501{}, t502{}, t503{}, t504{}, t505{}, t506{}, t507{}, t508{}, t510{}, t511{}, t512{}, t513{}, t514{}, t515{}, t516{}, t518{}, t519{}, t52{}, t520{}, t521{}, t522{}, t523{}, t524{}, t525{}, t528{}, t529{}, t53{}, t530{}, t531{}, t532{}, t533{}, t534{}, t535{}, t537{}, t538{}, t539{}, t54{}, t541{}, t542{}, t543{}, t544{}, t546{}, t548{}, t549{}, t55{}, t551{}, t552{}, t553{}, t554{}, t555{}, t556{}, t557{}, t559{}, t56{}, t560{}, t561{}, t562{}, t563{}, t564{}, t565{}, t566{}, t567{}, t569{}, t570{}, t571{}, t572{}, t573{}, t575{}, t576{}, t577{}, t578{}, t579{}, t58{}, t581{}, t583{}, t584{}, t586{}, t587{}, t588{}, t589{}, t59{}, t590{}, t592{}, t593{}, t594{}, t595{}, t596{}, t597{}, t598{}, t6{}, t60{}, t600{}, t601{}, t602{}, t603{}, t604{}, t606{}, t607{}, t608{}, t609{}, t61{}, t610{}, t612{}, t614{}, t615{}, t617{}, t618{}, t619{}, t62{}, t620{}, t621{}, t623{}, t624{}, t626{}, t627{}, t628{}, t629{}, t63{}, t630{}, t631{}, t632{}, t633{}, t634{}, t636{}, t637{}, t638{}, t639{}, t64{}, t640{}, t641{}, t643{}, t644{}, t645{}, t646{}, t647{}, t649{}, t651{}, t652{}, t653{}, t654{}, t655{}, t656{}, t657{}, t658{}, t66{}, t660{}, t661{}, t662{}, t663{}, t664{}, t665{}, t667{}, t668{}, t669{}, t67{}, t670{}, t671{}, t673{}, t674{}, t675{}, t676{}, t677{}, t679{}, t68{}, t681{}, t682{}, t683{}, t684{}, t685{}, t686{}, t687{}, t689{}, t69{}, t690{}, t691{}, t692{}, t694{}, t695{}, t696{}, t697{}, t698{}, t699{}, t7{}, t70{}, t700{}, t701{}, t702{}, t703{}, t705{}, t706{}, t707{}, t708{}, t709{}, t71{}, t710{}, t711{}, t712{}, t713{}, t714{}, t715{}, t716{}, t717{}, t718{}, t719{}, t72{}, t720{}, t721{}, t722{}, t725{}, t726{}, t727{}, t728{}, t729{}, t730{}, t732{}, t733{}, t734{}, t735{}, t736{}, t737{}, t738{}, t739{}, t74{}, t740{}, t741{}, t743{}, t744{}, t746{}, t747{}, t748{}, t749{}, t75{}, t750{}, t752{}, t753{}, t754{}, t755{}, t756{}, t758{}, t759{}, t76{}, t760{}, t761{}, t762{}, t764{}, t765{}, t766{}, t767{}, t768{}, t769{}, t771{}, t772{}, t773{}, t774{}, t775{}, t777{}, t778{}, t779{}, t78{}, t781{}, t782{}, t783{}, t784{}, t786{}, t787{}, t788{}, t789{}, t790{}, t794{}, t796{}, t797{}, t798{}, t799{}, t8{}, t80{}, t801{}, t802{}, t803{}, t804{}, t805{}, t806{}, t807{}, t808{}, t809{}, t810{}, t811{}, t813{}, t814{}, t816{}, t817{}, t818{}, t819{}, t82{}, t820{}, t821{}, t822{}, t823{}, t824{}, t825{}, t826{}, t827{}, t828{}, t829{}, t83{}, t830{}, t831{}, t832{}, t833{}, t834{}, t835{}, t836{}, t837{}, t838{}, t839{}, t84{}, t840{}, t841{}, t842{}, t843{}, t844{}, t845{}, t846{}, t847{}, t848{}, t849{}, t85{}, t850{}, t851{}, t852{}, t853{}, t854{}, t855{}, t856{}, t857{}, t858{}, t859{}, t860{}, t861{}, t862{}, t863{}, t864{}, t865{}, t866{}, t867{}, t868{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{};
    float t409{}, t410{}, t411{}, t413{}, t414{}, t545{}, t547{}, t550{}, t580{}, t582{}, t585{}, t611{}, t613{}, t616{}, t648{}, t650{}, t678{}, t680{}, t723{}, t724{}, t763{}, t770{}, t791{}, t793{}, t795{};
    bool cnd_11bf38{}, cnd_11bf50{}, cnd_11bf64{}, cnd_11c330{}, cnd_11c370{}, cnd_11c3e8{}, cnd_11c444{}, cnd_11c5b4{}, cnd_11c624{}, cnd_11c6ec{}, cnd_11c750{}, cnd_11c788{}, cnd_11c81c{}, cnd_11c9a8{}, cnd_11c9d4{}, cnd_11ca5c{}, cnd_11ca78{}, cnd_11cb18{}, cnd_11cc04{}, cnd_11cf00{}, cnd_11cf40{}, cnd_11cfec{}, cnd_11d020{}, cnd_11d108{}, cnd_11d188{}, cnd_11d348{}, cnd_11d608{}, cnd_11d694{}, cnd_11d788{}, cnd_11d814{}, cnd_11db84{}, cnd_11e15c{}, cnd_11e1c8{}, cnd_11e23c{}, cnd_11e3e0{}, cnd_11e44c{}, cnd_11e604{}, cnd_11e670{}, cnd_11e6e0{}, cnd_11e878{}, cnd_11e8b0{}, cnd_11e8c8{}, cnd_11e918{}, cnd_11e988{}, cnd_11eab8{}, cnd_11eaf0{}, cnd_11eb08{}, cnd_11eb58{}, cnd_11ebe8{}, cnd_11ecc4{}, cnd_11ecf8{}, cnd_11ed1c{}, cnd_11ee78{}, cnd_11eee8{}, cnd_11ef00{}, cnd_11ef54{}, cnd_11ef84{}, cnd_11efa8{}, cnd_11f040{}, cnd_11f1a0{}, cnd_11f1b8{}, cnd_11f210{}, cnd_11f220{}, cnd_11f2f4{}, cnd_11f3e4{}, cnd_11f43c{}, cnd_11f468{}, cnd_11f4a4{}, cnd_11f570{}, cnd_11f718{};
    u32 fl_11d6a4a{}, fl_11d6a4b{}, fl_11d6bca{}, fl_11d6bcb{}, fl_11d824a{}, fl_11d824b{}, fl_11d83ca{}, fl_11d83cb{}, fl_11d8c0a{}, fl_11d8c0b{}, fl_11dc24a{}, fl_11dc24b{}, fl_11dd58a{}, fl_11dd58b{}, fl_11de4ca{}, fl_11de4cb{}, fl_11df40a{}, fl_11df40b{}, fl_11e10ca{}, fl_11e10cb{}, fl_11e38ca{}, fl_11e38cb{}, fl_11e5b0a{}, fl_11e5b0b{}, fl_11e828a{}, fl_11e828b{}, fl_11ea68a{}, fl_11ea68b{}, fl_11eb7ca{}, fl_11eb7cb{}, fl_11ee44a{}, fl_11ee44b{}, fl_11f130a{}, fl_11f130b{}, fl_11f390a{}, fl_11f390b{};
    const Frame fr(2176);   // 2176 bytes of locals
    *G<u32>(fr + 2132) = r0;
    *G<u32>(fr + 2136) = r1;
    t1 = *G<u32>(fr + 0x858);
    *G<u32>(fr + 0x818) = 0;
    t2 = *G<u32>(0x54cfb4);
    r0 = 0x54cfb4;
    r5 = t2;
    if ((t1 & 0x1000) == 0) goto L_11bfec;
    t4 = *G<u32>(*G<u32>(fr + 0x854));
    r0 = t4;
    if ((t4 & 0x200) == 0) goto L_11bfec;
    t5 = *G<u8>(r5 + 0x648);
    r0 = t5;
    if (t5 == 0) goto L_11c0c8;
    t6 = *G<u32>(r5 + 0x5e4);
    t7 = *G<u32>(r5 + 0x5e8);
    t8 = *G<u32>(r5 + 0x698);
    t9 = *G<u32>(r5 + 0x5ec);
    t10 = *G<u32>(r5 + 0x5f0);
    r0 = (((s32)t8 <= (s32)t6) ? (t8 - 1) : t6);
    r1 = t9 + (t6 - 1);
    r4 = t7;
    r3 = t8;
    r2 = t10 + (t7 - 1);
    r12 = t6 - 1;
    r6 = t7 - 1;
    if ((s32)t8 > (s32)t6) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    t11 = *G<u32>(r5 + 0x69c);
    cnd_11bf38 = (s32)t11 <= (s32)r4;
    r12 = t11;
    r4 = (((s32)t11 <= (s32)r4) ? (t11 - 1) : r4);
    if (!(cnd_11bf38)) {
        r4 = (((s32)r4 < (s32)0) ? 0 : r4);
    }
    cnd_11bf50 = (s32)r3 < (s32)r1;
    r1 = (((s32)r3 < (s32)r1) ? (r3 - 1) : r1);
    if (!(cnd_11bf50)) {
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
    }
    cnd_11bf64 = (s32)r12 < (s32)r2;
    r2 = (((s32)r12 < (s32)r2) ? (r12 - 1) : r2);
    if (!(cnd_11bf64)) {
        r2 = (((s32)r2 < (s32)0) ? 0 : r2);
    }
    r3 = 3;
L_11bf7c:
    t12 = *G<u32>(0x54cc90);
    t13 = *G<u32>(0x54cc94);
    r12 = 0x54cc90;
    r7 = 0x54cc94;
    r8 = t12;
    r6 = t13;
    if (t12 < t13) {
        *G<u32>(r8) = r3;
        *G<u32>(r8 + 4) = 0xf0065;
        *G<u32>(r12) = r8 + 8;
        r9 = 0xf0065;
        r10 = r8 + 8;
    }
    t14 = *G<u32>(r12);
    t15 = *G<u32>(r7);
    r3 = t14;
    r6 = t15;
    if (t14 < t15) {
        *G<u32>(r3) = r0 | (r4 << 0x10);
        *G<u32>(r3 + 4) = 0xf0066;
        *G<u32>(r12) = r3 + 8;
        r8 = 0xf0066;
        r0 = r0 | (r4 << 0x10);
        r4 = r3 + 8;
    }
    t16 = *G<u32>(r7);
    t17 = *G<u32>(r12);
    r0 = t16;
    r3 = t17;
    if (t17 < t16) {
        *G<u32>(r3) = r1 | (r2 << 0x10);
        *G<u32>(r3 + 4) = 0xf0067;
        *G<u32>(r12) = r3 + 8;
        r4 = 0xf0067;
        r2 = r1 | (r2 << 0x10);
        r1 = r3 + 8;
    }
L_11bfec:
    t18 = *G<u32>(0x54cca8);
    t19 = *G<u32>(t18);
    r0 = 0x54cca0;
    r1 = t18;
    r4 = t19;
    if (t19 == 0) goto L_11f6e0;
    t20 = *G<u32>(fr + 0x858);
    r1 = t20;
    if ((t20 & 4) == 0) goto L_11c108;
    t21 = *G<u8>(r4 + 0x424);
    t22 = *G<u32>(0x54ccac);
    r0 = t22;
    r9 = 0x54cca0;
    r6 = (((t21 + 0) != 0) ? 1 : t21);
    if ((((t21 + 0) != 0) ? 1 : t21) == t22) {
        t23 = *G<u32>(r5 + 4);
        r0 = t23;
        if ((t23 & 4) == 0) goto L_11c108;
    }
    t24 = (u32)sub_314978(0x251, 0xa);
    t25 = (u32)sub_314978(0x200, 0x1e);
    t26 = *G<u32>(0x54cc90);
    t27 = *G<u32>(0x54cc94);
    r0 = t27;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x54cc90;
    r8 = 0x54cc94;
    if (t26 < t27) {
        *G<u32>(r1 + 4) = 0x10229;
        *G<u32>(r1) = ((r6 == 0) ? 0 : ((r6 != 0) ? 2 : r3));
        *G<u32>(r7) = r1 + 8;
        r2 = 0x10229;
        r3 = ((r6 == 0) ? 0 : ((r6 != 0) ? 2 : r3));
        r12 = r1 + 8;
    }
    t28 = (u32)sub_314978(0x200, 0x1e);
    *G<u32>(r9 + 0xc) = r6;
    t29 = *G<u32>(r8);
    r1 = *G<u32>(r7);
    r0 = t29;
    r2 = 0x10244;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_11c0ec;
    if (r1 >= r0) goto L_11c108;
    *G<u32>(r1 + 4) = r2;
    *G<u32>(r1) = 1;
    *G<u32>(r7) = r1 + 8;
    r3 = 1;
    r12 = r1 + 8;
    goto L_11c108;
L_11c0c8:
    t31 = *G<u32>(r5 + 0x698);
    t32 = *G<u32>(r5 + 0x69c);
    r1 = t31 - 1;
    r4 = 0;
    r2 = t32 - 1;
    r0 = 0;
    r3 = 0;
    goto L_11bf7c;
L_11c0ec:
    if (r1 < r0) {
        *G<u32>(r1 + 4) = r2;
        *G<u32>(r1) = 0;
        *G<u32>(r7) = r1 + 8;
        r3 = 0;
        r12 = r1 + 8;
    }
L_11c108:
    t33 = *G<u32>(fr + 0x858);
    r0 = t33;
    if ((t33 & 1) != 0) {
        t35 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t35;
        if ((t35 & 0x100000) != 0) {
            t36 = *G<u8>(r4 + 0x424);
            r0 = t36;
            r2 = 0xf029b;
            r7 = 0xf028f;
            if (t36 != 0) {
                t37 = *G<u32>(0x54cc90);
                t38 = *G<u32>(0x54cc94);
                r6 = 0x54cc90;
                r8 = 0x54cc94;
                r1 = t37;
                r0 = t38;
                if (t38 > t37) {
                    *G<u32>(r1 + 4) = r2;
                    *G<u32>(r1) = 0;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0;
                    r12 = r1 + 8;
                }
                t39 = *G<u32>(r4 + 0x414);
                t40 = *G<u32>(t39 + 4);
                t42 = (u32)sub_3147E4(0x29c, t40, *G<u32>(t39));
                t43 = *G<u32>(r8);
                t44 = *G<u32>(r6);
                r0 = t44;
                r1 = t43;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t44 < t43) {
                    *G<u32>(r0) = 1;
                    *G<u32>(r0 + 4) = r7;
                    *G<u32>(r6) = r0 + 8;
                    r2 = 1;
                    r3 = r0 + 8;
                }
                t45 = *G<u32>(r8);
                t46 = *G<u32>(r6);
                r0 = t45;
                r1 = t46;
                if (t46 < t45) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0xf02a5;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0xf02a5;
                    r2 = 0;
                    r12 = r1 + 8;
                }
                t47 = *G<u32>(r4 + 0x414);
                t48 = *G<u32>(t47 + 8);
                t50 = (u32)sub_3147E4(0x2a6, *G<u32>(t47 + 0xc), t48);
                r0 = t50;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t52 = *G<u32>(*G<u32>(r4 + 0x414) + 4);
                r0 = t52;
                if (t52 > 0x200) {
                    t53 = *G<u32>(0x54cc90);
                    t54 = *G<u32>(0x54cc94);
                    r6 = 0x54cc90;
                    r8 = 0x54cc94;
                    r1 = t53;
                    r0 = t54;
                    if (t53 < t54) {
                        *G<u32>(r1 + 4) = r2;
                        *G<u32>(r1) = 0x200;
                        *G<u32>(r6) = r1 + 8;
                        r3 = 0x200;
                        r12 = r1 + 8;
                    }
                    t55 = *G<u32>(r4 + 0x414);
                    t56 = *G<u32>(t55);
                    t58 = (u32)sub_3147E4(0x29c, *G<u32>(t55 + 4) - 0x200, t56 + 0x800);
                    t59 = *G<u32>(r8);
                    t60 = *G<u32>(r6);
                    r0 = t59;
                    r1 = t60;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t60 < t59) {
                        *G<u32>(r1) = 1;
                        *G<u32>(r1 + 4) = r7;
                        *G<u32>(r6) = r1 + 8;
                        r2 = 1;
                        r3 = r1 + 8;
                    }
                }
            }
            t61 = *G<u32>(0x54cc90);
            t62 = *G<u32>(0x54cc94);
            r7 = 0x54cc90;
            r6 = 0x54cc94;
            r1 = t61;
            r0 = t62;
            if (t61 < t62) {
                *G<u32>(r1 + 4) = 0xf02cb;
                *G<u32>(r1) = 0;
                *G<u32>(r7) = r1 + 8;
                r2 = 0xf02cb;
                r12 = 0;
                r3 = r1 + 8;
            }
            t63 = *G<u32>(r4 + 0x414);
            t64 = *G<u32>(t63 + 4);
            t66 = (u32)sub_3147E4(0x2cc, ((t64 > 0x200) ? 0x200 : t64), *G<u32>(t63));
            t67 = *G<u32>(r6);
            t68 = *G<u32>(r7);
            r0 = t67;
            r1 = t68;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t68 < t67) {
                *G<u32>(r1) = 1;
                *G<u32>(r1 + 4) = 0xf02bf;
                *G<u32>(r7) = r1 + 8;
                r3 = 0xf02bf;
                r2 = 1;
                r12 = r1 + 8;
            }
            t69 = *G<u32>(r6);
            t70 = *G<u32>(r7);
            r1 = t69;
            r0 = t70;
            if (t70 < t69) {
                *G<u32>(r0) = 0;
                *G<u32>(r0 + 4) = 0xf02d5;
                *G<u32>(r7) = r0 + 8;
                r3 = 0xf02d5;
                r2 = 0;
                r12 = r0 + 8;
            }
            t71 = *G<u32>(r4 + 0x414);
            t72 = *G<u32>(t71 + 8);
            t74 = (u32)sub_3147E4(0x2d6, *G<u32>(t71 + 0xc), t72);
            r0 = t74;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t75 = *G<u32>(fr + 0x858);
    r0 = t75;
    if ((t75 & 4) != 0) {
        t76 = *G<u8>(r4 + 0x424);
        r0 = t76;
        if (t76 != 0) {
            t78 = *G<u32>(*G<u32>(fr + 0x854));
            r0 = t78;
            if ((t78 & 0x800000) != 0) {
                r1 = *G<u32>(0x54cca8);
                r0 = 1;
            L_11c330:
                t80 = *G<u32>((r4 + (r0 << 2)) + 0x4e4);
                *G<u32>((r1 + (r0 << 2)) + 0x100c) = ~t80;
                cnd_11c330 = (r0 + 1) <= 8;
                r3 = ~t80;
                r2 = (r1 + (r0 << 2)) + 0x1000;
                r0 = r0 + 1;
                if (cnd_11c330) goto L_11c330;
            }
        }
        t82 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t82;
        if ((t82 & 0x1000000) != 0) {
            t83 = *G<u32>(0x54cca8);
            r1 = 0x54cca0;
            r0 = 9;
            r2 = t83;
        L_11c370:
            t84 = *G<u32>((r4 + (r0 << 2)) + 0x4e4);
            *G<u32>((r2 + (r0 << 2)) + 0x100c) = ~t84;
            cnd_11c370 = (r0 + 1) <= 0x10;
            r3 = ~t84;
            r1 = (r2 + (r0 << 2)) + 0x1000;
            r0 = r0 + 1;
            if (cnd_11c370) goto L_11c370;
        }
    }
    t85 = *G<u32>(fr + 0x858);
    r0 = t85;
    if ((t85 & 8) != 0) {
        t87 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t87;
        if ((t87 & 0x600000) != 0) {
            t88 = *G<u8>(r4 + 0x424);
            r1 = t88;
            if (!((t88 == 0) || ((r0 & 0x400000) == 0))) {
                t89 = *G<u32>(r4 + 0x41c);
                t91 = *G<u32>(*G<u32>(r4 + 0x414) + 0x10);
                t92 = *G<u32>((t91 + (((t89 << 5) - (t89 + (t89 << 1))) << 3)) + 0x34);
                r0 = t92;
                r1 = t91;
                r6 = 0;
                r2 = t89 + (t89 << 1);
                r7 = t91 + (((t89 << 5) - (t89 + (t89 << 1))) << 3);
                if (t92 > 0) {
                L_11c3e8:
                    t93 = *G<u32>(r7 + 0x30);
                    t94 = (u32)sub_314700(0x290, 4, t93 + (r6 << 4));
                    t95 = *G<u32>(r7 + 0x34);
                    cnd_11c3e8 = t95 > (r6 + 1);
                    r0 = t95;
                    r1 = 4;
                    r2 = t93 + (r6 << 4);
                    r3 = 0;
                    r14 = 0;
                    r6 = r6 + 1;
                    if (cnd_11c3e8) goto L_11c3e8;
                }
            }
            t97 = *G<u32>(*G<u32>(fr + 0x854));
            r0 = t97;
            if ((t97 & 0x200000) != 0) {
                t98 = *G<u32>(r4 + 0x418);
                t100 = *G<u32>(*G<u32>(r4 + 0x414) + 0x10);
                t101 = *G<u32>((t100 + (((t98 << 5) - (t98 + (t98 << 1))) << 3)) + 0x34);
                r0 = t101;
                r1 = t100;
                r6 = 0;
                r2 = t98 + (t98 << 1);
                r7 = t100 + (((t98 << 5) - (t98 + (t98 << 1))) << 3);
                if (t101 > 0) {
                L_11c444:
                    t102 = *G<u32>(r7 + 0x30);
                    t103 = (u32)sub_314700(0x2c0, 4, t102 + (r6 << 4));
                    t104 = *G<u32>(r7 + 0x34);
                    cnd_11c444 = t104 > (r6 + 1);
                    r0 = t104;
                    r1 = 4;
                    r2 = t102 + (r6 << 4);
                    r3 = 0;
                    r14 = 0;
                    r6 = r6 + 1;
                    if (cnd_11c444) goto L_11c444;
                }
            }
        }
    }
    t105 = *G<u32>(fr + 0x858);
    r0 = t105;
    if ((t105 & 0x200) != 0) {
        t107 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t107;
        r1 = 0x8042;
        if ((t107 & 0x8042) != 0) {
            t108 = *G<u32>(0x54cca8);
            t109 = *G<u32>(t108 + 4);
            *G<u32>(fr + 0x20) = ((t109 != r4) ? 0 : ((t109 == r4) ? 1 : r12));
            *G<u32>(t108 + 4) = r4;
            *G<u8>(r5 + 0x81c) = 1;
            *G<u32>(fr + 0x2c) = 0;
            r0 = fr + 0x28;
            r3 = 1;
            r10 = fr + 0x28;
            r2 = t108;
            r1 = 0;
            r12 = 0xf;
            r6 = 0;
            r7 = 0;
            r8 = 0;
        L_11c4d0:
            t110 = *G<u32>((r4 + ((r12 + (r12 << 1)) << 2)) + 0x358);
            r1 = r12 + (r12 << 1);
            r2 = t110;
            if ((t110 + 1) != 0) {
                t111 = *G<u8>((r5 + (r1 << 3)) + 0x46d);
                r1 = r5 + (r1 << 3);
                r2 = t111;
                if (t111 == 0) goto L_11c584;
                t112 = *G<u32>(r1 + 0x468);
                if (t112 == 0) { *G<u8>(r5 + 0x81c) = ((t112 == 0) ? 0 : t112); }
                r1 = ((t112 == 0) ? 0 : t112);
                if (t112 != 0) {
                    t113 = *G<u32>((r5 + (r12 << 2)) + 0x6a4);
                    r1 = t113;
                    r8 = ((t113 > r8) ? t113 : r8);
                }
                *G<u32>(r10 + (r6 << 3)) = r12;
                r9 = r10 + (r6 << 3);
                if (r6 == 0) goto L_11c5b0;
                t114 = *G<u32>(r0);
                t115 = *G<u32>((r5 + (r12 << 2)) + 0x6a4);
                t116 = *G<u32>((r5 + (t114 << 2)) + 0x6a4);
                if ((s32)t115 <= (s32)t116) { *G<u32>(r9 + 4) = r0; }
                r1 = t116;
                r2 = r5 + (r12 << 2);
                r3 = t115;
                r0 = (((s32)t115 <= (s32)t116) ? r9 : r0);
                if ((s32)t115 <= (s32)t116) goto L_11c5b0;
                t117 = *G<u32>(r0 + 4);
                r1 = t117;
                r2 = r0;
                if (t117 == 0) goto L_11c5a4;
            L_11c55c:
                t119 = *G<u32>((r5 + (*G<u32>(r1) << 2)) + 0x6a4);
                r11 = t119;
                if ((s32)r3 > (s32)t119) goto L_11c594;
                *G<u32>(r2 + 4) = r9;
                *G<u32>(r9 + 4) = r1;
                if (r1 != 0) goto L_11c5b0;
                goto L_11c5a4;
            L_11c584:
                *G<u32>((fr + 0xb0) + (r7 << 2)) = r12;
                r1 = fr + 0xb0;
                r7 = r7 + 1;
                goto L_11c5b4;
            L_11c594:
                t120 = *G<u32>(r1 + 4);
                r2 = r1;
                r1 = t120;
                if (t120 != 0) goto L_11c55c;
            L_11c5a4:
                *G<u32>(r2 + 4) = r9;
                *G<u32>(r9 + 4) = 0;
                r1 = 0;
            L_11c5b0:
                r6 = r6 + 1;
            }
        L_11c5b4:
            cnd_11c5b4 = !((s32)(r12 - 1) < 0);
            r12 = r12 - 1;
            if (cnd_11c5b4) goto L_11c4d0;
            t121 = *G<u8>(r5 + 0x76c);
            r1 = t121;
            if (t121 == 0) {
                r1 = r6 + r7;
                if ((s32)(r6 + r7) <= (s32)0xc) goto L_11c5dc;
            }
            *G<u8>(r5 + 0x81c) = 0;
            r1 = 0;
        L_11c5dc:
            if (r6 != 0) {
                t123 = *G<u32>((r5 + (*G<u32>(r0) << 2)) + 0x6a4);
                *G<u32>(r5 + 0x6e4) = t123 & 0xfffffff0;
                t124 = *G<u8>(r5 + 0x81c);
                r1 = t123 & 0xfffffff0;
                r2 = t124;
                if (t124 == 0) goto L_11c638;
                t125 = *G<u8>(r5 + 0x19);
                r2 = t125;
                if (t125 == 0) {
                    t126 = *G<u32>(r5 + 0x6a0);
                    r2 = t126;
                    r1 = ((t126 < r1) ? t126 : r1);
                    r8 = ((t126 > r8) ? t126 : r8);
                }
                cnd_11c624 = (r8 - r1) < 0x10000000;
                r1 = r8 - r1;
                if (cnd_11c624) goto L_11c638;
            }
            *G<u8>(r5 + 0x81c) = 0;
            r1 = 0;
        L_11c638:
            t127 = *G<u32>(r4 + 0x8f4);
            *G<u32>(fr + 0x18) = 1;
            if (t127 == r6) { t128 = *G<u32>(r4 + 0x938); }
            r1 = ((t127 == r6) ? t128 : 1);
            if (!((t127 != r6) || (((t127 == r6) ? t128 : 1) != r7))) {
                t129 = *G<u32>(r5 + 4);
                r1 = t129;
                if ((t129 & 0x200) == 0) {
                    r2 = *G<u32>(r4 + 0x870);
                    r9 = r0;
                    r1 = 0;
                    if ((s32)r6 > (s32)0) {
                    L_11c674:
                        t131 = *G<u32>(r9);
                        t132 = *G<u32>(r2);
                        r3 = t131;
                        r12 = t132;
                        if (t131 == t132) {
                            t133 = *G<u32>(r0);
                            t134 = *G<u32>(r4 + 0x874);
                            t135 = *G<u32>((r5 + (r3 << 2)) + 0x6a4);
                            t136 = *G<u32>((r4 + (r1 << 2)) + 0x874);
                            t137 = *G<u32>((r5 + (t133 << 2)) + 0x6a4);
                            r8 = t135 - t137;
                            r12 = r4 + (r1 << 2);
                            r10 = t135;
                            r11 = t136 - t134;
                            r14 = t136;
                            if ((t135 - t137) == (t136 - t134)) {
                                t138 = *G<u32>(r12 + 0x8b4);
                                t139 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 3)) + 0x464);
                                r3 = r5 + ((r3 + (r3 << 1)) << 3);
                                r8 = t138;
                                r12 = t139;
                                if (t139 == t138) goto L_11c6d8;
                            }
                        }
                    L_11c6cc:
                        *G<u32>(fr + 0x18) = 0;
                        r1 = 0;
                        goto L_11c764;
                    L_11c6d8:
                        t140 = *G<u32>(r3 + 0x460);
                        r12 = (((t140 - 0x1400) == 1) ? 1 : (t140 - 0x1401));
                        if ((t140 - 0x1400) != 1) {
                            cnd_11c6ec = r12 == 1;
                            r12 = ((r12 == 1) ? 2 : r12);
                            if (!(cnd_11c6ec)) {
                                r12 = ((r12 == 5) ? 3 : ((r12 != 5) ? 0 : r12));
                            }
                        }
                        t141 = *G<u32>(r3 + 0x45c);
                        r8 = t141;
                        r3 = (0xfffffffc + (t141 << 2)) | r12;
                        r12 = ((0xfffffffc + (t141 << 2)) | r12) & 0xff;
                        if ((s32)r1 < (s32)8) {
                            r3 = lsrr(*G<u32>(r4 + 0x944), (r1 << 2)) & 0xf;
                            r8 = r1 << 2;
                        } else {
                            r3 = lsrr(*G<u32>(r4 + 0x948), ((r1 << 2) - 0x20)) & 0xf;
                            r8 = (r1 << 2) - 0x20;
                        }
                        if (r12 != r3) goto L_11c6cc;
                        t144 = *G<u32>(r9 + 4);
                        t145 = *G<u32>(r2 + 4);
                        cnd_11c750 = (s32)(r1 + 1) < (s32)r6;
                        r9 = t144;
                        r2 = t145;
                        r1 = r1 + 1;
                        if (cnd_11c750) goto L_11c674;
                    }
                L_11c764:
                    r1 = 0;
                    r3 = (((s32)r7 > (s32)0) ? (fr + 0xb0) : r3);
                    if ((s32)r7 > (s32)0) {
                    L_11c774:
                        t146 = *G<u32>(r3 + (r1 << 2));
                        t147 = *G<u32>((r4 + (r1 << 2)) + 0x8f8);
                        r2 = t147;
                        r12 = t146;
                        if (t146 != t147) goto L_11c9f4;
                        cnd_11c788 = (s32)(r1 + 1) < (s32)r7;
                        r1 = r1 + 1;
                        if (cnd_11c788) goto L_11c774;
                    }
                    t148 = *G<u32>(fr + 0x18);
                    if (t148 != 0) { t149 = *G<u8>(r5 + 0x81c); }
                    r1 = ((t148 != 0) ? t149 : t148);
                    if (!((t148 == 0) || (((t148 != 0) ? t149 : t148) == 0))) {
                        t150 = *G<u8>(r5 + 0x19);
                        t151 = *G<u32>(fr + 0x20);
                        if (t150 != 0) { t152 = *G<u32>(r5 + 0x6e4); }
                        r2 = t150;
                        r1 = t151;
                        r3 = ((t150 != 0) ? t152 : r3);
                        if (t150 == 0) {
                            t153 = *G<u32>(r5 + 0x6a0);
                            t154 = *G<u32>(r5 + 0x6e4);
                            r2 = t153;
                            r3 = (((s32)t153 < (s32)t154) ? (t153 & 0xfffffff0) : t154);
                        }
                        t155 = *G<u32>(r5 + 0x6e4);
                        if (t155 == r3) { t156 = *G<u8>(r4 + 0x425); }
                        r2 = ((t155 == r3) ? t156 : t155);
                        if (!((t155 != r3) || (((t155 == r3) ? t156 : t155) != 0))) {
                            t157 = *G<u32>(r0);
                            t158 = *G<u32>(r4 + 0x94c);
                            t159 = *G<u32>((r5 + (t157 << 2)) + 0x6a4);
                            r12 = t159 - r3;
                            r2 = t158;
                            if ((t159 - r3) == t158) goto L_11c860;
                        }
                        t160 = *G<u32>(r0);
                        t161 = *G<u32>(r4 + 0x93c);
                        r2 = *G<u32>((r5 + (t160 << 2)) + 0x6a4) - r3;
                        r1 = t161;
                        r0 = 1;
                        if ((s32)t161 > (s32)1) {
                        L_11c81c:
                            t163 = *G<u32>(r4 + 0x94c);
                            t164 = *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x94c);
                            *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x94c) = (t164 - t163) + r2;
                            t165 = *G<u32>(r4 + 0x93c);
                            cnd_11c81c = (s32)t165 > (s32)(r0 + 1);
                            r1 = t165;
                            r12 = (t164 - t163) + r2;
                            r0 = r0 + 1;
                            r8 = t164;
                            if (cnd_11c81c) goto L_11c81c;
                        }
                        *G<u32>(r4 + 0x94c) = r2;
                        t166 = *G<u32>(r5 + 0x6e4);
                        if (t166 == r3) { *G<u8>(r4 + 0x425) = ((t166 == r3) ? 0 : t166); }
                        r0 = ((t166 == r3) ? 0 : t166);
                        r1 = 0;
                    L_11c860:
                        *G<u32>(r5 + 0x6e4) = r3;
                        *G<u32>(r4 + 0x940) = r3 >> 3;
                        r12 = r3 >> 3;
                        if (r1 != 0) {
                            t167 = *G<u32>(0x54cc94);
                            t168 = *G<u32>(0x54cc90);
                            r0 = t168;
                            r2 = 0x54cc90;
                            r1 = t167;
                            if (t168 >= t167) goto L_11d260;
                            *G<u32>(r0 + 4) = 0xf0200;
                            *G<u32>(r0) = r12;
                            *G<u32>(r2) = r0 + 8;
                            r3 = 0xf0200;
                            r6 = r0 + 8;
                            goto L_11d260;
                        }
                        t169 = *G<u32>(fr + 0x20);
                        r0 = t169;
                        if (t169 != 0) {
                            t170 = *G<u32>(r4 + 0x93c);
                            t171 = (u32)sub_314700(0x200, (t170 + (t170 << 1)) + 1, r4 + 0x940);
                            r0 = t171;
                            r2 = r4 + 0x940;
                            r1 = (t170 + (t170 << 1)) + 1;
                            r3 = 0;
                            r14 = 0;
                            goto L_11d260;
                        }
                        t172 = (u32)sub_314700(0x200, 0x27, r4 + 0x940);
                        t173 = *G<u32>(0x54cc90);
                        t174 = *G<u32>(0x54cc94);
                        r2 = t173;
                        r1 = 0x54cc90;
                        r0 = t174;
                        r3 = 0x54cc94;
                        r14 = 0;
                        if (t173 < t174) {
                            t175 = *G<u32>(r4 + 0x9dc);
                            *G<u32>(r2) = t175;
                            *G<u32>(r2 + 4) = 0xf02bb;
                            *G<u32>(r1) = r2 + 8;
                            r8 = t175;
                            r12 = 0xf02bb;
                            r9 = r2 + 8;
                        }
                        t176 = *G<u32>(r1);
                        t177 = *G<u32>(r3);
                        r2 = t176;
                        r0 = t177;
                        if (t176 < t177) {
                            t178 = *G<u32>(r4 + 0x9e0);
                            *G<u32>(r2) = t178;
                            *G<u32>(r2 + 4) = 0xf02bc;
                            *G<u32>(r1) = r2 + 8;
                            r8 = t178;
                            r12 = 0xf02bc;
                            r9 = r2 + 8;
                        }
                        t179 = *G<u8>(r4 + 0x424);
                        r0 = t179;
                        if (t179 != 0) {
                            t180 = *G<u32>(r1);
                            t181 = *G<u32>(r3);
                            r2 = t180;
                            r0 = t181;
                            if (t180 < t181) {
                                t182 = *G<u32>(r4 + 0x9e4);
                                *G<u32>(r2) = t182;
                                *G<u32>(r2 + 4) = 0xf028b;
                                *G<u32>(r1) = r2 + 8;
                                r8 = t182;
                                r12 = 0xf028b;
                                r9 = r2 + 8;
                            }
                            t183 = *G<u32>(r3);
                            t184 = *G<u32>(r1);
                            r2 = t183;
                            r0 = t184;
                            if (t184 < t183) {
                                t185 = *G<u32>(r4 + 0x9e8);
                                *G<u32>(r0 + 4) = 0xf028c;
                                *G<u32>(r0) = t185;
                                *G<u32>(r1) = r0 + 8;
                                r3 = 0xf028c;
                                r12 = t185;
                                r8 = r0 + 8;
                            }
                        }
                        t186 = *G<u32>(r4 + 0x870);
                        *G<u32>(r5 + 0x824) = r6 + r7;
                        *G<u32>(r5 + 0x820) = r6;
                        r1 = t186;
                        r2 = r6 + r7;
                        r0 = 0;
                        if ((s32)r6 > (s32)0) {
                        L_11c9a8:
                            t187 = *G<u32>(r1);
                            *G<u32>((r5 + (r0 << 2)) + 0x828) = t187;
                            t188 = *G<u32>(r1 + 4);
                            cnd_11c9a8 = (s32)r6 > (s32)(r0 + 1);
                            r3 = t187;
                            r2 = r5 + (r0 << 2);
                            r1 = t188;
                            r0 = r0 + 1;
                            if (cnd_11c9a8) goto L_11c9a8;
                        }
                        r1 = 0;
                        r3 = (((s32)r7 > (s32)0) ? (fr + 0xb0) : r3);
                        if ((s32)r7 <= (s32)0) goto L_11d260;
                    L_11c9d4:
                        t189 = *G<u32>(r3 + (r1 << 2));
                        *G<u32>((r5 + (r0 << 2)) + 0x828) = t189;
                        cnd_11c9d4 = (s32)r7 > (s32)(r1 + 1);
                        r2 = t189;
                        r12 = r5 + (r0 << 2);
                        r1 = r1 + 1;
                        r0 = r0 + 1;
                        if (cnd_11c9d4) goto L_11c9d4;
                        goto L_11d260;
                    }
                }
            }
        L_11c9f4:
            r2 = r0;
            r1 = 0;
            r10 = (((s32)r6 > (s32)0) ? 0 : r10);
            r12 = (((s32)r6 > (s32)0) ? (r6 - 1) : r12);
            if ((s32)r6 > (s32)0) {
            L_11ca0c:
                *G<u32>((r4 + (r1 << 3)) + 0x7f0) = *G<u32>(r2);
                *G<u32>((r4 + (r1 << 2)) + 0x874) = *G<u32>((r5 + (*G<u32>(r2) << 2)) + 0x6a4);
                t193 = *G<u32>(r2);
                t194 = *G<u32>((r5 + ((t193 + (t193 << 1)) << 3)) + 0x464);
                *G<u32>((r4 + (r1 << 2)) + 0x8b4) = t194;
                if (r1 == r12) { *G<u32>((r4 + (r1 << 3)) + 0x7f4) = r10; }
                r9 = t194;
                r3 = r4 + (r1 << 3);
                r8 = r4 + (r1 << 2);
                if (r1 != r12) {
                    *G<u32>(r3 + 0x7f4) = r3 + 0x7f8;
                    t195 = *G<u32>(r2 + 4);
                    r8 = r3 + 0x7f8;
                    r2 = t195;
                }
                cnd_11ca5c = (s32)(r1 + 1) < (s32)r6;
                r1 = r1 + 1;
                if (cnd_11ca5c) goto L_11ca0c;
            }
            r1 = 0;
            r3 = (((s32)r7 > (s32)0) ? (fr + 0xb0) : r3);
            if ((s32)r7 > (s32)0) {
            L_11ca78:
                t196 = *G<u32>(r3 + (r1 << 2));
                *G<u32>((r4 + (r1 << 2)) + 0x8f8) = t196;
                cnd_11ca78 = (s32)r7 > (s32)(r1 + 1);
                r12 = t196;
                r2 = r4 + (r1 << 2);
                r1 = r1 + 1;
                if (cnd_11ca78) goto L_11ca78;
            }
            *G<u32>(r4 + 0x870) = r4 + 0x7f0;
            *G<u32>(r4 + 0x8f4) = r6;
            *G<u32>(r4 + 0x938) = r7;
            t197 = *G<u32>(r5 + 0x5d8);
            r1 = *G<u8>(r5 + 0x19);
            if (t197 == 0) goto L_11cc04;
            if (r1 == 0) goto L_11cc14;
        L_11cab8:
            t199 = *G<u32>(r5 + 0x6e4);
            *G<u32>(r4 + 0x940) = (u32)((s32)t199 >> 3);
            *G<u8>(r4 + 0x425) = 0;
            r2 = (u32)((s32)t199 >> 3);
            r1 = 0;
        L_11cacc:
            t200 = *G<u8>(r5 + 0x81c);
            r1 = t200;
            if (t200 == 0) goto L_11d070;
            *G<u32>(fr + 0xf0) = 0;
            *G<u32>(fr + 0x104) = r5 + 0x458;
            *G<u32>(fr + 0xac) = r5 + 0x6a0;
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(fr + 0x100) = r4 + 0x93c;
            *G<u32>(r4 + 0x93c) = 0;
            r12 = 0;
            r1 = r4 + 0x94c;
            r2 = 0;
            r3 = 1;
        L_11cb18:
            *G<u32>((r4 + (r3 << 2)) + 0x940) = 0;
            cnd_11cb18 = (s32)(r3 + 1) < (s32)0x27;
            r12 = r4 + (r3 << 2);
            r8 = 0;
            r3 = r3 + 1;
            if (cnd_11cb18) goto L_11cb18;
            *G<u32>(fr + 0x1c) = 1;
            r3 = 1;
            r12 = 0;
            if ((s32)r6 <= (s32)0) goto L_11cffc;
            *G<u32>(fr + 0x10c) = r4 + 0x948;
            *G<u32>(fr + 0x110) = r4 + 0x944;
            r3 = r4 + 0x944;
        L_11cb5c:
            t201 = *G<u32>(fr + 0xac);
            t202 = *G<u32>(r0);
            t203 = *G<u32>(r0 + 4);
            t204 = *G<u32>(t201 + 0x44);
            *G<u32>(fr + 0x108) = t203;
            t206 = *G<u32>((*G<u32>(fr + 0xac) + (t202 << 2)) + 4);
            t207 = *G<u32>((r5 + ((t202 + (t202 << 1)) << 3)) + 0x460);
            *G<u32>(fr + 0x24) = t206 - t204;
            r3 = ((t207 == 0x1400) ? 1 : 0);
            r8 = (r5 + ((t202 + (t202 << 1)) << 3)) + 0x458;
            r11 = t206;
            r9 = 0;
            r10 = t206 - t204;
            r14 = t207;
            if (t207 != 0x1400) {
                r10 = r14 - 0x1401;
                r3 = (((r14 - 0x1400) == 1) ? (((r14 - 0x1400) == 1) ? 1 : r9) : r3);
                r9 = (((r14 - 0x1400) == 1) ? 1 : r9);
                if ((r14 - 0x1400) != 1) {
                    r3 = ((r10 == 1) ? ((r10 == 1) ? 2 : r9) : r3);
                    r9 = ((r10 == 1) ? 2 : r9);
                    if (r10 != 1) {
                        r9 = ((r10 == 5) ? 3 : r9);
                        r3 = ((r10 == 5) ? 4 : r3);
                    }
                }
            }
            t208 = *G<u32>(r8 + 4);
            r11 = t208;
            r10 = 0xfffffffc + (t208 << 2);
            r9 = r9 | (0xfffffffc + (t208 << 2));
            if ((s32)r12 >= (s32)8) goto L_11cc44;
            t209 = *G<u32>(r4 + 0x944);
            t210 = *G<u32>(fr + 0x110);
            r10 = t209 | lslr(r9, (r12 << 2));
            r11 = r12 << 2;
            r9 = t210;
            goto L_11cc58;
        L_11cc04:
            if (r1 == 0) { *G<u8>(r5 + 0x81c) = ((r1 == 0) ? 0 : r1); }
            cnd_11cc04 = r1 != 0;
            r1 = ((r1 == 0) ? 0 : r1);
            if (cnd_11cc04) goto L_11cab8;
        L_11cc14:
            t211 = *G<u32>(r5 + 0x6a0);
            t212 = *G<u32>(r5 + 0x6e4);
            if ((s32)t211 < (s32)t212) { *G<u32>(r5 + 0x6e4) = (((s32)t211 < (s32)t212) ? (t211 & 0xfffffff0) : t212); }
            *G<u8>(r4 + 0x425) = (((s32)t211 >= (s32)t212) ? 0 : (((s32)t211 < (s32)t212) ? 1 : t211));
            t213 = *G<u32>(r5 + 0x6e4);
            *G<u32>(r4 + 0x940) = (u32)((s32)t213 >> 3);
            r1 = (u32)((s32)t213 >> 3);
            r2 = (((s32)t211 < (s32)t212) ? (t211 & 0xfffffff0) : t212);
            goto L_11cacc;
        L_11cc44:
            t214 = *G<u32>(r4 + 0x948);
            t215 = *G<u32>(fr + 0x10c);
            r11 = (r12 << 2) - 0x20;
            r10 = t214 | lslr(r9, ((r12 << 2) - 0x20));
            r9 = t215;
        L_11cc58:
            *G<u32>(r9) = r10;
            t216 = *G<u32>(r8 + 0xc);
            r9 = t216;
            if (t216 == 0) goto L_11ccc4;
            t217 = *G<u32>(fr + 0x1c);
            t218 = *G<u32>(r8 + 4);
            t219 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x10) = (((t219 + r3) - 1) & ~(r3 - 1)) + (t218 * r3);
            *G<u32>(fr + 0x1c) = ((r3 > t217) ? r3 : ((r3 <= t217) ? t217 : r14));
            r9 = ((t219 + r3) - 1) & ~(r3 - 1);
            r11 = t218 * r3;
            r10 = (t219 + r3) - 1;
            r14 = ((r3 > t217) ? r3 : ((r3 <= t217) ? t217 : r14));
            r3 = (((t219 + r3) - 1) & ~(r3 - 1)) + (t218 * r3);
            if (r2 == 0) goto L_11cd0c;
            if (r2 >= 8) goto L_11cd38;
        L_11ccb0:
            t220 = *G<u32>(r1 + 4);
            *G<u32>(r1 + 4) = t220 | lslr(r12, (r2 << 2));
            r0 = t220 | lslr(r12, (r2 << 2));
            r3 = r2 << 2;
            goto L_11cd4c;
        L_11ccc4:
            t221 = *G<u32>(fr + 0x24);
            t222 = *G<u32>(r8 + 4);
            *G<u32>(r1) = t221;
            t223 = *G<u32>(r1 + 4);
            *G<u32>(r1 + 4) = t223 | r12;
            t224 = *G<u32>(r1 + 8);
            *G<u32>(r1 + 8) = (0x10000000 | ((t222 * r3) << 0x10)) | t224;
            t225 = *G<u32>(r4 + 0x93c);
            t226 = *G<u32>(fr + 0x100);
            *G<u32>(t226) = t225 + 1;
            r0 = t226;
            r8 = t224;
            r9 = t223 | r12;
            r3 = t225 + 1;
            r1 = r1 + 0xc;
            goto L_11cfec;
        L_11cd0c:
            *G<u32>(r1) = *G<u32>(fr + 0x24);
            t228 = *G<u32>(r0);
            t229 = *G<u32>(fr + 0xac);
            t230 = *G<u32>(r8 + 0xc);
            *G<u32>(fr + 0xf0) = t230;
            t231 = *G<u32>((t229 + (t228 << 2)) + 4);
            *G<u32>(fr + 0xfc) = t230 + t231;
            r3 = t231;
            r9 = t228;
            r0 = t230 + t231;
            goto L_11ccb0;
        L_11cd38:
            t232 = *G<u32>(r1 + 8);
            *G<u32>(r1 + 8) = t232 | lslr(r12, ((r2 << 2) - 0x20));
            r3 = (r2 << 2) - 0x20;
            r0 = t232 | lslr(r12, ((r2 << 2) - 0x20));
        L_11cd4c:
            r0 = r12 + 1;
            r2 = r2 + 1;
            if ((r12 + 1) == r6) goto L_11ce88;
            t233 = *G<u32>(fr + 0x108);
            t234 = *G<u32>(fr + 0xac);
            t235 = *G<u32>(fr + 0x24);
            t236 = *G<u32>(t233);
            t237 = *G<u32>(t234 + 0x44);
            t238 = *G<u32>((t234 + (t236 << 2)) + 4);
            r0 = t236;
            r3 = t238;
            r10 = t235;
            r9 = t238 - t237;
            if ((t238 - t237) <= t235) goto L_11ce88;
            t239 = *G<u32>(fr + 0x104);
            t240 = *G<u32>(r8 + 0xc);
            t241 = *G<u32>((t239 + ((r0 + (r0 << 1)) << 3)) + 0xc);
            r10 = r0 + (r0 << 1);
            r8 = t240;
            r0 = t241;
            if (t240 != t241) goto L_11ce88;
            t242 = *G<u32>(fr + 0xfc);
            r0 = t242;
            if ((s32)r3 >= (s32)t242) goto L_11ce88;
            if (r2 != 0xc) { *G<u32>(fr + 0xf8) = ((r2 != 0xc) ? 0 : r0); }
            r0 = ((r2 != 0xc) ? 0 : r0);
            if (r2 == 0xc) goto L_11ce88;
        L_11cdbc:
            t243 = *G<u32>(fr + 0x24);
            t244 = ((((((r9 - t243) - r11) >> 2) & 3) != 0) ? 1 : ((((r9 - t243) - r11) >> 2) & 3));
            r0 = ((r9 - t243) - r11) >> 2;
            r8 = 0xc - r2;
            r3 = t244 + ((((r9 - t243) - r11) >> 2) >> 2);
            if ((t244 + ((((r9 - t243) - r11) >> 2) >> 2)) > (0xc - r2)) goto L_11cfa0;
            if (r0 == 0) goto L_11cf70;
            t245 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x10) = ((t245 + 3) & 0xfffffffc) + (r0 << 2);
            r3 = ((t245 + 3) & 0xfffffffc) + (r0 << 2);
            if ((r0 & 3) == 0) goto L_11cec4;
            if (r2 >= 8) goto L_11cea0;
            t246 = *G<u32>(r1 + 4);
            *G<u32>(r1 + 4) = t246 | lslr(((r0 & 3) + 0xb), (r2 << 2));
            r9 = t246;
            r8 = (r0 & 3) + 0xb;
            r3 = t246 | lslr(((r0 & 3) + 0xb), (r2 << 2));
            goto L_11cebc;
        L_11ce88:
            *G<u32>(fr + 0xf8) = 1;
            t247 = *G<u32>(r1);
            t248 = *G<u32>(fr + 0xf0);
            r0 = t248;
            r3 = t247;
            r9 = t247 + t248;
            goto L_11cdbc;
        L_11cea0:
            t249 = *G<u32>(r1 + 8);
            *G<u32>(r1 + 8) = t249 | lslr(((r0 & 3) + 0xb), ((r2 << 2) - 0x20));
            r3 = t249 | lslr(((r0 & 3) + 0xb), ((r2 << 2) - 0x20));
            r9 = t249;
            r8 = (r0 & 3) + 0xb;
        L_11cebc:
            r2 = r2 + 1;
            r0 = r0 & 0xfffffffc;
        L_11cec4:
            r3 = ((((r0 + 0x80000001) < r0) && ((r0 + 0x80000001) != 0)) ? 0xf : r3);
            if (!(((r0 + 0x80000001) >= r0) || ((r0 + 0x80000001) == 0))) {
            L_11ced0:
                if (r2 < 8) {
                    t250 = *G<u32>(r1 + 4);
                    *G<u32>(r1 + 4) = t250 | lslr(r3, (r2 << 2));
                    r9 = t250;
                    r8 = t250 | lslr(r3, (r2 << 2));
                } else {
                    t251 = *G<u32>(r1 + 8);
                    *G<u32>(r1 + 8) = t251 | lslr(r3, ((r2 << 2) - 0x20));
                    r8 = t251 | lslr(r3, ((r2 << 2) - 0x20));
                    r9 = t251;
                }
                cnd_11cf00 = r0 != 4;
                r0 = r0 - 4;
                r2 = r2 + 1;
                if (cnd_11cf00) goto L_11ced0;
            } else {
                t252 = *G<u32>(r1 + 4);
                t253 = (s32)(0 - (u32)((s32)((0xfffffffd - r0) + ((u32)((s32)(0xfffffffd - r0) >> 0x1f) >> 0x1e)) >> 2)) <= (s32)0;
                r3 = (u32)((s32)(0xfffffffd - r0) >> 0x1f);
                r8 = t252;
                r14 = (0xfffffffd - r0) + ((u32)((s32)(0xfffffffd - r0) >> 0x1f) >> 0x1e);
                r0 = 0 - (u32)((s32)((0xfffffffd - r0) + ((u32)((s32)(0xfffffffd - r0) >> 0x1f) >> 0x1e)) >> 2);
                if (t253 == 0) {
                    r9 = *G<u32>(r1 + 8);
                    r3 = 0;
                    r11 = 0xf;
                L_11cf40:
                    t255 = (((r2 + r3) >= 8) ? (((r2 + r3) << 2) - 0x20) : ((r2 + r3) << 2));
                    cnd_11cf40 = r0 != 1;
                    r10 = lslr(r11, t255);
                    r8 = (((r2 + r3) < 8) ? (r8 | lslr(r11, t255)) : r8);
                    r9 = (((r2 + r3) >= 8) ? (r9 | lslr(r11, t255)) : r9);
                    r0 = r0 - 1;
                    r3 = r3 + 1;
                    if (cnd_11cf40) goto L_11cf40;
                    *G<u32>(r1 + 4) = r8;
                    *G<u32>(r1 + 8) = r9;
                    r2 = r2 - (u32)((s32)r14 >> 2);
                }
            }
        L_11cf70:
            t256 = *G<u32>(fr + 0xf8);
            r0 = t256;
            if (t256 == 0) goto L_11cfec;
            t257 = *G<u32>(fr + 0x1c);
            t258 = *G<u32>(fr + 0x10);
            t259 = *G<u32>(fr + 0xf0);
            r0 = ((t258 + t257) - 1) & ~(t257 - 1);
            r3 = t259;
            if ((((t258 + t257) - 1) & ~(t257 - 1)) == t259) goto L_11cfac;
        L_11cfa0:
            *G<u8>(r5 + 0x81c) = 0;
            r0 = 0;
            goto L_11d070;
        L_11cfac:
            t260 = *G<u32>(fr + 0xf0);
            t261 = *G<u32>(r1 + 8);
            *G<u32>(fr + 0x1c) = 1;
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(r1 + 8) = ((t260 << 0x10) | (r2 << 0x1c)) | t261;
            t262 = *G<u32>(r4 + 0x93c);
            t263 = *G<u32>(fr + 0x100);
            *G<u32>(t263) = t262 + 1;
            r0 = t263;
            r3 = t262 + 1;
            r8 = t260 << 0x10;
            r1 = r1 + 0xc;
            r2 = 0;
        L_11cfec:
            t264 = *G<u32>(fr + 0x108);
            cnd_11cfec = (s32)(r12 + 1) < (s32)r6;
            r0 = t264;
            r12 = r12 + 1;
            if (cnd_11cfec) goto L_11cb5c;
        L_11cffc:
            t265 = *G<u8>(r5 + 0x81c);
            r0 = t265;
            if (t265 != 0) {
                t266 = (((s32)r7 > (s32)0) ? ((((s32)r7 > (s32)0) ? (r4 + 0x800) : r1) + 0x148) : (((s32)r7 > (s32)0) ? (r4 + 0x800) : r1));
                r1 = t266;
                r0 = 0;
                r2 = (((s32)r7 > (s32)0) ? 0x10000 : r2);
                if ((s32)r7 > (s32)0) {
                L_11d020:
                    t267 = *G<u32>(r4 + 0x948);
                    *G<u32>(r1) = t267 | lslr(r2, (r0 + r6));
                    cnd_11d020 = (s32)r7 > (s32)(r0 + 1);
                    r3 = t267 | lslr(r2, (r0 + r6));
                    r12 = t267;
                    r0 = r0 + 1;
                    if (cnd_11d020) goto L_11d020;
                }
                if (r6 != 0) {
                    t268 = *G<u32>(r4 + 0x948);
                    *G<u32>(r4 + 0x948) = t268 | (0xf0000000 + ((r6 + r7) << 0x1c));
                    r1 = t268 | (0xf0000000 + ((r6 + r7) << 0x1c));
                    r2 = 0xf0000000 + ((r6 + r7) << 0x1c);
                    r3 = 0xf0000000;
                }
                t269 = *G<u8>(r5 + 0x19);
                if (t269 == 0) { t270 = *G<u32>(r4 + 0x93c); }
                r0 = ((t269 == 0) ? t270 : t269);
                if ((t269 == 0) && (((t269 == 0) ? t270 : t269) == 0xc)) goto L_11cfa0;
            }
        L_11d070:
            *G<u32>(r5 + 0x820) = r6;
            *G<u32>(r5 + 0x824) = r6 + r7;
            t271 = *G<u32>(r4 + 0x870);
            *G<u32>(r4 + 0x9dc) = 0;
            *G<u32>(r4 + 0x9e0) = 0;
            *G<u32>(r4 + 0x9e4) = 0x76543210;
            *G<u32>(r4 + 0x9e8) = 0xfedcba98;
            r0 = 0;
            r8 = 0x76543210;
            r9 = 0xfedcba98;
            r1 = t271;
            r3 = 0;
            r2 = r4 + 0x9e0;
            r12 = r4 + 0x9dc;
            if ((s32)r6 > (s32)0) goto L_11d0b8;
            goto L_11d124;
        L_11d0b0:
            if ((s32)r0 >= (s32)8) goto L_11d0e0;
        L_11d0b8:
            t272 = *G<u32>(r1);
            t273 = *G<u32>(r4 + 0x9dc);
            t274 = *G<u32>((r4 + ((t272 + (t272 << 1)) << 2)) + 0x358);
            *G<u32>(r12) = t273 | lslr((t274 & 0xf), (r0 << 2));
            r8 = t274 & 0xf;
            r3 = t273 | lslr((t274 & 0xf), (r0 << 2));
            r9 = r0 << 2;
            goto L_11d108;
        L_11d0e0:
            t275 = *G<u32>(r1);
            t276 = *G<u32>(r4 + 0x9e0);
            t277 = *G<u32>((r4 + ((t275 + (t275 << 1)) << 2)) + 0x358);
            *G<u32>(r2) = t276 | lslr((t277 & 0xf), ((r0 << 2) - 0x20));
            r8 = t277 & 0xf;
            r9 = (r0 << 2) - 0x20;
            r3 = t276 | lslr((t277 & 0xf), ((r0 << 2) - 0x20));
        L_11d108:
            t278 = *G<u32>(r1);
            *G<u32>((r5 + (r0 << 2)) + 0x828) = t278;
            t279 = *G<u32>(r1 + 4);
            cnd_11d108 = (s32)(r0 + 1) < (s32)r6;
            r8 = t278;
            r3 = r5 + (r0 << 2);
            r1 = t279;
            r0 = r0 + 1;
            if (cnd_11d108) goto L_11d0b0;
        L_11d124:
            r1 = 0;
            r3 = (((s32)r7 > (s32)0) ? (fr + 0xb0) : r3);
            if ((s32)r7 > (s32)0) {
            L_11d134:
                r6 = *G<u32>(r3 + (r1 << 2));
                if ((s32)r0 < (s32)8) {
                    t281 = *G<u32>(r4 + 0x9dc);
                    t282 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x358);
                    *G<u32>(r12) = t281 | lslr((t282 & 0xf), (r0 << 2));
                    r6 = t281 | lslr((t282 & 0xf), (r0 << 2));
                    r8 = t281;
                    r9 = r0 << 2;
                } else {
                    t283 = *G<u32>(r4 + 0x9e0);
                    t284 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x358);
                    *G<u32>(r2) = t283 | lslr((t284 & 0xf), ((r0 << 2) - 0x20));
                    r6 = t283 | lslr((t284 & 0xf), ((r0 << 2) - 0x20));
                    r8 = (r0 << 2) - 0x20;
                    r9 = t283;
                }
                t285 = *G<u32>(r3 + (r1 << 2));
                *G<u32>((r5 + (r0 << 2)) + 0x828) = t285;
                cnd_11d188 = (s32)(r1 + 1) < (s32)r7;
                r6 = t285;
                r8 = r5 + (r0 << 2);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_11d188) goto L_11d134;
            }
            t286 = (u32)sub_314700(0x200, 0x27, r4 + 0x940);
            t287 = *G<u32>(0x54cc90);
            t288 = *G<u32>(0x54cc94);
            r2 = t288;
            r1 = 0x54cc94;
            r0 = t287;
            r3 = 0x54cc90;
            r14 = 0;
            if (t287 < t288) {
                t289 = *G<u32>(r4 + 0x9dc);
                *G<u32>(r0 + 4) = 0xf02bb;
                *G<u32>(r0) = t289;
                *G<u32>(r3) = r0 + 8;
                r6 = 0xf02bb;
                r12 = t289;
                r7 = r0 + 8;
            }
            t290 = *G<u32>(r3);
            t291 = *G<u32>(r1);
            r2 = t290;
            r0 = t291;
            if (t290 < t291) {
                t292 = *G<u32>(r4 + 0x9e0);
                *G<u32>(r2) = t292;
                *G<u32>(r2 + 4) = 0xf02bc;
                *G<u32>(r3) = r2 + 8;
                r6 = t292;
                r12 = 0xf02bc;
                r7 = r2 + 8;
            }
            t293 = *G<u8>(r4 + 0x424);
            r0 = t293;
            if (t293 != 0) {
                t294 = *G<u32>(r3);
                t295 = *G<u32>(r1);
                r2 = t294;
                r0 = t295;
                if (t294 < t295) {
                    t296 = *G<u32>(r4 + 0x9e4);
                    *G<u32>(r2) = t296;
                    *G<u32>(r2 + 4) = 0xf028b;
                    *G<u32>(r3) = r2 + 8;
                    r6 = t296;
                    r12 = 0xf028b;
                    r7 = r2 + 8;
                }
                t297 = *G<u32>(r1);
                t298 = *G<u32>(r3);
                r1 = t297;
                r0 = t298;
                if (t298 < t297) {
                    t299 = *G<u32>(r4 + 0x9e8);
                    *G<u32>(r0 + 4) = 0xf028c;
                    *G<u32>(r0) = t299;
                    *G<u32>(r3) = r0 + 8;
                    r2 = 0xf028c;
                    r12 = t299;
                    r6 = r0 + 8;
                }
            }
        }
    L_11d260:
        t300 = *G<u8>(r5 + 0x81c);
        r0 = t300;
        if (t300 != 0) {
            t302 = *G<u32>(*G<u32>(fr + 0x854));
            r0 = t302;
            r1 = 0x80c2;
            if ((t302 & 0x80c2) != 0) {
                t303 = *G<u32>(r5 + 0x824);
                t304 = *G<u32>(r5 + 0x820);
                r0 = t303;
                r2 = t304;
                if (t303 > t304) {
                    r8 = 0xf0232;
                    r0 = 0x54cc90;
                    r7 = 0xf0232 | (u32)((s32)r1 >> 6);
                    r11 = 0xf0232 + (u32)((s32)r1 >> 0xe);
                    r14 = (0xf0232 | (u32)((s32)r1 >> 6)) + (u32)((s32)r1 >> 0xe);
                    r1 = 0x54cc94;
                L_11d2a8:
                    t305 = *G<u32>(r0);
                    t306 = *G<u32>((r5 + (r2 << 2)) + 0x828);
                    t307 = *G<u32>(r1);
                    r12 = t306;
                    r3 = t305;
                    r6 = t307;
                    if (t305 < t307) {
                        *G<u32>(r3) = r2;
                        *G<u32>(r3 + 4) = r8;
                        *G<u32>(r0) = r3 + 8;
                        r9 = r3 + 8;
                    }
                    t308 = *G<u32>(r0);
                    t309 = *G<u32>(r1);
                    r3 = t308;
                    r6 = t309;
                    if (t308 < t309) {
                        t310 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x398);
                        *G<u32>(r3 + 4) = r7;
                        *G<u32>(r3) = t310;
                        *G<u32>(r0) = r3 + 8;
                        r9 = t310;
                        r10 = r3 + 8;
                    }
                    t311 = *G<u32>(r0);
                    t312 = *G<u32>(r1);
                    r3 = t311;
                    r6 = t312;
                    if (t311 < t312) {
                        t313 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x39c);
                        *G<u32>(r3) = t313;
                        *G<u32>(r3 + 4) = r11;
                        *G<u32>(r0) = r3 + 8;
                        r9 = t313;
                        r10 = r3 + 8;
                    }
                    t314 = *G<u32>(r1);
                    t315 = *G<u32>(r0);
                    r6 = t314;
                    r3 = t315;
                    if (t315 < t314) {
                        t316 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x3a0);
                        *G<u32>(r3) = t316;
                        *G<u32>(r3 + 4) = r14;
                        *G<u32>(r0) = r3 + 8;
                        r6 = t316;
                        r9 = r3 + 8;
                    }
                    t317 = *G<u32>(r5 + 0x824);
                    cnd_11d348 = t317 > (r2 + 1);
                    r3 = t317;
                    r2 = r2 + 1;
                    if (cnd_11d348) goto L_11d2a8;
                }
            }
        }
    }
    t318 = *G<u32>(r5 + 4);
    r0 = t318;
    if (t318 != 0) {
        t319 = *G<u32>(fr + 0x858);
        r1 = t319 & 0x10;
        if ((r0 & (t319 & 0x10)) != 0) {
            *G<u32>(r4 + 0x1bc) = 0xffffffff;
            *G<u32>(r4 + 0x1b8) = 0xffffffff;
            *G<u32>(r4 + 0x1b4) = 0xffffffff;
            t320 = *G<u32>(0x54cd10);
            r0 = 0x54cd10;
            r3 = 0xffffffff;
            r2 = t320;
            r1 = 0;
            if (t320 != 0xbd) {
                t321 = *G<u32>(r0 - 0x68);
                r2 = r0 - 0x70;
                r12 = r4 + 0x426;
                r6 = t321;
                r7 = 1;
            L_11d3ac:
                t322 = *G<u32>(r0 + (r1 << 2));
                t323 = *G<u8>(t322 + r12);
                r2 = t322;
                r8 = t323;
                if (t323 != 0) {
                    *G<u32>((r6 + (r2 << 2)) + 0x100c) = ~*G<u32>((r4 + (r2 << 2)) + 0x4e4);
                    t325 = *G<u32>(r0 + (r1 << 2));
                    t326 = *G<u32>((r4 + ((u32)((s32)t325 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t325 >> 5) << 2)) + 0x7d8) = t326 | lslr(r7, (t325 & 0x1f));
                    r8 = t326 | lslr(r7, (t325 & 0x1f));
                    r2 = r4 + ((u32)((s32)t325 >> 5) << 2);
                    r9 = t325 & 0x1f;
                }
                t327 = *G<u32>(r0 + ((r1 + 1) << 2));
                r1 = r1 + 1;
                r2 = t327;
                if (t327 != 0xbd) goto L_11d3ac;
            }
            t328 = *G<u8>(r4 + 0x424);
            r0 = t328;
            if (t328 != 0) {
                *G<u32>(r4 + 0x350) = r3;
                *G<u32>(r4 + 0x34c) = r3;
                *G<u32>(r4 + 0x348) = r3;
                t329 = *G<u32>(0x54cd28);
                r2 = 0x54cd28;
                r0 = t329;
                r1 = 0;
                if (t329 != 0xbd) {
                    t330 = *G<u32>(r2 - 0x80);
                    r0 = r2 - 0x88;
                    r3 = r4 + 0x426;
                    r12 = t330;
                    r6 = 1;
                L_11d440:
                    t331 = *G<u32>(r2 + (r1 << 2));
                    t332 = *G<u8>(t331 + r3);
                    r0 = t331;
                    r7 = t332;
                    if (t332 != 0) {
                        *G<u32>((r12 + (r0 << 2)) + 0x100c) = ~*G<u32>((r4 + (r0 << 2)) + 0x4e4);
                        t334 = *G<u32>(r2 + (r1 << 2));
                        t335 = *G<u32>((r4 + ((u32)((s32)t334 >> 5) << 2)) + 0x7d8);
                        *G<u32>((r4 + ((u32)((s32)t334 >> 5) << 2)) + 0x7d8) = t335 | lslr(r6, (t334 & 0x1f));
                        r7 = t335 | lslr(r6, (t334 & 0x1f));
                        r0 = r4 + ((u32)((s32)t334 >> 5) << 2);
                        r8 = t334 & 0x1f;
                    }
                    t336 = *G<u32>(r2 + ((r1 + 1) << 2));
                    r1 = r1 + 1;
                    r0 = t336;
                    if (t336 != 0xbd) goto L_11d440;
                }
            }
        }
        t337 = *G<u32>(fr + 0x858);
        t338 = *G<u32>(r5 + 4);
        r0 = t337 & 0x20;
        r1 = t338;
        if (((t337 & 0x20) & t338) != 0) {
            t339 = *G<u32>(0x54cd40);
            r1 = 0x54cd40;
            r0 = 0;
            r2 = t339;
            if (t339 != 0xbd) {
                t340 = *G<u32>(r1 - 0x98);
                r2 = r1 - 0xa0;
                r12 = r4 + 0x426;
                r6 = t340;
                r3 = 1;
            L_11d4d0:
                t341 = *G<u32>(r1 + (r0 << 2));
                t342 = *G<u8>(t341 + r12);
                r2 = t341;
                r7 = t342;
                if (t342 != 0) {
                    *G<u32>((r6 + (r2 << 2)) + 0x100c) = ~*G<u32>((r4 + (r2 << 2)) + 0x4e4);
                    t344 = *G<u32>(r1 + (r0 << 2));
                    t345 = *G<u32>((r4 + ((u32)((s32)t344 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t344 >> 5) << 2)) + 0x7d8) = t345 | lslr(r3, (t344 & 0x1f));
                    r7 = t345 | lslr(r3, (t344 & 0x1f));
                    r2 = r4 + ((u32)((s32)t344 >> 5) << 2);
                    r8 = t344 & 0x1f;
                }
                t346 = *G<u32>(r1 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r2 = t346;
                if (t346 != 0xbd) goto L_11d4d0;
            }
        }
        t347 = *G<u32>(fr + 0x858);
        t348 = *G<u32>(r5 + 4);
        r0 = t347 & 2;
        r1 = t348;
        if (((t347 & 2) & t348) != 0) {
            t349 = *G<u32>(0x54ccb0);
            r1 = 0x54ccb0;
            r0 = 0;
            r2 = t349;
            if (t349 != 0xbd) {
                t350 = *G<u32>(r1 - 8);
                r2 = r1 - 0x10;
                r12 = r4 + 0x426;
                r3 = t350;
                r6 = 1;
            L_11d560:
                t351 = *G<u32>(r1 + (r0 << 2));
                t352 = *G<u8>(t351 + r12);
                r2 = t351;
                r7 = t352;
                if (t352 != 0) {
                    *G<u32>(0x100c + (r3 + (r2 << 2))) = ~*G<u32>((r4 + (r2 << 2)) + 0x4e4);
                    t354 = *G<u32>(r1 + (r0 << 2));
                    t355 = *G<u32>((r4 + ((u32)((s32)t354 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t354 >> 5) << 2)) + 0x7d8) = t355 | lslr(r6, (t354 & 0x1f));
                    r7 = t355 | lslr(r6, (t354 & 0x1f));
                    r8 = t354 & 0x1f;
                    r2 = r4 + ((u32)((s32)t354 >> 5) << 2);
                }
                t356 = *G<u32>(r1 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r2 = t356;
                if (t356 != 0xbd) goto L_11d560;
            }
        }
    }
    t357 = *G<u32>(fr + 0x858);
    r0 = t357;
    if ((t357 & 0x10) != 0) {
        t358 = *G<u32>(r4 + 0x1b4);
        if (t358 == 0) { t359 = *G<u32>(r4 + 0x1b8); }
        r0 = ((t358 == 0) ? t359 : t358);
        if (!((t358 != 0) || (((t358 == 0) ? t359 : t358) != 0))) {
            t360 = *G<u32>(r4 + 0x1bc);
            if (t360 == 0) { t361 = *G<u32>(r4 + 0x348); }
            r0 = ((t360 == 0) ? t361 : t360);
            if (!((t360 != 0) || (((t360 == 0) ? t361 : t360) != 0))) {
                t362 = *G<u32>(r4 + 0x34c);
                if (t362 == 0) { t363 = *G<u32>(r4 + 0x350); }
                r0 = ((t362 == 0) ? t363 : t362);
                if ((t362 == 0) && (((t362 == 0) ? t363 : t362) == 0)) goto L_11d918;
            }
        }
        t364 = *G<u32>(r4 + 0x1c0);
        r9 = t364;
        if (t364 != 0) {
            t365 = *G<u32>(r4 + 0x348);
            if (t365 == 0) { t366 = *G<u32>(r4 + 0x34c); }
            if ((t365 == 0) && (((t365 == 0) ? t366 : r1) == 0)) { t367 = *G<u32>(r4 + 0x350); }
            t368 = (((t365 == 0) && (((t365 == 0) ? t366 : r1) == 0)) ? t367 : ((t365 == 0) ? t366 : r1));
            cnd_11d608 = ((t365 == 0) && (((t365 == 0) ? t366 : r1) == 0)) && (t368 == 0);
            r0 = t365;
            r1 = t368;
            if (!(cnd_11d608)) {
                r2 = 0;
                r7 = 1;
                r12 = 0;
                r10 = 0;
                r6 = 0;
                if ((r0 & 1) == 0) {
                L_11d640:
                    t369 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x348);
                    t370 = ((lsrr(t369, (r6 & 0x1f)) == 0) ? (((lsrr(t369, (r6 & 0x1f)) == 0) ? (r6 & 0xffffffe0) : lsrr(t369, (r6 & 0x1f))) + 0x20) : r6);
                    t371 = r4 + ((((lsrr(t369, (r6 & 0x1f)) != 0) ? (t370 + 1) : t370) >> 5) << 2);
                    t372 = *G<u32>(t371 + 0x348);
                    t373 = (t372 & lslr(r7, (((lsrr(t369, (r6 & 0x1f)) != 0) ? (t370 + 1) : t370) & 0x1f))) == 0;
                    r1 = t372;
                    r0 = t371;
                    r3 = ((lsrr(t369, (r6 & 0x1f)) != 0) ? (t370 + 1) : t370) & 0x1f;
                    r6 = ((lsrr(t369, (r6 & 0x1f)) != 0) ? (t370 + 1) : t370);
                    if (t373 != 0) goto L_11d640;
                }
                t374 = *G<u32>(r4 + 0x344);
                r0 = t374;
                if (t374 > r6) {
                L_11d684:
                    t375 = *G<u32>((r4 + (r6 << 2)) + 0x1c4);
                    r0 = r4 + (r6 << 2);
                    r8 = t375;
                    if (r2 != 0) {
                        cnd_11d694 = (r8 - r12) == r10;
                        r0 = r8 - r12;
                        r10 = (((r8 - r12) == r10) ? (r10 + 1) : r10);
                        if (cnd_11d694) goto L_11d6f0;
                        t376 = *G<u32>(0x54cc94);
                        t377 = *G<u32>(0x54cc90);
                        fl_11d6a4a = t377;
                        fl_11d6a4b = t376;
                        r0 = t377;
                        r3 = 0x54cc90;
                        r1 = t376;
                        if (t377 < t376) {
                            *G<u32>(r0 + 4) = 0xf0290;
                            *G<u32>(r0) = r12 | 0x80000000;
                            *G<u32>(r3) = r0 + 8;
                            fl_11d6bca = fl_11d6a4a;
                            fl_11d6bcb = fl_11d6a4b;
                            r14 = r3;
                            r12 = r12 | 0x80000000;
                            r11 = r0 + 8;
                            r3 = 0xf0290;
                        }
                        t378 = (u32)sub_3147E4(0x291, r10 << 2, r2);
                        r0 = t378;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r12 = r8;
                    r10 = 1;
                    r2 = r9 + (r6 << 4);
                L_11d6f0:
                    r0 = *G<u32>(r4 + 0x344);
                    r6 = r6 + 1;
                L_11d6f8:
                    t380 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x348);
                    r8 = r6 & 0x1f;
                    r1 = t380;
                    if ((t380 & lslr(r7, (r6 & 0x1f))) == 0) {
                        goto L_11d728;
                    L_11d714:
                        t381 = ((lsrr(r1, r8) == 0) ? (((lsrr(r1, r8) == 0) ? (r6 & 0xffffffe0) : lsrr(r1, r8)) + 0x20) : r6);
                        sv_11d714_r1 = ((lsrr(r1, r8) == 0) ? (r6 & 0xffffffe0) : lsrr(r1, r8));
                        r6 = ((lsrr(r1, r8) != 0) ? (t381 + 1) : t381);
                        r1 = sv_11d714_r1;
                        goto L_11d6f8;
                    L_11d728:
                        if (r0 > r6) goto L_11d714;
                    }
                    if (r0 > r6) goto L_11d684;
                    if (r2 != 0) {
                        t382 = *G<u32>(0x54cc90);
                        t383 = *G<u32>(0x54cc94);
                        r3 = 0x54cc90;
                        r0 = t383;
                        r1 = t382;
                        if (t382 < t383) {
                            *G<u32>(r1 + 4) = 0xf0290;
                            *G<u32>(r1) = r12 | 0x80000000;
                            *G<u32>(r3) = r1 + 8;
                            r6 = 0xf0290;
                            r12 = r12 | 0x80000000;
                            r7 = r1 + 8;
                        }
                        t384 = (u32)sub_3147E4(0x291, r10 << 2, r2);
                        r0 = t384;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        t385 = *G<u32>(r4 + 0x2c);
        r9 = t385;
        if (t385 != 0) {
            t386 = *G<u32>(r4 + 0x1b4);
            if (t386 == 0) { t387 = *G<u32>(r4 + 0x1b8); }
            if ((t386 == 0) && (((t386 == 0) ? t387 : r1) == 0)) { t388 = *G<u32>(r4 + 0x1bc); }
            t389 = (((t386 == 0) && (((t386 == 0) ? t387 : r1) == 0)) ? t388 : ((t386 == 0) ? t387 : r1));
            cnd_11d788 = ((t386 == 0) && (((t386 == 0) ? t387 : r1) == 0)) && (t389 == 0);
            r0 = t386;
            r1 = t389;
            if (!(cnd_11d788)) {
                r2 = 0;
                r8 = 1;
                r11 = 0;
                r12 = 0;
                r6 = 0;
                if ((r0 & 1) == 0) {
                L_11d7c0:
                    t390 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x1b4);
                    t391 = ((lsrr(t390, (r6 & 0x1f)) == 0) ? (((lsrr(t390, (r6 & 0x1f)) == 0) ? (r6 & 0xffffffe0) : lsrr(t390, (r6 & 0x1f))) + 0x20) : r6);
                    t392 = r4 + ((((lsrr(t390, (r6 & 0x1f)) != 0) ? (t391 + 1) : t391) >> 5) << 2);
                    t393 = *G<u32>(t392 + 0x1b4);
                    t394 = (t393 & lslr(r8, (((lsrr(t390, (r6 & 0x1f)) != 0) ? (t391 + 1) : t391) & 0x1f))) == 0;
                    r0 = t392;
                    r1 = t393;
                    r3 = ((lsrr(t390, (r6 & 0x1f)) != 0) ? (t391 + 1) : t391) & 0x1f;
                    r6 = ((lsrr(t390, (r6 & 0x1f)) != 0) ? (t391 + 1) : t391);
                    if (t394 != 0) goto L_11d7c0;
                }
                t395 = *G<u32>(r4 + 0x1b0);
                r0 = t395;
                if (t395 > r6) {
                L_11d804:
                    t396 = *G<u32>((r4 + (r6 << 2)) + 0x30);
                    r0 = r4 + (r6 << 2);
                    r7 = t396;
                    if (r2 != 0) {
                        cnd_11d814 = (r7 - r11) == r12;
                        r0 = r7 - r11;
                        r12 = (((r7 - r11) == r12) ? (r12 + 1) : r12);
                        if (cnd_11d814) goto L_11d870;
                        t397 = *G<u32>(0x54cc94);
                        t398 = *G<u32>(0x54cc90);
                        fl_11d824a = t398;
                        fl_11d824b = t397;
                        r0 = t398;
                        r3 = 0x54cc90;
                        r1 = t397;
                        if (t398 < t397) {
                            *G<u32>(r0 + 4) = 0xf02c0;
                            *G<u32>(r0) = r11 | 0x80000000;
                            *G<u32>(r3) = r0 + 8;
                            fl_11d83ca = fl_11d824a;
                            fl_11d83cb = fl_11d824b;
                            r14 = r3;
                            r10 = r11 | 0x80000000;
                            r3 = 0xf02c0;
                            r11 = r0 + 8;
                        }
                        t399 = (u32)sub_3147E4(0x2c1, r12 << 2, r2);
                        r0 = t399;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r11 = r7;
                    r12 = 1;
                    r2 = r9 + (r6 << 4);
                L_11d870:
                    r1 = *G<u32>(r4 + 0x1b0);
                    r6 = r6 + 1;
                L_11d878:
                    t401 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x1b4);
                    r3 = r6 & 0x1f;
                    r0 = r4 + ((r6 >> 5) << 2);
                    r10 = t401;
                    if ((t401 & lslr(r8, (r6 & 0x1f))) == 0) {
                        goto L_11d8a8;
                    L_11d894:
                        t402 = ((lsrr(r10, r3) == 0) ? (((lsrr(r10, r3) == 0) ? (r6 & 0xffffffe0) : lsrr(r10, r3)) + 0x20) : r6);
                        r0 = ((lsrr(r10, r3) == 0) ? (r6 & 0xffffffe0) : lsrr(r10, r3));
                        r6 = ((lsrr(r10, r3) != 0) ? (t402 + 1) : t402);
                        goto L_11d878;
                    L_11d8a8:
                        if (r1 > r6) goto L_11d894;
                    }
                    if (r1 > r6) goto L_11d804;
                    if (r2 != 0) {
                        t403 = *G<u32>(0x54cc90);
                        t404 = *G<u32>(0x54cc94);
                        fl_11d8c0a = t403;
                        fl_11d8c0b = t404;
                        r1 = 0x54cc90;
                        r0 = t404;
                        r3 = t403;
                        if (t403 < t404) {
                            *G<u32>(r3 + 4) = 0xf02c0;
                            *G<u32>(r3) = r11 | 0x80000000;
                            *G<u32>(r1) = r3 + 8;
                            r6 = 0xf02c0;
                            r8 = r11 | 0x80000000;
                            r7 = r3 + 8;
                        }
                        t405 = (u32)sub_3147E4(0x2c1, r12 << 2, r2);
                        r0 = t405;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        *G<u32>(r4 + 0x1b4) = 0;
        *G<u32>(r4 + 0x1b8) = 0;
        *G<u32>(r4 + 0x1bc) = 0;
        *G<u32>(r4 + 0x348) = 0;
        *G<u32>(r4 + 0x34c) = 0;
        *G<u32>(r4 + 0x350) = 0;
        r0 = 0;
    }
L_11d918:
    t406 = *G<u32>(fr + 0x858);
    r0 = t406;
    f17 = 0.0f;
    if ((t406 & 0x400) != 0) {
        t408 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t408;
        if ((t408 & 4) != 0) {
            t409 = *G<float>(r4 + 0xe4c);
            if (t409 == f17) { t410 = *G<float>(((t409 == f17) ? (r5 + 0x4c) : (r4 + 0xc00))); }
            if (t409 == f17) { t411 = *G<float>(((t409 == f17) ? (r5 + 0x4c) : (r4 + 0xc00)) + 4); }
            t412 = *G<u8>(r5 + 0x54);
            t413 = ((t409 == f17) ? (((t409 == f17) ? t410 : f0) - ((t409 == f17) ? t411 : t409)) : ((t409 == f17) ? t411 : t409));
            if (t412 != 0) { t414 = *G<float>(r5 + 0x44); }
            t415 = (t412 == 0) || ((t412 != 0) ? (((t412 != 0) ? t414 : f2) == f17) : (t409 == f17));
            r0 = t412;
            f1 = ((t409 != f17) ? -t413 : t413);
            f0 = ((t409 != f17) ? f17 : ((t409 == f17) ? t410 : f0));
            f2 = ((t412 != 0) ? t414 : f2);
            if (t415 == 0) {
                t416 = *G<u32>(r5 + 0x68c);
                r0 = t416;
                f0 = f0 + f2 * ((t416 == 0) ? 1.5259021893143654e-05f : ((t416 != 0) ? 5.960465188081798e-08f : f3));
                f3 = ((t416 == 0) ? 1.5259021893143654e-05f : ((t416 != 0) ? 5.960465188081798e-08f : f3));
            }
            r0 = f2u(f1);
            r1 = f2u(f1) & 0x7fffffff;
            if ((f2u(f1) & 0x7fffffff) != 0) {
                r1 = ((r0 << 1) >> 0x18) - 0x40;
            }
            t417 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : ((r0 << 9) >> 0x10));
            r2 = (((s32)r1 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t417);
            r1 = (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1);
            r0 = ((f0 == f17) ? 0 : (r0 >> 0x1f));
            if (f0 != f17) {
                r0 = f2u(f0);
                r1 = f2u(f0) & 0x7fffffff;
                if ((f2u(f0) & 0x7fffffff) != 0) {
                    r1 = ((r0 << 1) >> 0x18) - 0x40;
                }
                t418 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : (r0 >> 0x1f));
                r3 = (r0 << 9) >> 0x10;
                sv_11d9e4_r0 = (((s32)r1 < (s32)0) ? (t418 << 0x17) : t418);
                r1 = (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1);
                r0 = sv_11d9e4_r0;
            }
            t419 = *G<u8>(r4 + 0x43d);
            *G<u8>(r4 + 0x43d) = t419 | 0xf;
            t420 = *G<u8>(r5 + 0xc);
            r3 = t419 | 0xf;
            r1 = t420;
            if (t420 != 0) {
                *G<u32>(r4 + 0x540) = r2;
                *G<u32>(r4 + 0x7d8) = *G<u32>(r4 + 0x7d8) | 0x800000;
                *G<u32>(r5) = *G<u32>(r5) | 0x80000;
                t423 = *G<u32>(r4 + 0x540);
                t424 = *G<u32>(0x54cca8);
                *G<u32>(0x1068 + t424) = ~t423;
                r3 = t424;
                r1 = ~t423;
                r2 = 0x1068;
            } else {
                t425 = *G<u32>(r4 + 0x540);
                r1 = t425;
                if (t425 != r2) {
                    *G<u32>(r4 + 0x540) = r2;
                    t426 = *G<u32>(r4 + 0x7d8);
                    *G<u32>(r4 + 0x7d8) = t426 | 0x800000;
                    t427 = *G<u32>(r5);
                    *G<u32>(r5) = t427 | 0x80000;
                    r2 = t426 | 0x800000;
                    r1 = t427 | 0x80000;
                }
            }
            t428 = *G<u8>(r4 + 0x43e);
            *G<u8>(r4 + 0x43e) = t428 | 0xf;
            t429 = *G<u8>(r5 + 0xc);
            r2 = t428 | 0xf;
            r1 = t429;
            if (t429 != 0) {
                *G<u32>(r4 + 0x544) = r0;
                t430 = *G<u32>(r4 + 0x7d8);
                *G<u32>(r4 + 0x7d8) = t430 | 0x1000000;
                *G<u32>(r5) = *G<u32>(r5) | 0x80000;
                t432 = *G<u32>(r4 + 0x544);
                t433 = *G<u32>(0x54cca8);
                *G<u32>(t433 + 0x106c) = ~t432;
                r2 = t430 | 0x1000000;
                r0 = t433 + 0x1000;
                r1 = ~t432;
            } else {
                t434 = *G<u32>(r4 + 0x544);
                r1 = t434;
                if (t434 != r0) {
                    *G<u32>(r4 + 0x544) = r0;
                    t435 = *G<u32>(r4 + 0x7d8);
                    *G<u32>(r4 + 0x7d8) = t435 | 0x1000000;
                    t436 = *G<u32>(r5);
                    *G<u32>(r5) = t436 | 0x80000;
                    r1 = t435 | 0x1000000;
                    r0 = t436 | 0x80000;
                }
            }
        }
    }
    t437 = *G<u32>(fr + 0x858);
    r0 = t437;
    if ((t437 & 0x20) != 0) {
        t438 = *G<u32>(r4 + 0x624);
        r1 = t438;
        r0 = 7 & ~t438;
        if ((7 & ~t438) == 0) {
            t439 = *G<u8>(r4 + 0xe74);
            r0 = 0x54cca0;
            if (t439 != 0) {
                t440 = *G<u32>(r4 + 0x630);
                *G<u32>(*G<u32>(r0 + 8) + 0x1158) = t440;
                t442 = *G<u32>(r4 + 0x7e0);
                r2 = t440;
                r1 = t442 & 0xfff7ffff;
                r0 = r4 + 0x7e0;
            } else {
                t443 = *G<u32>(r0 + 8);
                *G<u32>(t443 + 0x1158) = ~*G<u32>(r4 + 0x630);
                t445 = *G<u32>(r4 + 0x7e0);
                r0 = r4 + 0x7e0;
                r1 = t445 | 0x80000;
            }
            *G<u32>(r0) = r1;
        }
        t446 = *G<u32>(r4 + 0x590);
        r0 = (((t446 & 1) != 0) ? 0 : t446);
        if ((t446 & 1) != 0) {
        L_11db70:
            t447 = *G<u8>((r4 + (((r0 << 3) - r0) << 4)) + 0xa20);
            r1 = t447;
            if (t447 == 0) {
                cnd_11db84 = (s32)(r0 + 1) < (s32)8;
                r0 = r0 + 1;
                if (cnd_11db84) goto L_11db70;
            }
        }
    }
    t448 = *G<u32>(fr + 0x858);
    r0 = t448;
    r14 = 0x5fc2f4;
    if ((t448 & 0x10) != 0) {
        t449 = *G<u32>(0x54cd28);
        r0 = 0x54cd28;
        r1 = 0;
        r2 = t449;
        if (t449 != 0xbd) {
            t450 = *G<u32>(r0 - 0x80);
            *G<u32>(fr + 0xc) = t450;
            r2 = t450;
            r6 = 0x54cc90;
            r9 = r4 + 0x426;
            r3 = 1;
        L_11dbd0:
            t451 = *G<u32>(r0 + (r1 << 2));
            t452 = *G<u32>((r4 + ((u32)((s32)t451 >> 5) << 2)) + 0x7d8);
            r12 = t451;
            r7 = t451 & 0x1f;
            r2 = t452;
            if ((t452 & lslr(r3, (t451 & 0x1f))) != 0) {
                t453 = *G<u32>(fr + 0xc);
                t454 = *G<u8>(r12 + r9);
                r2 = t453 + (r12 << 2);
                r7 = (r4 + (r12 << 2)) + 0x4e4;
                r8 = (t453 + (r12 << 2)) + 0x100c;
                r12 = t454;
                if (t454 != 0) {
                    t455 = *G<u32>(r7);
                    t456 = *G<u32>(r8);
                    r10 = t455;
                    r2 = t456;
                    if (t455 != t456) {
                        t457 = *G<u32>(0x54cc94);
                        t458 = *G<u32>(r6);
                        fl_11dc24a = t457;
                        fl_11dc24b = t458;
                        r2 = t458;
                        r11 = t457;
                        if (t457 > t458) {
                            *G<u32>(r2) = r10;
                            t460 = *G<u32>(r14 + (*G<u32>(r0 + (r1 << 2)) << 2));
                            *G<u32>(r2 + 4) = t460 | (r12 << 0x10);
                            *G<u32>(r6) = r2 + 8;
                            r10 = t460;
                            r11 = r2 + 8;
                            r12 = t460 | (r12 << 0x10);
                            r2 = r2 + 4;
                        }
                        t461 = *G<u32>(r7);
                        *G<u32>(r8) = t461;
                        r2 = t461;
                    }
                }
                t462 = *G<u32>(r0 + (r1 << 2));
                t463 = *G<u32>((r4 + ((u32)((s32)t462 >> 5) << 2)) + 0x7d8);
                *G<u32>((r4 + ((u32)((s32)t462 >> 5) << 2)) + 0x7d8) = t463 & ~lslr(r3, (t462 & 0x1f));
                r2 = r4 + ((u32)((s32)t462 >> 5) << 2);
                r7 = t462 & 0x1f;
                r12 = t463 & ~lslr(r3, (t462 & 0x1f));
            }
            t464 = *G<u32>(r0 + ((r1 + 1) << 2));
            r1 = r1 + 1;
            r2 = t464;
            if (t464 != 0xbd) goto L_11dbd0;
        }
        r0 = 0x54cd10;
        r1 = 0;
        goto L_11dcdc;
    L_11dcdc:
        t465 = *G<u32>(r0);
        r2 = t465;
        if (t465 != 0xbd) {
            t466 = *G<u32>(r0 - 0x68);
            *G<u32>(fr + 0xc) = t466;
            r2 = t466;
            r6 = 0x54cc90;
            r9 = r4 + 0x426;
            r3 = 1;
        L_11dd04:
            t467 = *G<u32>(r0 + (r1 << 2));
            t468 = *G<u32>((r4 + ((u32)((s32)t467 >> 5) << 2)) + 0x7d8);
            r12 = t467;
            r7 = t467 & 0x1f;
            r2 = t468;
            if ((t468 & lslr(r3, (t467 & 0x1f))) != 0) {
                t469 = *G<u32>(fr + 0xc);
                t470 = *G<u8>(r12 + r9);
                r2 = t469 + (r12 << 2);
                r7 = (r4 + (r12 << 2)) + 0x4e4;
                r8 = (t469 + (r12 << 2)) + 0x100c;
                r12 = t470;
                if (t470 != 0) {
                    t471 = *G<u32>(r7);
                    t472 = *G<u32>(r8);
                    r10 = t471;
                    r2 = t472;
                    if (t471 != t472) {
                        t473 = *G<u32>(0x54cc94);
                        t474 = *G<u32>(r6);
                        fl_11dd58a = t473;
                        fl_11dd58b = t474;
                        r2 = t474;
                        r11 = t473;
                        if (t473 > t474) {
                            *G<u32>(r2) = r10;
                            t476 = *G<u32>(r14 + (*G<u32>(r0 + (r1 << 2)) << 2));
                            *G<u32>(r2 + 4) = t476 | (r12 << 0x10);
                            *G<u32>(r6) = r2 + 8;
                            r10 = t476;
                            r11 = r2 + 8;
                            r12 = t476 | (r12 << 0x10);
                            r2 = r2 + 4;
                        }
                        t477 = *G<u32>(r7);
                        *G<u32>(r8) = t477;
                        r2 = t477;
                    }
                }
                t478 = *G<u32>(r0 + (r1 << 2));
                t479 = *G<u32>((r4 + ((u32)((s32)t478 >> 5) << 2)) + 0x7d8);
                *G<u32>((r4 + ((u32)((s32)t478 >> 5) << 2)) + 0x7d8) = t479 & ~lslr(r3, (t478 & 0x1f));
                r2 = r4 + ((u32)((s32)t478 >> 5) << 2);
                r7 = t478 & 0x1f;
                r12 = t479 & ~lslr(r3, (t478 & 0x1f));
            }
            t480 = *G<u32>(r0 + ((r1 + 1) << 2));
            r1 = r1 + 1;
            r2 = t480;
            if (t480 != 0xbd) goto L_11dd04;
        }
    }
    t481 = *G<u32>(fr + 0x858);
    r0 = t481;
    if ((t481 & 2) != 0) {
        t482 = *G<u32>(0x54ccb0);
        r0 = 0x54ccb0;
        r1 = 0;
        r2 = t482;
        if (t482 != 0xbd) {
            t483 = *G<u32>(r0 - 8);
            *G<u32>(fr + 0xc) = t483;
            r2 = t483;
            r6 = 0x54cc90;
            r9 = r4 + 0x426;
            r3 = 1;
        L_11ddf8:
            t484 = *G<u32>(r0 + (r1 << 2));
            t485 = *G<u32>((r4 + ((u32)((s32)t484 >> 5) << 2)) + 0x7d8);
            r12 = t484;
            r7 = t484 & 0x1f;
            r2 = t485;
            if ((t485 & lslr(r3, (t484 & 0x1f))) != 0) {
                t486 = *G<u32>(fr + 0xc);
                t487 = *G<u8>(r12 + r9);
                r2 = t486 + (r12 << 2);
                r7 = (r4 + (r12 << 2)) + 0x4e4;
                r8 = (t486 + (r12 << 2)) + 0x100c;
                r12 = t487;
                if (t487 != 0) {
                    t488 = *G<u32>(r7);
                    t489 = *G<u32>(r8);
                    r10 = t488;
                    r2 = t489;
                    if (t488 != t489) {
                        t490 = *G<u32>(0x54cc94);
                        t491 = *G<u32>(r6);
                        fl_11de4ca = t490;
                        fl_11de4cb = t491;
                        r2 = t491;
                        r11 = t490;
                        if (t490 > t491) {
                            *G<u32>(r2) = r10;
                            t493 = *G<u32>(r14 + (*G<u32>(r0 + (r1 << 2)) << 2));
                            *G<u32>(r2 + 4) = t493 | (r12 << 0x10);
                            *G<u32>(r6) = r2 + 8;
                            r10 = t493;
                            r11 = r2 + 8;
                            r12 = t493 | (r12 << 0x10);
                            r2 = r2 + 4;
                        }
                        t494 = *G<u32>(r7);
                        *G<u32>(r8) = t494;
                        r2 = t494;
                    }
                }
                t495 = *G<u32>(r0 + (r1 << 2));
                t496 = *G<u32>((r4 + ((u32)((s32)t495 >> 5) << 2)) + 0x7d8);
                *G<u32>((r4 + ((u32)((s32)t495 >> 5) << 2)) + 0x7d8) = t496 & ~lslr(r3, (t495 & 0x1f));
                r2 = t496 & ~lslr(r3, (t495 & 0x1f));
                r12 = r4 + ((u32)((s32)t495 >> 5) << 2);
                r7 = t496;
            }
            t497 = *G<u32>(r0 + ((r1 + 1) << 2));
            r1 = r1 + 1;
            r2 = t497;
            if (t497 != 0xbd) goto L_11ddf8;
        }
    }
    t498 = *G<u32>(fr + 0x858);
    r0 = t498;
    if ((t498 & 0x20) != 0) {
        t499 = *G<u32>(0x54cd40);
        r0 = 0x54cd40;
        r1 = 0;
        r2 = t499;
        if (t499 != 0xbd) {
            t500 = *G<u32>(r0 - 0x98);
            *G<u32>(fr + 0xc) = t500;
            r2 = t500;
            r6 = 0x54cc90;
            r9 = r4 + 0x426;
            r3 = 1;
        L_11deec:
            t501 = *G<u32>(r0 + (r1 << 2));
            t502 = *G<u32>((r4 + ((u32)((s32)t501 >> 5) << 2)) + 0x7d8);
            r12 = t501;
            r7 = t501 & 0x1f;
            r2 = t502;
            if ((t502 & lslr(r3, (t501 & 0x1f))) != 0) {
                t503 = *G<u32>(fr + 0xc);
                t504 = *G<u8>(r12 + r9);
                r2 = t503 + (r12 << 2);
                r7 = (r4 + (r12 << 2)) + 0x4e4;
                r8 = (t503 + (r12 << 2)) + 0x100c;
                r12 = t504;
                if (t504 != 0) {
                    t505 = *G<u32>(r7);
                    t506 = *G<u32>(r8);
                    r10 = t505;
                    r2 = t506;
                    if (t505 != t506) {
                        t507 = *G<u32>(0x54cc94);
                        t508 = *G<u32>(r6);
                        fl_11df40a = t507;
                        fl_11df40b = t508;
                        r2 = t508;
                        r11 = t507;
                        if (t507 > t508) {
                            *G<u32>(r2) = r10;
                            t510 = *G<u32>(r14 + (*G<u32>(r0 + (r1 << 2)) << 2));
                            *G<u32>(r2 + 4) = t510 | (r12 << 0x10);
                            *G<u32>(r6) = r2 + 8;
                            r10 = t510;
                            r11 = r2 + 8;
                            r12 = t510 | (r12 << 0x10);
                            r2 = r2 + 4;
                        }
                        t511 = *G<u32>(r7);
                        *G<u32>(r8) = t511;
                        r2 = t511;
                    }
                }
                t512 = *G<u32>(r0 + (r1 << 2));
                t513 = *G<u32>((r4 + ((u32)((s32)t512 >> 5) << 2)) + 0x7d8);
                *G<u32>((r4 + ((u32)((s32)t512 >> 5) << 2)) + 0x7d8) = t513 & ~lslr(r3, (t512 & 0x1f));
                r2 = r4 + ((u32)((s32)t512 >> 5) << 2);
                r12 = t513 & ~lslr(r3, (t512 & 0x1f));
                r7 = t513;
            }
            t514 = *G<u32>(r0 + ((r1 + 1) << 2));
            r1 = r1 + 1;
            r2 = t514;
            if (t514 != 0xbd) goto L_11deec;
        }
    }
    t515 = *G<u32>(fr + 0x858);
    r0 = t515;
    if ((t515 & 0x40) != 0) {
        t516 = *G<u32>(r4 + 0x590);
        r0 = t516;
        f21 = 4096.0f;
        f20 = 2048.0f;
        if ((t516 & 1) == 0) goto L_11e6ec;
        t518 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t518;
        r1 = 0x4008;
        if ((t518 & 0x4008) == 0) goto L_11e6ec;
        r9 = 0xf01c5;
        r10 = 0xfff;
        r8 = 0x45800000;
        f22 = 2047.0f;
        r7 = 0;
    L_11dfec:
        t519 = *G<u32>(r4 + 0xa0c);
        r0 = lsrr(t519, r7);
        if ((lsrr(t519, r7) & 1) == 0) goto L_11e23c;
        t520 = *G<u32>(0x4a6158 + (r7 << 2));
        t521 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t521, t520);
        r1 = t520;
        if ((lsrr(t521, t520) & 1) != 0) goto L_11e23c;
        t522 = *G<u32>((r4 + (r7 << 2)) + 0x9f4);
        r0 = t522;
        if ((t522 + 1) == 0) goto L_11e248;
        t523 = *G<u32>((r5 + (r0 << 2)) + 0x74);
        r1 = r5 + (r0 << 2);
        r11 = t523;
        if (t523 == 0) goto L_11e248;
        t524 = (u32)sub_3146D0(r0);
        r0 = t524;
        r1 = 0;
        r14 = 0;
        r6 = t524;
        if (t524 == 0) goto L_11e248;
        *G<u32>(fr + 0) = r5 + (r7 << 2);
        t525 = *G<u32>((r5 + (r7 << 2)) + 0x10c);
        r0 = *G<u32>(*G<u32>(fr + 0) + 0x190);
        if (t525 == r11) {
            if (r0 == 0) goto L_11e23c;
            t528 = *G<u32>(0x54cc90);
            t529 = *G<u32>(0x54cc94);
            r1 = 0x54cc90;
            r0 = t529;
            r2 = t528;
            if (t528 < t529) {
                t530 = *G<u32>(0x4a6170 + (r7 << 2));
                t531 = *G<u32>(fr + 0);
                t532 = *G<u32>(t531 + 0x214);
                *G<u32>(r2) = t532 | (t530 << 8);
                *G<u32>(r2 + 4) = r9;
                *G<u32>(r1) = r2 + 8;
                r0 = t531;
                r12 = r2 + 8;
                r3 = t532 | (t530 << 8);
            }
            t533 = *G<u32>(fr + 0);
            t534 = *G<u32>(r6 + 0x804);
            t535 = *G<u32>(t533 + 0x190);
            t537 = (u32)sub_3147E4(0x1c8, t535, t534 + (*G<u32>(t533 + 0x214) << 2));
            t538 = *G<u32>(fr + 0);
            *G<u32>(t538 + 0x190) = 0;
            r0 = 0;
            r2 = 0;
            r1 = t538;
            r3 = 0;
            r14 = 0;
            goto L_11e23c;
        }
        if (r0 != 0) {
            t539 = *G<u32>(fr + 0);
            *G<u32>(t539 + 0x190) = 0;
            r1 = t539;
            r0 = 0;
        }
        *G<u32>(*G<u32>(fr + 0) + 0x10c) = r11;
        *G<u32>(fr + 0x1c) = r6 + 0x81c;
        t541 = *G<u32>(r6 + 0x81c);
        r0 = t541;
        if ((t541 & 1) == 0) goto L_11e1f0;
        t542 = *G<u32>(r6 + 0x804);
        r0 = t542;
        if (t542 == 0) {
            t543 = *G<u32>(0x541174);
            fl_11e10ca = t543;
            fl_11e10cb = 0;
            r0 = ((t543 == 0) ? 0 : 0x541174);
            r12 = t543;
            if (t543 != 0) {
                t544 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t544;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r1 = 0;
        r12 = r10;
        r3 = 0xff;
    L_11e144:
        t545 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t545;
        r0 = f2u(t545);
        if (!(t545 <= f17)) {
            cnd_11e15c = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_11e15c) goto L_11e2b4;
        }
        r0 = 0;
    L_11e16c:
        t546 = *G<u32>(r6 + 0x804);
        *G<u32>(t546 + (r1 << 2)) = r0;
        t547 = *G<float>(r2 + 0x404);
        t548 = (t547 == f17) || (r3 == (((t547 != f17) ? (f2u(t547) << 1) : f2u(t547)) >> 0x18));
        t549 = (t547 == f17) || (r3 == (((t547 != f17) ? (f2u(t547) << 1) : f2u(t547)) >> 0x18));
        r11 = t546;
        r2 = ((t548 != 0) ? 0 : ((t547 != f17) ? (f2u(t547) << 1) : f2u(t547)));
        f0 = t547;
        if (t549 == 0) {
            t550 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t551 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t550);
            f18 = t550;
            r2 = t551;
            r11 = ftou(t550);
            f0 = u2f(ftou(t550));
        }
        t552 = *G<u32>(r6 + 0x804);
        *G<u32>(t552 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_11e1c8 = (s32)(r1 + 1) < (s32)0x100;
        r2 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r0 = t552;
        if (cnd_11e1c8) goto L_11e144;
        t553 = *G<u32>(r6 + 0x81c);
        t554 = *G<u32>(fr + 0x1c);
        *G<u32>(t554) = t553 & 0xfffffffe;
        r0 = t554;
        r1 = t553 & 0xfffffffe;
    L_11e1f0:
        t555 = *G<u32>(0x54cc90);
        t556 = *G<u32>(0x54cc94);
        r2 = 0x54cc90;
        r0 = t556;
        r1 = t555;
        if (t555 < t556) {
            t557 = *G<u32>(0x4a6170 + (r7 << 2));
            *G<u32>(r1 + 4) = r9;
            *G<u32>(r1) = t557 << 8;
            *G<u32>(r2) = r1 + 8;
            r0 = 0x4a6170;
            r3 = r1 + 8;
            r12 = t557 << 8;
        }
        t559 = (u32)sub_3147E4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_11e23c:
        cnd_11e23c = (s32)(r7 + 1) < (s32)6;
        r7 = r7 + 1;
        if (cnd_11e23c) goto L_11dfec;
    L_11e248:
        r7 = 0;
    L_11e24c:
        t560 = *G<u8>((r4 + (((r7 << 3) - r7) << 4)) + 0xa20);
        r0 = t560;
        r8 = r4 + (((r7 << 3) - r7) << 4);
        if (t560 == 0) goto L_11e6e0;
        t561 = *G<u32>(r4 + 0xa0c);
        r0 = t561 << 0x19;
        if (!((s32)(t561 << 0x19) < 0)) goto L_11e4bc;
        t562 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t562, (r7 + 8));
        r1 = r7 + 8;
        if ((lsrr(t562, (r7 + 8)) & 1) != 0) goto L_11e4bc;
        goto L_11e2d0;
    L_11e2b4:
        t563 = (((s32)r8 > (s32)f2u((f0 * f21))) ? f2u((((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r8 <= (s32)f2u((f0 * f21))) ? r12 : f2u((f0 * f21))));
        f0 = (((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t563;
        goto L_11e16c;
    L_11e2d0:
        t564 = *G<u32>(r8 + 0xa80);
        t565 = *G<u32>((r5 + (t564 << 2)) + 0x74);
        t566 = (u32)sub_3146D0(t564);
        t567 = *G<u32>((r5 + (r7 << 2)) + 0x124);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1a8);
        r1 = 0;
        r10 = t565;
        r14 = 0;
        r9 = r5 + (r7 << 2);
        r6 = t566;
        if (t567 == t565) {
            if (r0 == 0) goto L_11e4bc;
            t569 = *G<u32>(0x54cc90);
            t570 = *G<u32>(0x54cc94);
            r1 = 0x54cc90;
            r0 = t570;
            r2 = t569;
            if (t569 < t570) {
                t571 = *G<u32>(r9 + 0x22c);
                *G<u32>(r2) = t571 | ((r7 << 8) + 0x800);
                *G<u32>(r2 + 4) = 0xf01c5;
                *G<u32>(r1) = r2 + 8;
                r3 = t571 | ((r7 << 8) + 0x800);
                r12 = r2 + 8;
                r10 = 0xf01c5;
                r11 = (r7 << 8) + 0x800;
            }
            t572 = *G<u32>(r9 + 0x22c);
            t573 = *G<u32>(r6 + 0x804);
            t575 = (u32)sub_3147E4(0x1c8, *G<u32>(r9 + 0x1a8), t573 + (t572 << 2));
            *G<u32>(r9 + 0x1a8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_11e4bc;
        }
        if (r0 != 0) { *G<u32>(r9 + 0x1a8) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r9 + 0x124) = r10;
        t576 = *G<u32>(r6 + 0x81c);
        r0 = t576;
        r10 = r6 + 0x81c;
        if ((t576 & 1) == 0) goto L_11e470;
        t577 = *G<u32>(r6 + 0x804);
        r0 = t577;
        if (t577 == 0) {
            t578 = *G<u32>(0x541174);
            fl_11e38ca = t578;
            fl_11e38cb = 0;
            r0 = ((t578 == 0) ? 0 : 0x541174);
            r12 = t578;
            if (t578 != 0) {
                t579 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t579;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r9 = 0xfff;
        r12 = 0x45800000;
        r1 = 0;
        r3 = 0xff;
    L_11e3c8:
        t580 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t580;
        r0 = f2u(t580);
        if (!(t580 <= f17)) {
            cnd_11e3e0 = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_11e3e0) goto L_11e4d4;
        }
        r0 = 0;
    L_11e3f0:
        t581 = *G<u32>(r6 + 0x804);
        *G<u32>(t581 + (r1 << 2)) = r0;
        t582 = *G<float>(r2 + 0x404);
        t583 = (t582 == f17) || (r3 == (((t582 != f17) ? (f2u(t582) << 1) : f2u(t582)) >> 0x18));
        t584 = (t582 == f17) || (r3 == (((t582 != f17) ? (f2u(t582) << 1) : f2u(t582)) >> 0x18));
        r11 = t581;
        r2 = ((t583 != 0) ? 0 : ((t582 != f17) ? (f2u(t582) << 1) : f2u(t582)));
        f0 = t582;
        if (t584 == 0) {
            t585 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t586 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t585);
            f16 = t585;
            r2 = t586;
            r11 = ftou(t585);
            f0 = u2f(ftou(t585));
        }
        t587 = *G<u32>(r6 + 0x804);
        *G<u32>(t587 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_11e44c = (s32)(r1 + 1) < (s32)0x100;
        r2 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r0 = t587;
        if (cnd_11e44c) goto L_11e3c8;
        t588 = *G<u32>(r6 + 0x81c);
        *G<u32>(r10) = t588 & 0xfffffffe;
        r0 = t588 & 0xfffffffe;
    L_11e470:
        t589 = *G<u32>(0x54cc90);
        t590 = *G<u32>(0x54cc94);
        r2 = 0x54cc90;
        r0 = t590;
        r1 = t589;
        if (t589 < t590) {
            *G<u32>(r1 + 4) = 0xf01c5;
            *G<u32>(r1) = (r7 << 8) + 0x800;
            *G<u32>(r2) = r1 + 8;
            r3 = 0xf01c5;
            r12 = (r7 << 8) + 0x800;
            r9 = r1 + 8;
        }
        t592 = (u32)sub_3147E4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_11e4bc:
        t593 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t593, (r7 + 0x18));
        r1 = r7 + 0x18;
        if ((lsrr(t593, (r7 + 0x18)) & 1) == 0) goto L_11e4f0;
        goto L_11e6e0;
    L_11e4d4:
        t594 = (((s32)r12 > (s32)f2u((f0 * f21))) ? f2u((((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r12 <= (s32)f2u((f0 * f21))) ? r9 : f2u((f0 * f21))));
        f0 = (((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t594;
        goto L_11e3f0;
    L_11e4f0:
        t595 = *G<u32>(r8 + 0xa8c);
        t596 = *G<u32>((r5 + (t595 << 2)) + 0x74);
        t597 = (u32)sub_3146D0(t595);
        t598 = *G<u32>((r5 + (r7 << 2)) + 0x144);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1c8);
        r1 = 0;
        r9 = t596;
        r14 = 0;
        r8 = r5 + (r7 << 2);
        r6 = t597;
        if (t598 == t596) {
            if (r0 == 0) goto L_11e6e0;
            t600 = *G<u32>(0x54cc94);
            t601 = *G<u32>(0x54cc90);
            r0 = t601;
            r2 = 0x54cc90;
            r1 = t600;
            if (t601 < t600) {
                t602 = *G<u32>(r8 + 0x24c);
                *G<u32>(r0 + 4) = 0xf01c5;
                *G<u32>(r0) = t602 | ((r7 << 8) + 0x1000);
                *G<u32>(r2) = r0 + 8;
                r12 = t602 | ((r7 << 8) + 0x1000);
                r3 = 0xf01c5;
                r9 = r0 + 8;
                r10 = (r7 << 8) + 0x1000;
            }
            t603 = *G<u32>(r8 + 0x24c);
            t604 = *G<u32>(r6 + 0x804);
            t606 = (u32)sub_3147E4(0x1c8, *G<u32>(r8 + 0x1c8), t604 + (t603 << 2));
            *G<u32>(r8 + 0x1c8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_11e6e0;
        }
        if (r0 != 0) { *G<u32>(r8 + 0x1c8) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r8 + 0x144) = r9;
        t607 = *G<u32>(r6 + 0x81c);
        r0 = t607;
        r9 = r6 + 0x81c;
        if ((t607 & 1) == 0) goto L_11e694;
        t608 = *G<u32>(r6 + 0x804);
        r0 = t608;
        if (t608 == 0) {
            t609 = *G<u32>(0x541174);
            fl_11e5b0a = t609;
            fl_11e5b0b = 0;
            r0 = ((t609 == 0) ? 0 : 0x541174);
            r12 = t609;
            if (t609 != 0) {
                t610 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t610;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r8 = 0xfff;
        r12 = 0x45800000;
        r1 = 0;
        r3 = 0xff;
    L_11e5ec:
        t611 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t611;
        r0 = f2u(t611);
        if (!(t611 <= f17)) {
            cnd_11e604 = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_11e604) goto L_11e738;
        }
        r0 = 0;
    L_11e614:
        t612 = *G<u32>(r6 + 0x804);
        *G<u32>(t612 + (r1 << 2)) = r0;
        t613 = *G<float>(r2 + 0x404);
        t614 = (t613 == f17) || (r3 == (((t613 != f17) ? (f2u(t613) << 1) : f2u(t613)) >> 0x18));
        t615 = (t613 == f17) || (r3 == (((t613 != f17) ? (f2u(t613) << 1) : f2u(t613)) >> 0x18));
        r10 = t612;
        r2 = ((t614 != 0) ? 0 : ((t613 != f17) ? (f2u(t613) << 1) : f2u(t613)));
        f0 = t613;
        if (t615 == 0) {
            t616 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t617 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t616);
            f19 = t616;
            r2 = t617;
            r10 = ftou(t616);
            f0 = u2f(ftou(t616));
        }
        t618 = *G<u32>(r6 + 0x804);
        *G<u32>(t618 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_11e670 = (s32)(r1 + 1) < (s32)0x100;
        r0 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r2 = t618;
        if (cnd_11e670) goto L_11e5ec;
        t619 = *G<u32>(r6 + 0x81c);
        *G<u32>(r9) = t619 & 0xfffffffe;
        r0 = t619 & 0xfffffffe;
    L_11e694:
        t620 = *G<u32>(0x54cc94);
        t621 = *G<u32>(0x54cc90);
        r0 = t621;
        r2 = 0x54cc90;
        r1 = t620;
        if (t621 < t620) {
            *G<u32>(r0 + 4) = 0xf01c5;
            *G<u32>(r0) = (r7 << 8) + 0x1000;
            *G<u32>(r2) = r0 + 8;
            r3 = 0xf01c5;
            r12 = (r7 << 8) + 0x1000;
            r8 = r0 + 8;
        }
        t623 = (u32)sub_3147E4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_11e6e0:
        cnd_11e6e0 = (s32)(r7 + 1) < (s32)8;
        r7 = r7 + 1;
        if (cnd_11e6e0) goto L_11e24c;
    L_11e6ec:
        t624 = *G<u32>(r4 + 0xe0c);
        r0 = t624;
        f18 = 255.0f;
        if (t624 == 0) goto L_11f064;
        t626 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t626;
        r1 = 0x4020;
        if ((t626 & 0x4020) == 0) goto L_11f064;
        t627 = *G<u32>(0x4a4870);
        t628 = *G<u32>(0x4a4874);
        *G<u32>(fr + 0x820) = t627;
        *G<u32>(fr + 0x824) = t628;
        r1 = t628;
        r2 = fr + 0x820;
        r8 = 0x45800000;
        r7 = 0;
        r0 = t627;
        r10 = fr + 0x820;
        f22 = 4095.0f;
        f19 = 1.0f;
        goto L_11e768;
    L_11e738:
        t629 = (((s32)r12 > (s32)f2u((f0 * f21))) ? f2u((((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r12 <= (s32)f2u((f0 * f21))) ? r8 : f2u((f0 * f21))));
        f0 = (((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t629;
        goto L_11e614;
    L_11e754:
        if (r7 == 1) {
            t630 = *G<u32>(r4 + 0x594);
            r0 = t630;
            if ((t630 & 0x4000) == 0) goto L_11e994;
        }
    L_11e768:
        t631 = *G<u32>((r4 + (r7 << 2)) + 0xdf0);
        t632 = *G<u32>((r5 + (t631 << 2)) + 0x74);
        t633 = (u32)sub_3146D0(t631);
        t634 = *G<u32>((r5 + (r7 << 2)) + 0x164);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1e8);
        r1 = 0;
        r11 = t632;
        r14 = 0;
        r9 = r5 + (r7 << 2);
        r6 = t633;
        if (t634 == t632) {
            if (r0 == 0) goto L_11e988;
            t636 = *G<u32>(0x54cc94);
            t637 = *G<u32>(0x54cc90);
            r0 = t637;
            r1 = 0x54cc90;
            r2 = t636;
            if (t637 < t636) {
                t638 = *G<u32>(r10 + (r7 << 2));
                t639 = *G<u32>(r9 + 0x26c);
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = t639 | (t638 << 8);
                *G<u32>(r1) = r0 + 8;
                r11 = r0 + 8;
                r12 = t639 | (t638 << 8);
                r3 = 0xf00af;
            }
            t640 = *G<u32>(r9 + 0x26c);
            t641 = *G<u32>(r6 + 0x810);
            t643 = (u32)sub_3147E4(0xb0, *G<u32>(r9 + 0x1e8), t641 + (t640 << 2));
            *G<u32>(r9 + 0x1e8) = 0;
            r0 = 0;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r0 != 0) { *G<u32>(r9 + 0x1e8) = ((r0 != 0) ? 0 : r0); }
            *G<u32>(r9 + 0x164) = r11;
            t644 = *G<u32>(r6 + 0x81c);
            r0 = t644;
            r9 = r6 + 0x81c;
            if ((t644 & 8) != 0) {
                t645 = *G<u32>(r6 + 0x810);
                r0 = t645;
                if (t645 == 0) {
                    t646 = *G<u32>(0x541174);
                    fl_11e828a = t646;
                    fl_11e828b = 0;
                    r0 = ((t646 == 0) ? 0 : 0x541174);
                    r12 = t646;
                    if (t646 != 0) {
                        t647 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t647;
                        r14 = 0;
                    }
                    *G<u32>(r6 + 0x810) = r0;
                }
                r12 = 0xfff;
                r1 = 0;
                r3 = 0xff;
            L_11e860:
                t648 = *G<float>((r6 + (r1 << 2)) + 4);
                r2 = r6 + (r1 << 2);
                f0 = t648;
                r0 = f2u(t648);
                if (!(t648 <= f17)) {
                    cnd_11e878 = r3 != ((r0 << 1) >> 0x18);
                    r0 = r0 << 1;
                    if (cnd_11e878) goto L_11e8f0;
                }
                r0 = 0;
            L_11e888:
                t649 = *G<u32>(r6 + 0x810);
                *G<u32>(t649 + (r1 << 2)) = r0;
                t650 = *G<float>(r2 + 0x204);
                t651 = (t650 == f17) || (r3 == (((t650 != f17) ? (f2u(t650) << 1) : f2u(t650)) >> 0x18));
                t652 = (t650 == f17) || (r3 == (((t650 != f17) ? (f2u(t650) << 1) : f2u(t650)) >> 0x18));
                r11 = t649;
                f0 = t650;
                r2 = ((t651 != 0) ? 0 : ((t650 != f17) ? (f2u(t650) << 1) : f2u(t650)));
                if (t652 != 0) goto L_11e918;
                cnd_11e8b0 = f17 > ((f0 + f19) * f20);
                f16 = fselect((f17 > ((f0 + f19) * f20)), f17, ((f0 + f19) * f20));
                f0 = f0 + f19;
                if (cnd_11e8b0) goto L_11e90c;
                cnd_11e8c8 = ((s32)f2u(f16) < (s32)r8) && ((s32)(((s32)f2u(f16) < (s32)r8) ? f2u(f16) : f2u(f16)) < (s32)0x45000000);
                r2 = (((s32)f2u(f16) < (s32)r8) ? f2u(f16) : f2u(f16));
                f16 = (((s32)f2u(f16) >= (s32)r8) ? f22 : f16);
                if (cnd_11e8c8) goto L_11e90c;
                f0 = u2f(ftou((f16 - f20)));
                r2 = ftou((f16 - f20));
                goto L_11e918;
            L_11e8f0:
                t653 = (((s32)r8 > (s32)f2u((f0 * f21))) ? f2u((((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r8 <= (s32)f2u((f0 * f21))) ? r12 : f2u((f0 * f21))));
                f0 = (((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
                r0 = t653;
                goto L_11e888;
            L_11e90c:
                f0 = u2f(ftou((f16 + f20)));
                r2 = ftou((f16 + f20));
            L_11e918:
                t654 = *G<u32>(r6 + 0x810);
                *G<u32>(t654 + (r1 << 2)) = r0 | (r2 << 0xc);
                cnd_11e918 = (s32)(r1 + 1) < (s32)0x80;
                r2 = r0 | (r2 << 0xc);
                r1 = r1 + 1;
                r0 = t654;
                if (cnd_11e918) goto L_11e860;
                t655 = *G<u32>(r6 + 0x81c);
                *G<u32>(r9) = t655 & 0xfffffff7;
                r0 = t655 & 0xfffffff7;
            }
            t656 = *G<u32>(0x54cc94);
            t657 = *G<u32>(0x54cc90);
            r0 = t657;
            r2 = 0x54cc90;
            r1 = t656;
            if (t657 < t656) {
                t658 = *G<u32>(r10 + (r7 << 2));
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = t658 << 8;
                *G<u32>(r2) = r0 + 8;
                r12 = r0 + 8;
                r3 = 0xf00af;
                r9 = t658 << 8;
            }
            t660 = (u32)sub_3147E4(0xb0, 0x80, *G<u32>(r6 + 0x810));
            *G<u32>(fr + 0x818) = 1;
            r2 = 0;
            r1 = 0;
            r0 = 1;
            r3 = 0;
            r14 = 0;
        }
    L_11e988:
        cnd_11e988 = (s32)(r7 + 1) < (s32)2;
        r7 = r7 + 1;
        if (cnd_11e988) goto L_11e754;
    L_11e994:
        t661 = *G<u32>(r4 + 0x594);
        r0 = t661;
        if ((t661 & 0x8000) != 0) {
            t662 = *G<u32>(r4 + 0xdf8);
            t663 = *G<u32>((r5 + (t662 << 2)) + 0x74);
            t664 = (u32)sub_3146D0(t662);
            t665 = *G<u32>(r5 + 0x16c);
            r0 = *G<u32>(r5 + 0x1f0);
            r1 = 0;
            r7 = t663;
            r14 = 0;
            r6 = t664;
            if (t665 == t663) {
                if (r0 == 0) goto L_11ebc4;
                t667 = *G<u32>(0x54cc94);
                t668 = *G<u32>(0x54cc90);
                r0 = t668;
                r2 = 0x54cc90;
                r1 = t667;
                if (t668 < t667) {
                    t669 = *G<u32>(r5 + 0x274);
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = t669;
                    *G<u32>(r2) = r0 + 8;
                    r3 = 0xf00af;
                    r12 = t669;
                    r7 = r0 + 8;
                }
                t670 = *G<u32>(r5 + 0x274);
                t671 = *G<u32>(r6 + 0x814);
                t673 = (u32)sub_3147E4(0xb0, *G<u32>(r5 + 0x1f0), t671 + (t670 << 2));
                *G<u32>(r5 + 0x1f0) = 0;
                r2 = 0;
                r0 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                if (r0 != 0) { *G<u32>(r5 + 0x1f0) = ((r0 != 0) ? 0 : r0); }
                *G<u32>(r5 + 0x16c) = r7;
                t674 = *G<u32>(r6 + 0x81c);
                r0 = t674;
                r7 = r6 + 0x81c;
                if ((t674 & 0x10) != 0) {
                    t675 = *G<u32>(r6 + 0x814);
                    r0 = t675;
                    if (t675 == 0) {
                        t676 = *G<u32>(0x541174);
                        fl_11ea68a = t676;
                        fl_11ea68b = 0;
                        r0 = ((t676 == 0) ? 0 : 0x541174);
                        r12 = t676;
                        if (t676 != 0) {
                            t677 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                            r3 = 0;
                            r2 = 0;
                            r1 = 0;
                            r0 = t677;
                            r14 = 0;
                        }
                        *G<u32>(r6 + 0x814) = r0;
                    }
                    r12 = 0xfff;
                    r1 = 0;
                    r2 = 0xff;
                L_11eaa0:
                    t678 = *G<float>((r6 + (r1 << 2)) + 4);
                    r3 = r6 + (r1 << 2);
                    f0 = t678;
                    r0 = f2u(t678);
                    if (!(t678 <= f17)) {
                        cnd_11eab8 = r2 != ((r0 << 1) >> 0x18);
                        r0 = r0 << 1;
                        if (cnd_11eab8) goto L_11eb30;
                    }
                    r0 = 0;
                L_11eac8:
                    t679 = *G<u32>(r6 + 0x814);
                    *G<u32>(t679 + (r1 << 2)) = r0;
                    t680 = *G<float>(r3 + 0x204);
                    t681 = (t680 == f17) || (r2 == (((t680 != f17) ? (f2u(t680) << 1) : f2u(t680)) >> 0x18));
                    t682 = (t680 == f17) || (r2 == (((t680 != f17) ? (f2u(t680) << 1) : f2u(t680)) >> 0x18));
                    r9 = t679;
                    f0 = t680;
                    r3 = ((t681 != 0) ? 0 : ((t680 != f17) ? (f2u(t680) << 1) : f2u(t680)));
                    if (t682 != 0) goto L_11eb58;
                    cnd_11eaf0 = f17 > ((f0 + f19) * f20);
                    f0 = fselect((f17 > ((f0 + f19) * f20)), f17, ((f0 + f19) * f20));
                    if (cnd_11eaf0) goto L_11eb4c;
                    cnd_11eb08 = ((s32)f2u(f0) < (s32)r8) && ((s32)(((s32)f2u(f0) < (s32)r8) ? f2u(f0) : f2u(f0)) < (s32)0x45000000);
                    r3 = (((s32)f2u(f0) < (s32)r8) ? f2u(f0) : f2u(f0));
                    f0 = (((s32)f2u(f0) >= (s32)r8) ? f22 : f0);
                    if (cnd_11eb08) goto L_11eb4c;
                    r3 = ftou((f0 - f20));
                    f0 = u2f(ftou((f0 - f20)));
                    goto L_11eb58;
                L_11eb30:
                    t683 = (((s32)r8 > (s32)f2u((f0 * f21))) ? f2u((((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r8 <= (s32)f2u((f0 * f21))) ? r12 : f2u((f0 * f21))));
                    f0 = (((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
                    r0 = t683;
                    goto L_11eac8;
                L_11eb4c:
                    r3 = ftou((f0 + f20));
                    f0 = u2f(ftou((f0 + f20)));
                L_11eb58:
                    t684 = *G<u32>(r6 + 0x814);
                    *G<u32>(t684 + (r1 << 2)) = r0 | (r3 << 0xc);
                    cnd_11eb58 = (s32)(r1 + 1) < (s32)0x80;
                    r3 = r0 | (r3 << 0xc);
                    r1 = r1 + 1;
                    r0 = t684;
                    if (cnd_11eb58) goto L_11eaa0;
                    t685 = *G<u32>(r6 + 0x81c);
                    *G<u32>(r7) = t685 & 0xffffffef;
                    r0 = t685 & 0xffffffef;
                }
                t686 = *G<u32>(0x54cc94);
                t687 = *G<u32>(0x54cc90);
                fl_11eb7ca = t687;
                fl_11eb7cb = t686;
                r0 = t687;
                r3 = 0x54cc90;
                r1 = t686;
                if (t687 < t686) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = 0;
                    *G<u32>(r3) = r0 + 8;
                    r2 = 0xf00af;
                    r12 = 0;
                    r7 = r0 + 8;
                }
                t689 = (u32)sub_3147E4(0xb0, 0x80, *G<u32>(r6 + 0x814));
                *G<u32>(fr + 0x818) = 1;
                r2 = 0;
                r1 = 0;
                r0 = 1;
                r3 = 0;
                r14 = 0;
            }
        }
    L_11ebc4:
        r0 = 0;
    L_11ebc8:
        t690 = *G<u32>((r4 + (r0 << 2)) + 0xdfc);
        t691 = *G<u32>((r5 + (r0 << 2)) + 0x170);
        t692 = *G<u32>((r5 + (t690 << 2)) + 0x74);
        r1 = t692;
        r2 = t691;
        if (t692 == t691) {
            cnd_11ebe8 = (s32)(r0 + 1) < (s32)4;
            r0 = r0 + 1;
            if (cnd_11ebe8) goto L_11ebc8;
        }
        r9 = fr + 8;
        if (r0 == 4) goto L_11ec5c;
        r8 = 0x1ff;
        r7 = 0;
        f23 = 0.5f;
        f22 = 128.0f;
        r11 = 0xff;
        r9 = 0;
    L_11ec18:
        t694 = (u32)sub_3146D0(*G<u32>((r4 + (r7 << 2)) + 0xdfc));
        t695 = *G<u32>((r5 + (r7 << 2)) + 0x1f4);
        if (t695 != 0) { *G<u32>((r5 + (r7 << 2)) + 0x1f4) = r9; }
        t696 = *G<u32>(t694 + 0x81c);
        r0 = t696;
        r1 = t695;
        r14 = 0;
        r6 = t694;
        r10 = t694 + 0x81c;
        if ((t696 & 0x20) == 0) goto L_11ef74;
        t697 = *G<u32>(r6 + 0x818);
        r0 = t697;
        if (t697 == 0) goto L_11ee44;
        goto L_11ee70;
    L_11ec5c:
        t698 = *G<u32>(r5 + 0x1f4);
        if (t698 == 0) { t699 = *G<u32>(r5 + 0x1f8); }
        r0 = ((t698 == 0) ? t699 : t698);
        if (!((t698 != 0) || (((t698 == 0) ? t699 : t698) != 0))) {
            t700 = *G<u32>(r5 + 0x1fc);
            if (t700 == 0) { t701 = *G<u32>(r5 + 0x200); }
            r0 = ((t700 == 0) ? t701 : t700);
            if ((t700 == 0) && (((t700 == 0) ? t701 : t700) == 0)) goto L_11f064;
        }
        r8 = 0;
        r7 = 0x200;
        r0 = 0;
        r12 = 0;
    L_11ec94:
        t702 = *G<u32>((r5 + (r0 << 2)) + 0x1f4);
        r1 = r5 + (r0 << 2);
        r2 = t702;
        if (t702 != 0) {
            t703 = *G<u32>(r1 + 0x278);
            *G<u32>(r1 + 0x1f4) = r12;
            r3 = (r2 + t703) - 1;
            r7 = ((t703 < r7) ? t703 : r7);
            r8 = ((((r2 + t703) - 1) > r8) ? ((r2 + t703) - 1) : r8);
            r2 = r2 + t703;
        }
        cnd_11ecc4 = (s32)(r0 + 1) < (s32)4;
        r0 = r0 + 1;
        if (cnd_11ecc4) goto L_11ec94;
        r10 = 0;
        r11 = 0xff;
    L_11ecd8:
        t705 = (u32)sub_3146D0(*G<u32>((r4 + (r10 << 2)) + 0xdfc));
        r0 = t705;
        r1 = r10 << 3;
        r14 = 0;
        r6 = r7;
        r2 = ((r7 <= r8) ? lslr(r11, (r10 << 3)) : r2);
        if (r7 <= r8) {
        L_11ecf8:
            t706 = *G<u32>(r0 + 0x818);
            t707 = *G<u32>(r9 + (r6 << 2));
            t708 = *G<u8>(t706 + r6);
            *G<u32>(r9 + (r6 << 2)) = (t707 & ~r2) | lslr(t708, r1);
            cnd_11ecf8 = (r6 + 1) <= r8;
            r12 = t708;
            r3 = (t707 & ~r2) | lslr(t708, r1);
            r6 = r6 + 1;
            if (cnd_11ecf8) goto L_11ecf8;
        }
        cnd_11ed1c = (s32)(r10 + 1) < (s32)4;
        r10 = r10 + 1;
        if (cnd_11ed1c) goto L_11ecd8;
        if (r7 < 0x100) {
            if (r8 >= 0x100) {
                t709 = *G<u32>(0x54cc90);
                t710 = *G<u32>(0x54cc94);
                r6 = 0x54cc90;
                r10 = 0x54cc94;
                r0 = t709;
                r1 = t710;
                if (t709 < t710) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = r7 | 0x400;
                    *G<u32>(r6) = r0 + 8;
                    r2 = 0xf00af;
                    r12 = r7 | 0x400;
                    r3 = r0 + 8;
                }
                t711 = (u32)sub_3147E4(0xb0, 0x100 - r7, r9 + (r7 << 2));
                t712 = *G<u32>(r10);
                t713 = *G<u32>(r6);
                r1 = t712;
                r2 = 0;
                r0 = t713;
                r3 = 0;
                r14 = 0;
                if (t713 < t712) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = 0x500;
                    *G<u32>(r6) = r0 + 8;
                    r2 = 0xf00af;
                    r3 = 0x500;
                    r12 = r0 + 8;
                }
                t714 = (u32)sub_3147E4(0xb0, r8 - 0xff, r9 + 0x400);
                r2 = 0;
                r1 = 0;
                r0 = t714;
                r3 = 0;
                r14 = 0;
                goto L_11f064;
            }
            t715 = *G<u32>(0x54cc90);
            t716 = *G<u32>(0x54cc94);
            r1 = 0x54cc90;
            r0 = t716;
            r2 = t715;
            if (t715 >= t716) goto L_11ee24;
            *G<u32>(r2 + 4) = 0xf00af;
            *G<u32>(r2) = r7 | 0x400;
            *G<u32>(r1) = r2 + 8;
            r3 = 0xf00af;
            r6 = r7 | 0x400;
            r12 = r2 + 8;
        } else {
            t717 = *G<u32>(0x54cc90);
            t718 = *G<u32>(0x54cc94);
            r2 = 0x54cc90;
            r0 = t718;
            r1 = t717;
            if (t718 > t717) {
                *G<u32>(r1 + 4) = 0xf00af;
                *G<u32>(r1) = (r7 - 0x100) | 0x500;
                *G<u32>(r2) = r1 + 8;
                r3 = 0xf00af;
                r12 = (r7 - 0x100) | 0x500;
                r6 = r1 + 8;
            }
        }
    L_11ee24:
        t719 = (u32)sub_3147E4(0xb0, (r8 - r7) + 1, r9 + (r7 << 2));
        r0 = t719;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_11f064;
    L_11ee44:
        t720 = *G<u32>(0x541174);
        fl_11ee44a = t720;
        fl_11ee44b = 0;
        r0 = ((t720 == 0) ? 0 : 0x541174);
        r12 = t720;
        if (t720 != 0) {
            t721 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t721;
            r14 = 0;
        }
        *G<u32>(r6 + 0x818) = r0;
    L_11ee70:
        f1 = f18;
        r1 = 0;
    L_11ee78:
        t722 = *G<u32>(r6 + 0x818);
        t723 = *G<float>((r6 + (r1 << 2)) + 4);
        *G<u8>(t722 + r1) = ftou((f23 + (((s32)f2u(t723) > (s32)0x3f800000) ? f19 : t723) * f1));
        cnd_11ee78 = (s32)(r1 + 1) < (s32)0x100;
        f2 = f23 + (((s32)f2u(t723) > (s32)0x3f800000) ? f19 : t723) * f1;
        r0 = ftou((f23 + (((s32)f2u(t723) > (s32)0x3f800000) ? f19 : t723) * f1));
        r2 = t722;
        f0 = u2f(ftou((f23 + (((s32)f2u(t723) > (s32)0x3f800000) ? f19 : t723) * f1)));
        r1 = r1 + 1;
        if (cnd_11ee78) goto L_11ee78;
        f16 = (((s32)r1 < (s32)r8) ? f17 : f16);
        r0 = (((s32)r1 < (s32)r8) ? 0x43800000 : r0);
        if ((s32)r1 < (s32)r8) {
        L_11eec0:
            t724 = *G<float>((r6 + (r1 << 2)) + 4);
            t725 = (t724 == f16) || (r11 == (((t724 != f16) ? (f2u(t724) << 1) : f2u(t724)) >> 0x18));
            if (t725 != 0) { t726 = *G<u32>(r6 + 0x818); }
            t727 = (t724 == f16) || (r11 == (((t724 != f16) ? (f2u(t724) << 1) : f2u(t724)) >> 0x18));
            if (t727 != 0) { *G<u8>(((t725 != 0) ? t726 : ((t724 != f16) ? (f2u(t724) << 1) : f2u(t724))) + r1) = r9; }
            t728 = (t724 == f16) || (r11 == (((t724 != f16) ? (f2u(t724) << 1) : f2u(t724)) >> 0x18));
            r2 = ((t725 != 0) ? t726 : ((t724 != f16) ? (f2u(t724) << 1) : f2u(t724)));
            f0 = t724;
            if (t728 == 0) {
                cnd_11eee8 = f16 > ((f0 + f19) * f22);
                f0 = fselect((f16 > ((f0 + f19) * f22)), f16, ((f0 + f19) * f22));
                if (!(cnd_11eee8)) {
                    cnd_11ef00 = ((s32)f2u(f0) < (s32)r0) && ((s32)(((s32)f2u(f0) < (s32)r0) ? f2u(f0) : f2u(f0)) < (s32)0x43000000);
                    r2 = (((s32)f2u(f0) < (s32)r0) ? f2u(f0) : f2u(f0));
                    f0 = (((s32)f2u(f0) >= (s32)r0) ? f1 : f0);
                    if (!(cnd_11ef00)) {
                        t729 = *G<u32>(r6 + 0x818);
                        *G<u8>(t729 + r1) = ftou((f0 - f22));
                        r3 = t729;
                        r2 = ftou((f0 - f22));
                        f0 = u2f(ftou((f0 - f22)));
                        goto L_11ef54;
                    }
                }
                t730 = *G<u32>(r6 + 0x818);
                *G<u8>(t730 + r1) = ftou((f0 + f22));
                r3 = t730;
                r2 = ftou((f0 + f22));
                f0 = u2f(ftou((f0 + f22)));
            }
        L_11ef54:
            cnd_11ef54 = (s32)(r1 + 1) < (s32)r8;
            r1 = r1 + 1;
            if (cnd_11ef54) goto L_11eec0;
        }
        *G<u8>(*G<u32>(r6 + 0x818) + r1) = r9;
        t732 = *G<u32>(r6 + 0x81c);
        *G<u32>(r10) = t732 & 0xffffffdf;
        r0 = t732 & 0xffffffdf;
    L_11ef74:
        r3 = r7 << 3;
        r0 = 0;
        r2 = lslr(r11, (r7 << 3));
        r1 = fr + 8;
    L_11ef84:
        t733 = *G<u32>(r6 + 0x818);
        t734 = *G<u32>(r1 + (r0 << 2));
        t735 = *G<u8>(t733 + r0);
        *G<u32>(r1 + (r0 << 2)) = (t734 & ~r2) | lslr(t735, r3);
        cnd_11ef84 = (s32)(r0 + 1) < (s32)0x200;
        r10 = t735;
        r12 = (t734 & ~r2) | lslr(t735, r3);
        r0 = r0 + 1;
        if (cnd_11ef84) goto L_11ef84;
        cnd_11efa8 = (s32)(r7 + 1) < (s32)4;
        r7 = r7 + 1;
        if (cnd_11efa8) goto L_11ec18;
        if (r7 == 4) {
            t736 = *G<u32>(0x54cc90);
            t737 = *G<u32>(0x54cc94);
            r6 = 0x54cc90;
            r8 = 0x54cc94;
            r0 = t736;
            r1 = t737;
            if (t736 < t737) {
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = 0x400;
                *G<u32>(r6) = r0 + 8;
                r2 = 0xf00af;
                r3 = 0x400;
                r12 = r0 + 8;
            }
            t738 = (u32)sub_3147E4(0xb0, 0x100, fr + 8);
            t739 = *G<u32>(r8);
            t740 = *G<u32>(r6);
            r7 = fr + 8;
            r2 = 0;
            r1 = t740;
            r0 = t739;
            r3 = 0;
            r14 = 0;
            if (t740 < t739) {
                *G<u32>(r1) = 0x500;
                *G<u32>(r1 + 4) = 0xf00af;
                *G<u32>(r6) = r1 + 8;
                r3 = 0xf00af;
                r2 = 0x500;
                r12 = r1 + 8;
            }
            t741 = (u32)sub_3147E4(0xb0, 0x100, r7 + 0x400);
            *G<u32>(fr + 0x818) = 1;
            r2 = 0;
            r1 = 0;
            r0 = 0;
            r3 = 0;
            r14 = 0;
        L_11f040:
            t743 = *G<u32>((r5 + (*G<u32>((r4 + (r0 << 2)) + 0xdfc) << 2)) + 0x74);
            *G<u32>((r5 + (r0 << 2)) + 0x170) = t743;
            cnd_11f040 = (s32)(r0 + 1) < (s32)4;
            r1 = t743;
            r2 = r5 + (r0 << 2);
            r0 = r0 + 1;
            if (cnd_11f040) goto L_11f040;
        }
    L_11f064:
        t744 = *G<u32>(r4 + 0x624);
        r0 = t744;
        if ((t744 & 7) == 0) goto L_11f28c;
        t746 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t746;
        r1 = 0x4010;
        if ((t746 & 0x4010) == 0) goto L_11f28c;
        t747 = *G<u32>(r4 + 0xe64);
        t748 = *G<u32>((r5 + (t747 << 2)) + 0x74);
        t749 = (u32)sub_3146D0(t747);
        t750 = *G<u32>(r5 + 0x180);
        r0 = *G<u32>(r5 + 0x204);
        r1 = 0;
        r7 = t748;
        r14 = 0;
        r6 = t749;
        r8 = 0xf00e6;
        if (t750 == t748) {
            if (r0 == 0) goto L_11f28c;
            t752 = *G<u32>(0x54cc90);
            t753 = *G<u32>(0x54cc94);
            r2 = 0x54cc90;
            r0 = t753;
            r1 = t752;
            if (t752 < t753) {
                t754 = *G<u32>(r5 + 0x288);
                *G<u32>(r1) = t754;
                *G<u32>(r1 + 4) = r8;
                *G<u32>(r2) = r1 + 8;
                r3 = t754;
                r12 = r1 + 8;
            }
            t755 = *G<u32>(r5 + 0x288);
            t756 = *G<u32>(r6 + 0x808);
            t758 = (u32)sub_3147E4(0xe8, *G<u32>(r5 + 0x204), t756 + (t755 << 2));
            *G<u32>(r5 + 0x204) = 0;
            r0 = 0;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_11f28c;
        }
        if (r0 != 0) { *G<u32>(r5 + 0x204) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r5 + 0x180) = r7;
        t759 = *G<u32>(r6 + 0x81c);
        r0 = t759;
        r7 = r6 + 0x81c;
        if ((t759 & 2) == 0) goto L_11f24c;
        t760 = *G<u32>(r6 + 0x808);
        r0 = t760;
        if (t760 == 0) {
            t761 = *G<u32>(0x541174);
            fl_11f130a = t761;
            fl_11f130b = 0;
            r0 = ((t761 == 0) ? 0 : 0x541174);
            r12 = t761;
            if (t761 != 0) {
                t762 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t762;
                r14 = 0;
            }
            *G<u32>(r6 + 0x808) = r0;
        }
        r9 = 0x45800000;
        r12 = 0x7ff;
        r1 = 0;
        f2 = 2.0f;
        f3 = 8191.0f;
        r2 = 0xff;
        r3 = 0;
    L_11f178:
        t763 = *G<float>((r6 + (r1 << 2)) + 0x204);
        t764 = (t763 == f17) || (r2 == (((t763 != f17) ? (f2u(t763) << 1) : f2u(t763)) >> 0x18));
        if (t764 != 0) { t765 = *G<u32>(r6 + 0x808); }
        t766 = (t763 == f17) || (r2 == (((t763 != f17) ? (f2u(t763) << 1) : f2u(t763)) >> 0x18));
        if (t766 != 0) { *G<u32>(((t764 != 0) ? t765 : ((t763 != f17) ? (f2u(t763) << 1) : f2u(t763))) + (r1 << 2)) = r3; }
        t767 = (t763 == f17) || (r2 == (((t763 != f17) ? (f2u(t763) << 1) : f2u(t763)) >> 0x18));
        r0 = r6 + (r1 << 2);
        f0 = t763;
        r10 = ((t764 != 0) ? t765 : ((t763 != f17) ? (f2u(t763) << 1) : f2u(t763)));
        if (t767 == 0) {
            cnd_11f1a0 = f17 > ((f0 + f2) * f20);
            f1 = fselect((f17 > ((f0 + f2) * f20)), f17, ((f0 + f2) * f20));
            f0 = f0 + f2;
            if (!(cnd_11f1a0)) {
                cnd_11f1b8 = ((s32)f2u(f1) < (s32)0x46000000) && ((s32)(((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1)) < (s32)r9);
                r10 = (((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1));
                f1 = (((s32)f2u(f1) >= (s32)0x46000000) ? f3 : f1);
                if (!(cnd_11f1b8)) {
                    t768 = *G<u32>(r6 + 0x808);
                    *G<u32>(t768 + (r1 << 2)) = ftou((f1 - f21));
                    r11 = t768;
                    f0 = u2f(ftou((f1 - f21)));
                    r10 = ftou((f1 - f21));
                    goto L_11f1fc;
                }
            }
            t769 = *G<u32>(r6 + 0x808);
            *G<u32>(t769 + (r1 << 2)) = ftou((f1 + f21));
            f0 = u2f(ftou((f1 + f21)));
            r11 = t769;
            r10 = ftou((f1 + f21));
        }
    L_11f1fc:
        t770 = *G<float>(r0 + 4);
        f0 = t770;
        r0 = f2u(t770);
        if (!(t770 <= f17)) {
            cnd_11f210 = r2 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_11f210) goto L_11f2a0;
        }
        r0 = 0;
    L_11f220:
        t771 = *G<u32>(r6 + 0x808);
        t772 = *G<u32>(t771 + (r1 << 2));
        *G<u32>(t771 + (r1 << 2)) = t772 | (r0 << 0xd);
        cnd_11f220 = (s32)(r1 + 1) < (s32)0x80;
        r10 = t772 | (r0 << 0xd);
        r11 = t772;
        r1 = r1 + 1;
        r0 = t771;
        if (cnd_11f220) goto L_11f178;
        t773 = *G<u32>(r6 + 0x81c);
        *G<u32>(r7) = t773 & 0xfffffffd;
        r0 = t773 & 0xfffffffd;
    L_11f24c:
        t774 = *G<u32>(0x54cc94);
        t775 = *G<u32>(0x54cc90);
        r0 = t775;
        r2 = 0x54cc90;
        r1 = t774;
        if (t775 < t774) {
            *G<u32>(r0) = 0;
            *G<u32>(r0 + 4) = r8;
            *G<u32>(r2) = r0 + 8;
            r3 = 0;
            r12 = r0 + 8;
        }
        t777 = (u32)sub_3147E4(0xe8, 0x80, *G<u32>(r6 + 0x808));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_11f28c:
        t778 = *G<u32>(r4 + 0x624);
        r1 = t778;
        r0 = 7 & ~t778;
        if ((7 & ~t778) != 0) goto L_11f594;
        goto L_11f2bc;
    L_11f2a0:
        t779 = (((s32)f2u((f0 * f20)) < (s32)0x45000000) ? f2u((((s32)f2u((f0 * f20)) < (s32)0x45000000) ? u2f(ftou((f0 * f20))) : (f0 * f20))) : (((s32)f2u((f0 * f20)) >= (s32)0x45000000) ? r12 : f2u((f0 * f20))));
        f0 = (((s32)f2u((f0 * f20)) < (s32)0x45000000) ? u2f(ftou((f0 * f20))) : (f0 * f20));
        r0 = t779;
        goto L_11f220;
    L_11f2bc:
        t781 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = (((t781 & 0x2004000) != 0) ? 0 : t781);
        r1 = 0x2004000;
        if ((t781 & 0x2004000) != 0) {
        L_11f2d4:
            t782 = *G<u32>((r4 + (r0 << 2)) + 0xe78);
            t783 = *G<u32>((r5 + (r0 << 2)) + 0x184);
            t784 = *G<u32>((r5 + (t782 << 2)) + 0x74);
            r2 = r5 + (t782 << 2);
            r1 = t784;
            r3 = t783;
            if (t784 == t783) {
                cnd_11f2f4 = (s32)(r0 + 1) < (s32)3;
                r0 = r0 + 1;
                if (cnd_11f2f4) goto L_11f2d4;
            }
            if (r0 != 3) {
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
                *G<u32>(fr + 0x40) = 0;
                *G<u32>(fr + 0x44) = 0;
                *G<u32>(fr + 0x48) = 0;
                *G<u32>(fr + 0x4c) = 0;
                r8 = 0;
                f16 = f17;
                f19 = 127.0f;
                r9 = 0x20;
            L_11f358:
                t786 = (u32)sub_3146D0(*G<u32>((r4 + (r8 << 2)) + 0xe78));
                t787 = *G<u32>(t786 + 0x81c);
                r0 = t787;
                r1 = 0;
                r14 = 0;
                r6 = t786;
                r10 = t786 + 0x81c;
                if ((t787 & 4) == 0) goto L_11f454;
                t788 = *G<u32>(r6 + 0x80c);
                r0 = t788;
                r7 = r6 + 0x80c;
                if (t788 == 0) {
                    t789 = *G<u32>(0x541174);
                    fl_11f390a = t789;
                    fl_11f390b = 0;
                    r0 = ((t789 == 0) ? 0 : 0x541174);
                    r12 = t789;
                    if (t789 != 0) {
                        t790 = fcallx(r12, 0x10000, 0x100, 0, 0x40, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t790;
                        r14 = 0;
                    }
                    *G<u32>(r6 + 0x80c) = r0;
                }
                r14 = 0x43800000;
                r0 = 0;
                r2 = 0xff;
            L_11f3c8:
                t791 = *G<float>((r6 + (r0 << 2)) + 4);
                r1 = r6 + (r0 << 2);
                f0 = t791 * f18;
                r3 = f2u((t791 * f18));
                if (!((t791 * f18) <= f16)) {
                    cnd_11f3e4 = r2 != ((r3 << 1) >> 0x18);
                    r3 = r3 << 1;
                    if (cnd_11f3e4) goto L_11f4dc;
                }
                r3 = 0;
            L_11f3f4:
                *G<u32>(*G<u32>(r6 + 0x80c) + (r0 << 2)) = r3;
                t793 = *G<float>(r1 + 0x24);
                t794 = *G<u32>(r7);
                *G<u32>(t794 + (r9 + (r0 << 2))) = ftou(fabsf((t793 * f19))) & 0x7f;
                t795 = *G<float>(r1 + 0x24);
                r12 = r9 + (r0 << 2);
                f0 = t795;
                r11 = t794;
                r3 = ftou(fabsf((t793 * f19))) & 0x7f;
                if (t795 < f16) {
                    t796 = *G<u32>(r6 + 0x80c);
                    *G<u32>(t796 + r12) = r3 | 0x80;
                    r1 = t796;
                    r3 = r3 | 0x80;
                }
                cnd_11f43c = (s32)(r0 + 1) < (s32)8;
                r0 = r0 + 1;
                if (cnd_11f43c) goto L_11f3c8;
                t797 = *G<u32>(r6 + 0x81c);
                *G<u32>(r10) = t797 & 0xfffffffb;
                r0 = t797 & 0xfffffffb;
            L_11f454:
                r3 = r6 + 0x80c;
                r0 = 0;
                r1 = fr + 0x10;
                r2 = r8 << 3;
            L_11f468:
                t798 = *G<u32>(r6 + 0x80c);
                t799 = *G<u32>(r1 + (r0 << 2));
                *G<u32>(r1 + (r0 << 2)) = t799 | lslr(*G<u32>(t798 + (r9 + (r0 << 2))), r2);
                t801 = *G<u32>(r3);
                t802 = *G<u32>((r1 + (r0 << 2)) + 0x20);
                t803 = *G<u32>(t801 + (r0 << 2));
                *G<u32>((r1 + (r0 << 2)) + 0x20) = t802 | lslr(t803, r2);
                cnd_11f468 = (s32)(r0 + 1) < (s32)8;
                r12 = r1 + (r0 << 2);
                r7 = t802 | lslr(t803, r2);
                r10 = t802;
                r0 = r0 + 1;
                if (cnd_11f468) goto L_11f468;
                cnd_11f4a4 = (s32)(r8 + 1) < (s32)3;
                r8 = r8 + 1;
                if (cnd_11f4a4) goto L_11f358;
                if (r8 != 3) goto L_11f594;
                goto L_11f4f4;
            L_11f4dc:
                t804 = (((s32)r14 > (s32)f2u(f0)) ? f2u((((s32)r14 > (s32)f2u(f0)) ? u2f(ftou(f0)) : f0)) : (((s32)r14 <= (s32)f2u(f0)) ? 0xff : f2u(f0)));
                r3 = t804;
                f0 = (((s32)r14 > (s32)f2u(f0)) ? u2f(ftou(f0)) : f0);
                goto L_11f3f4;
            L_11f4f4:
                t805 = *G<u32>(fr + 0x818);
                r0 = t805;
                if (t805 == 0) {
                    t806 = (u32)sub_314978(0xc0, 0x2d);
                    r1 = 0;
                    r0 = t806;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t807 = *G<u32>(0x54cc90);
                t808 = *G<u32>(0x54cc94);
                r6 = 0x54cc90;
                r7 = 0x54cc94;
                r1 = t807;
                r0 = t808;
                if (t807 < t808) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0xf0123;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0xf0123;
                    r2 = 0;
                    r12 = r1 + 8;
                }
                t809 = (u32)sub_3147E4(0x124, 0x10, fr + 0x10);
                t810 = *G<u32>(r7);
                t811 = *G<u32>(r6);
                r2 = 0;
                r1 = t811;
                r0 = t810;
                r3 = 0;
                r14 = 0;
                if (t811 < t810) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0x100;
                    *G<u32>(r6) = r1 + 8;
                    r2 = 0;
                    r12 = 0x100;
                    r3 = r1 + 8;
                }
                r0 = 0;
            L_11f570:
                t813 = *G<u32>((r5 + (*G<u32>((r4 + (r0 << 2)) + 0xe78) << 2)) + 0x74);
                *G<u32>((r5 + (r0 << 2)) + 0x184) = t813;
                cnd_11f570 = (s32)(r0 + 1) < (s32)3;
                r1 = t813;
                r2 = r5 + (r0 << 2);
                r0 = r0 + 1;
                if (cnd_11f570) goto L_11f570;
            }
        }
    }
L_11f594:
    t814 = *G<u32>(fr + 0x858);
    r0 = t814;
    if ((t814 & 0x800) != 0) {
        t816 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t816;
        if ((t816 & 0x100) == 0) {
            t817 = *G<u32>(r4 + 0xe38);
            t818 = *G<u32>(r5 + 0x644);
            r0 = t817;
            r1 = t818;
            if (t817 == t818) goto L_11f6e0;
        }
        t819 = *G<u8>(r5 + 0x656);
        t820 = *G<u32>(r4 + 0xe38);
        t821 = *G<u8>(r5 + 0x654);
        t822 = *G<u8>(r5 + 0x655);
        t823 = *G<u8>(r5 + 0x657);
        *G<u32>(r5 + 0x644) = t820;
        t824 = *G<u32>(0x54cc90);
        t825 = *G<u32>(0x54cc94);
        r0 = ((t819 << 2) | (t823 << 3)) | (t821 | (t822 << 1));
        r1 = t824;
        r2 = t821 | (t822 << 1);
        r4 = t822;
        r3 = t823;
        r12 = 0x54cc90;
        r6 = 0x54cc94;
        r7 = t825;
        if (t824 < t825) {
            *G<u32>(r1) = 1;
            *G<u32>(r1 + 4) = 0xf0111;
            *G<u32>(r12) = r1 + 8;
            r4 = 0xf0111;
            r3 = 1;
            r7 = r1 + 8;
        }
        t826 = *G<u32>(r12);
        t827 = *G<u32>(r6);
        r2 = t826;
        r1 = t827;
        if (t826 < t827) {
            *G<u32>(r2) = 1;
            *G<u32>(r2 + 4) = 0xf0110;
            *G<u32>(r12) = r2 + 8;
            r4 = 0xf0110;
            r3 = 1;
            r7 = r2 + 8;
        }
        t828 = *G<u32>(r5 + 0x644);
        r3 = 0xf0112;
        r1 = t828 - 0x6030;
        r2 = 0xf0114;
        r7 = 0xf0112 | (u32)((s32)0xf0112 >> 0x12);
        r4 = 0xf0114 | (u32)((s32)0xf0114 >> 0x13);
        if ((t828 - 0x6000) == 0x30) goto L_11f6f4;
        if (r1 == 0x18) goto L_11f848;
        if (r1 == 0x21) {
            t829 = *G<u32>(r12);
            t830 = *G<u32>(r6);
            r1 = t829;
            r0 = t830;
            if (t829 < t830) {
                *G<u32>(r1) = 0xf;
                *G<u32>(r1 + 4) = r7;
                *G<u32>(r12) = r1 + 8;
                r5 = 0xf;
                r8 = r1 + 8;
            }
            t831 = *G<u32>(r12);
            t832 = *G<u32>(r6);
            r0 = t831;
            r1 = t832;
            if (t831 < t832) {
                *G<u32>(r0 + 4) = r3;
                *G<u32>(r0) = 0xf;
                *G<u32>(r12) = r0 + 8;
                r5 = 0xf;
                r7 = r0 + 8;
            }
            t833 = *G<u32>(r12);
            t834 = *G<u32>(r6);
            r1 = t833;
            r0 = t834;
            if (t833 < t834) {
                *G<u32>(r1 + 4) = r2;
                *G<u32>(r1) = 3;
                *G<u32>(r12) = r1 + 8;
                r3 = 3;
                r5 = r1 + 8;
            }
            t835 = *G<u32>(r6);
            t836 = *G<u32>(r12);
            r1 = t835;
            r0 = t836;
            if (t836 < t835) goto L_11f8c0;
        }
    }
L_11f6e0:
    return r0;
L_11f6f4:
    r1 = ((r0 == 0) ? 0 : r1);
    if (r0 != 0) {
        t837 = *G<u32>(r5 + 0x688);
        r1 = t837;
        if (t837 != 1) {
            t838 = *G<u8>(r5 + 0x64c);
            r1 = t838;
            if (t838 == 0) {
                if (r0 == 0xf) { t839 = *G<u8>(r5 + 0x64d); }
                cnd_11f718 = (r0 == 0xf) && (((r0 == 0xf) ? t839 : r0) == 0);
                r0 = ((r0 == 0xf) ? t839 : r0);
                if (cnd_11f718) goto L_11f72c;
            }
        }
        r0 = 1;
    L_11f72c:
        r1 = 2;
    }
    t840 = *G<u8>(r5 + 0x64b);
    if (t840 != 0) { t841 = *G<u8>(r5 + 0x658); }
    t842 = *G<u8>(r5 + 0x64a);
    t843 = (t840 == 0) || (((t840 != 0) ? t841 : ((t840 == 0) ? 0 : ((t840 != 0) ? 4 : r1))) == 0);
    t844 = ((t843 != 0) ? 0 : ((t840 != 0) ? t841 : ((t840 == 0) ? 0 : ((t840 != 0) ? 4 : r1))));
    t845 = (t840 != 0) && (((t840 != 0) ? t841 : ((t840 == 0) ? 0 : ((t840 != 0) ? 4 : r1))) != 0);
    t846 = ((r0 | r1) | ((t840 == 0) ? 0 : ((t840 != 0) ? 4 : r1))) | ((t845 != 0) ? 8 : t844);
    t847 = t846 | ((t842 == 0) ? 0 : ((t842 != 0) ? 0x10 : ((t845 != 0) ? 8 : t844)));
    if (t842 != 0) { t848 = *G<u32>(r5 + 0x65c); }
    t849 = ((t842 != 0) ? t848 : ((t842 == 0) ? 0 : ((t842 != 0) ? 0x10 : ((t845 != 0) ? 8 : t844))));
    t850 = *G<u32>(r12);
    t851 = (((t842 != 0) && (t849 != 0)) ? 0x20 : (((t842 == 0) || (t849 == 0)) ? 0 : t849));
    t852 = *G<u32>(r6);
    r8 = t842;
    r0 = t847 | t851;
    r1 = t852;
    r5 = t850;
    if (t850 < t852) {
        *G<u32>(r5 + 4) = r3;
        *G<u32>(r5) = (((r0 & 1) == 0) ? 0 : (((r0 & 1) != 0) ? 0xf : r8));
        *G<u32>(r12) = r5 + 8;
        r8 = (((r0 & 1) == 0) ? 0 : (((r0 & 1) != 0) ? 0xf : r8));
        r9 = r5 + 8;
    }
    t853 = *G<u32>(r12);
    t854 = *G<u32>(r6);
    r3 = t853;
    r1 = t854;
    if (t853 < t854) {
        *G<u32>(r3) = (((r0 & 2) == 0) ? 0 : (((r0 & 2) != 0) ? 0xf : r5));
        *G<u32>(r3 + 4) = r7;
        *G<u32>(r12) = r3 + 8;
        r5 = (((r0 & 2) == 0) ? 0 : (((r0 & 2) != 0) ? 0xf : r5));
        r8 = r3 + 8;
    }
    t855 = *G<u32>(r12);
    t856 = *G<u32>(r6);
    r3 = t855;
    r1 = t856;
    if (t855 < t856) {
        t857 = ((((r0 & 4) != 0) && ((r0 & 0xa) != 0)) ? 2 : ((((r0 & 4) == 0) || ((r0 & 0xa) == 0)) ? 0 : r5));
        t858 = ((((r0 & 0x10) != 0) && ((r0 & 0x22) != 0)) ? 1 : ((((r0 & 0x10) == 0) || ((r0 & 0x22) == 0)) ? 0 : r7));
        *G<u32>(r3 + 4) = r2;
        *G<u32>(r3) = t857 | t858;
        *G<u32>(r12) = r3 + 8;
        r5 = t857 | t858;
        r7 = r3 + 8;
    }
    t859 = *G<u32>(r6);
    t860 = *G<u32>(r12);
    r2 = t859;
    r1 = t860;
    if (t860 >= t859) goto L_11f6e0;
    *G<u32>(r1) = (((r0 & 8) != 0) ? 2 : (r0 & 8)) | ((r0 & 0x20) >> 5);
    *G<u32>(r1 + 4) = r4;
    r2 = (((r0 & 8) != 0) ? 2 : (r0 & 8)) | ((r0 & 0x20) >> 5);
    r3 = r1 + 8;
    goto L_11f8cc;
L_11f848:
    t861 = *G<u32>(r12);
    t862 = *G<u32>(r6);
    r0 = t861;
    r1 = t862;
    if (t861 < t862) {
        *G<u32>(r0) = 0xf;
        *G<u32>(r0 + 4) = r7;
        *G<u32>(r12) = r0 + 8;
        r5 = 0xf;
        r8 = r0 + 8;
    }
    t863 = *G<u32>(r12);
    t864 = *G<u32>(r6);
    r1 = t863;
    r0 = t864;
    if (t863 < t864) {
        *G<u32>(r1 + 4) = r3;
        *G<u32>(r1) = 0xf;
        *G<u32>(r12) = r1 + 8;
        r5 = 0xf;
        r7 = r1 + 8;
    }
    t865 = *G<u32>(r12);
    t866 = *G<u32>(r6);
    r1 = t865;
    r0 = t866;
    if (t865 < t866) {
        *G<u32>(r1 + 4) = r2;
        *G<u32>(r1) = 0;
        *G<u32>(r12) = r1 + 8;
        r3 = 0;
        r5 = r1 + 8;
    }
    t867 = *G<u32>(r6);
    t868 = *G<u32>(r12);
    r1 = t867;
    r0 = t868;
    if (t868 >= t867) goto L_11f6e0;
L_11f8c0:
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = r4;
    r2 = 0;
    r3 = r0 + 8;
L_11f8cc:
    *G<u32>(r12) = r3;
    goto L_11f6e0;
}

// 0x11f8ec: machine-generated draft
GFUNC(0x11f8ec, u32, sub_11F8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x54cfb4);
    if (t1 != 0) { *G<u32>(0x54cfb4) = ((t1 != 0) ? 0 : t1); }
    return 0x54cfb4;
}

// 0x11f908: machine-generated draft
// not decompiled yet: sub_3183BC, sub_322234
GFUNC(0x11f908, u32, sub_11F908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t3{}, t4{}, t6{}, t8{};
    float t11{}, t13{}, t7{}, t9{};
    bool cnd_11f9f0{}, cnd_11fad8{}, cnd_11fb34{};
    *G<u32>(0x54cfb4) = r0;
    t1 = (u32)sub_322234(r0, 0x868);
    t3 = *G<u32>(0x54cfb4);
    *G<u8>(t3 + 0x18) = 0;
    *G<u8>(t3 + 0x19) = 0;
    *G<u32>(t3 + 0x10) = 4;
    *G<u32>(t3 + 0x14) = 4;
    *G<u8>(t3 + 0x1a) = 1;
    *G<u8>(t3 + 0x1b) = 0;
    *G<u32>(t3 + 0x1c) = 0;
    *G<u8>(t3 + 0x30) = 0;
    *G<u32>(t3 + 0x20) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(t3 + 0x2c) = 0;
    *G<u8>(t3 + 0x3c) = 0;
    *G<u32>(t3 + 0x34) = 0x901;
    *G<u32>(t3 + 0x38) = 0x405;
    *G<float>(t3 + 0x40) = 0.0f;
    *G<float>(t3 + 0x44) = 0.0f;
    *G<u8>(t3 + 0x54) = 0;
    *G<float>(t3 + 0x4c) = 0.0f;
    *G<float>(t3 + 0x50) = 1.0f;
    *G<float>(t3 + 0x48) = 0.0f;
    *G<u32>(t3 + 0x58) = 0;
    *G<u32>(t3 + 0x5c) = 0;
    *G<u32>(t3 + 0x68) = 0;
    *G<u8>(t3 + 0x104) = 0;
    *G<u8>(t3 + 0x107) = 0;
    *G<u32>(t3 + 0xf8) = 0;
    *G<u32>(t3 + 0x60) = 0;
    *G<u32>(t3 + 0x6c) = 0;
    *G<u8>(t3 + 0x105) = 0;
    *G<u8>(t3 + 0x108) = 0;
    *G<u32>(t3 + 0xfc) = 0;
    *G<u32>(t3 + 0x64) = 0;
    *G<u32>(t3 + 0x70) = 0;
    *G<u8>(t3 + 0x106) = 0;
    *G<u8>(t3 + 0x109) = 0;
    *G<u32>(t3 + 0x100) = 0;
    t4 = (u32)sub_322234(t3 + 0x74, 0x80);
    t6 = *G<u32>(0x54cfb4);
    *G<u32>(t6 + 0xf4) = 0;
    r7 = 0x54cfb4;
    r1 = 0;
    r0 = t6;
    r2 = 0x10;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = 4;
    r5 = 1;
    f16 = 0.0f;
    f17 = 1.0f;
L_11f9f0:
    *G<float>((r0 + (r1 << 4)) + 0x2a0) = f16;
    *G<float>((r0 + (r1 << 4)) + 0x2a4) = f17;
    *G<float>((r0 + (r1 << 4)) + 0x29c) = f16;
    *G<float>((r0 + (r1 << 4)) + 0x298) = f16;
    cnd_11f9f0 = r2 != 1;
    r3 = r0 + (r1 << 4);
    r7 = (r0 + (r1 << 4)) + 0x2a0;
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_11f9f0) goto L_11f9f0;
L_11fa10:
    t7 = *G<float>((r0 + (r2 << 4)) + 0x298);
    r3 = r0 + (r2 << 4);
    f0 = t7;
    r1 = f2u(t7);
    r12 = f2u(t7) & 0x7fffffff;
    if ((f2u(t7) & 0x7fffffff) != 0) {
        r12 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t8 = (((s32)r12 >= (s32)0) ? ((((s32)r12 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r12 << 0x10)) : r12) | ((r1 >> 0x1f) << 0x17)) : (((s32)r12 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r12 << 0x10)) : r12));
    t9 = *G<float>(r3 + 0x29c);
    r14 = f2u(t9) & 0x7fffffff;
    r12 = (((s32)r12 < (s32)0) ? ((r1 >> 0x1f) << 0x17) : t8);
    f0 = t9;
    r1 = f2u(t9);
    if ((f2u(t9) & 0x7fffffff) != 0) {
        r14 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t10 = (((s32)r14 >= (s32)0) ? ((((s32)r14 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r14 << 0x10)) : r14) | ((r1 >> 0x1f) << 0x17)) : (((s32)r14 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r14 << 0x10)) : r14));
    t11 = *G<float>(r3 + 0x2a0);
    r7 = f2u(t11) & 0x7fffffff;
    r14 = (((s32)r14 < (s32)0) ? ((r1 >> 0x1f) << 0x17) : t10);
    f0 = t11;
    r1 = f2u(t11);
    if ((f2u(t11) & 0x7fffffff) != 0) {
        r7 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t12 = (((s32)r7 >= (s32)0) ? ((((s32)r7 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r7 << 0x10)) : r7) | ((r1 >> 0x1f) << 0x17)) : (((s32)r7 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r7 << 0x10)) : r7));
    t13 = *G<float>(r3 + 0x2a4);
    r8 = (r1 << 9) >> 0x10;
    r7 = (((s32)r7 < (s32)0) ? ((r1 >> 0x1f) << 0x17) : t12);
    f0 = t13;
    r3 = f2u(t13) & 0x7fffffff;
    r1 = f2u(t13);
    if ((f2u(t13) & 0x7fffffff) != 0) {
        r3 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t14 = (((s32)r3 >= (s32)0) ? ((((s32)r3 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r3 << 0x10)) : r3) | ((r1 >> 0x1f) << 0x17)) : (r1 >> 0x1f));
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x398) = (r7 >> 0x10) | ((((s32)r3 < (s32)0) ? (t14 << 0x17) : t14) << 8);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x39c) = ((r14 << 8) >> 0x10) | (r7 << 0x10);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x3a0) = r12 | (r14 << 0x18);
    cnd_11fad8 = (s32)(r2 + 1) < (s32)0x10;
    r8 = r2 + (r2 << 1);
    r3 = (r7 >> 0x10) | ((((s32)r3 < (s32)0) ? (t14 << 0x17) : t14) << 8);
    r1 = (r0 + ((r2 + (r2 << 1)) << 2)) + 0x398;
    r9 = (r14 << 8) >> 0x10;
    r12 = r12 | (r14 << 0x18);
    r7 = ((r14 << 8) >> 0x10) | (r7 << 0x10);
    r2 = r2 + 1;
    if (cnd_11fad8) goto L_11fa10;
    r12 = 0x1406;
    r1 = 0;
    r3 = 0x10;
L_11fb34:
    *G<u8>((r0 + ((r1 + (r1 << 1)) << 3)) + 0x46d) = r4;
    *G<u32>((r0 + ((r1 + (r1 << 1)) << 3)) + 0x468) = r4;
    *G<u32>((r0 + ((r1 + (r1 << 1)) << 3)) + 0x45c) = r6;
    *G<u32>((r0 + ((r1 + (r1 << 1)) << 3)) + 0x460) = r12;
    cnd_11fb34 = r3 != 1;
    r2 = (r0 + ((r1 + (r1 << 1)) << 3)) + 0x45c;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_11fb34) goto L_11fb34;
    *G<u32>(r0 + 0x5d8) = r4;
    *G<u32>(r0 + 0x5dc) = r4;
    *G<u32>(r0 + 0x5e0) = r4;
    *G<u8>(r0 + 0x648) = r4;
    *G<u32>(r0 + 0x5e4) = r4;
    *G<u32>(r0 + 0x5e8) = r4;
    *G<u32>(r0 + 0x5ec) = r4;
    *G<u32>(r0 + 0x5f0) = r4;
    *G<u8>(r0 + 0x649) = r4;
    *G<u32>(r0 + 0x5f4) = 0x207;
    *G<float>(r0 + 0x5f8) = f16;
    *G<u8>(r0 + 0x64a) = r4;
    *G<u32>(r0 + 0x5fc) = 0x207;
    *G<u32>(r0 + 0x600) = r4;
    *G<u32>(r0 + 0x608) = 0x1e00;
    *G<u32>(r0 + 0x604) = 0xffffffff;
    *G<u32>(r0 + 0x60c) = 0x1e00;
    *G<u32>(r0 + 0x610) = 0x1e00;
    *G<u8>(r0 + 0x64b) = r4;
    *G<u32>(r0 + 0x614) = 0x207 & ~(u32)((s32)0x1e00 >> 8);
    *G<u8>(r0 + 0x64f) = r4;
    *G<u32>(r0 + 0x650) = 0x207 & ~(u32)((s32)0x1e00 >> 8);
    *G<u8>(r0 + 0x64c) = r4;
    *G<u32>(r0 + 0x618) = r5;
    *G<u32>(r0 + 0x61c) = r5;
    *G<u32>(r0 + 0x620) = r4;
    *G<u32>(r0 + 0x624) = r4;
    *G<u8>(r0 + 0x64d) = r4;
    *G<u32>(r0 + 0x628) = 0x8006;
    *G<u32>(r0 + 0x62c) = 0x8006;
    *G<u32>(r0 + 0x640) = 0x1503;
    *G<u32>(r0 + 0x644) = 0x6030;
    *G<float>(r0 + 0x63c) = f16;
    *G<float>(r0 + 0x638) = f16;
    *G<float>(r0 + 0x634) = f16;
    *G<float>(r0 + 0x630) = f16;
    *G<u8>(r0 + 0x658) = r5;
    *G<u32>(r0 + 0x65c) = 0xffffffff;
    *G<u32>(r0 + 0x678) = r4;
    *G<float>(r0 + 0x670) = f17;
    *G<u32>(r0 + 0x67c) = 0xffffff;
    *G<u32>(r0 + 0x680) = (u32)((s32)0xffffff >> 8);
    *G<u32>(r0 + 0x674) = 0xffffff;
    *G<u8>(r0 + 0x657) = r5;
    *G<u8>(r0 + 0x656) = r5;
    *G<u8>(r0 + 0x655) = r5;
    *G<u8>(r0 + 0x654) = r5;
    *G<float>(r0 + 0x66c) = f16;
    *G<float>(r0 + 0x668) = f16;
    *G<float>(r0 + 0x664) = f16;
    *G<float>(r0 + 0x660) = f16;
    *G<u32>(r0 + 0x684) = r4;
    *G<u8>(r0 + 0x690) = r4;
    *G<u8>(r0 + 0x691) = r4;
    *G<u8>(r0 + 0x692) = r4;
    *G<u8>(r0 + 0x693) = r4;
    *G<u32>(r0 + 0x698) = r4;
    *G<u32>(r0 + 0x69c) = r4;
    *G<u32>(r0 + 0x68c) = 3;
    *G<u32>(r0 + 0x688) = r4;
    *G<u32>(r0 + 0x6a0) = r4;
    *G<u32>(r0 + 0x6e8) = r4;
    *G<u32>(r0 + 0x6e4) = r4;
    *G<u32>(r0 + 0x72c) = r4;
    *G<u32>(r0 + 0x730) = r4;
    *G<u32>(r0 + 0x734) = r4;
    *G<u32>(r0 + 0x738) = r4;
    *G<u32>(r0 + 0x73c) = r4;
    *G<u32>(r0 + 0x740) = r4;
    *G<u32>(r0 + 0x744) = r4;
    *G<u32>(r0 + 0x748) = r4;
    *G<u32>(r0 + 0x74c) = r4;
    *G<u32>(r0 + 0x750) = r4;
    *G<u32>(r0 + 0x754) = r4;
    *G<u32>(r0 + 0x758) = r4;
    *G<u32>(r0 + 0x75c) = r4;
    *G<u32>(r0 + 0x760) = r4;
    r14 = 0x8006;
    r1 = r0 + 0x400;
    r2 = 3;
    r3 = 0xffffff;
    r12 = 0x6030;
    r6 = r0 + 0x640;
    goto L_11fcec;
L_11fcec:
    *G<u32>(r1 + 0x364) = r4;
    *G<u32>(r1 + 0x368) = r4;
    *G<u32>(r1 + 0x2a4) = r4;
    *G<u32>(r1 + 0x2a8) = r4;
    *G<u32>(r1 + 0x2ac) = r4;
    *G<u32>(r1 + 0x2b0) = r4;
    *G<u32>(r1 + 0x2b4) = r4;
    *G<u32>(r1 + 0x2b8) = r4;
    *G<u32>(r1 + 0x2bc) = r4;
    *G<u32>(r1 + 0x2c0) = r4;
    *G<u32>(r1 + 0x2c4) = r4;
    *G<u32>(r1 + 0x2c8) = r4;
    *G<u32>(r1 + 0x2cc) = r4;
    *G<u32>(r1 + 0x2d0) = r4;
    *G<u32>(r1 + 0x2d4) = r4;
    *G<u32>(r1 + 0x2d8) = r4;
    *G<u32>(r1 + 0x2dc) = r4;
    *G<u32>(r1 + 0x2e0) = r4;
    *G<u32>(r1 + 0x2ec) = r4;
    *G<u32>(r1 + 0x2f0) = r4;
    *G<u32>(r1 + 0x2f4) = r4;
    *G<u32>(r1 + 0x2f8) = r4;
    *G<u32>(r1 + 0x2fc) = r4;
    *G<u32>(r1 + 0x300) = r4;
    *G<u32>(r1 + 0x304) = r4;
    *G<u32>(r1 + 0x308) = r4;
    *G<u32>(r1 + 0x30c) = r4;
    *G<u32>(r1 + 0x310) = r4;
    *G<u32>(r1 + 0x314) = r4;
    *G<u32>(r1 + 0x318) = r4;
    *G<u32>(r1 + 0x31c) = r4;
    *G<u32>(r1 + 0x320) = r4;
    *G<u32>(r1 + 0x324) = r4;
    *G<u32>(r1 + 0x328) = r4;
    *G<u32>(r0 + 0x770) = r4;
    *G<u8>(r0 + 0x81c) = r4;
    *G<u32>(r0 + 0x820) = r4;
    *G<u32>(r0 + 0x824) = r4;
    t15 = (u32)sub_3183BC(r0 + 0x828, 0x40, 0xff);
    return 0;
}

// 0x11fda0: machine-generated draft
// not decompiled yet: sub_314558, sub_314640, sub_322234
GFUNC(0x11fda0, u32, sub_11FDA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t46{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{};
    float t100{}, t101{}, t102{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_11fe4c{}, cnd_11fed0{}, cnd_11fef4{}, cnd_11ff18{}, cnd_11ff3c{}, cnd_11ffc8{}, cnd_120068{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x54cfdc);
    if (t1 == 0) return 0x54cfdc;
    r0 = 0x54cfdc;
    r1 = t1;
    t2 = *G<u32>(0x54cfb4);
    *G<u32>(fr + 0) = t2;
    r11 = 0;
    r1 = t2;
    r8 = 0x541178;
    r10 = 0;
L_11fdcc:
    t3 = *G<u32>(0x54cfdc);
    t4 = *G<u32>((t3 + (r11 << 2)) + 0x10);
    r0 = t3 + (r11 << 2);
    r6 = t4;
    if (t4 != 0) {
    L_11fde4:
        t5 = *G<u32>(r6);
        t6 = *G<u32>(r6 + 0xc);
        r3 = t5;
        r9 = t6;
        if (t5 != 0) {
            t7 = *G<u32>(r6 + 4);
            r0 = t7;
            if (t7 != 0) {
                r4 = ((r0 == 1) ? r3 : r4);
                r5 = ((r0 == 1) ? 0 : r5);
                if (r0 == 1) goto L_11fe4c;
                if (r0 == 2) goto L_11fe84;
                if (r0 != 3) goto L_11ffa0;
                goto L_11fea4;
            }
            t8 = (u32)sub_314640(r3 + 0x34, 0, r2);
            t10 = (u32)sub_314558(*G<u32>(r3 + 0x2c), r3 + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
            t11 = *G<u32>(r8);
            r4 = r3;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r12 = t11;
            r14 = 0;
            r3 = 0;
            if (t11 != 0) goto L_11ff94;
            goto L_11ff9c;
        L_11fe4c:
            t12 = (u32)sub_314640((r4 + ((r5 + (r5 << 4)) << 2)) + 0x34, 0, r2);
            t14 = (u32)sub_314558(*G<u32>(r4 + 0x2c), (r4 + ((r5 + (r5 << 4)) << 2)) + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
            cnd_11fe4c = (s32)(r5 + 1) < (s32)6;
            r0 = t14;
            r7 = r4 + ((r5 + (r5 << 4)) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_11fe4c) goto L_11fe4c;
            t15 = *G<u32>(r8);
            r12 = t15;
            if (t15 != 0) goto L_11ff94;
            goto L_11ff9c;
        L_11fe84:
            t16 = *G<u32>(r8);
            r12 = t16;
            if (t16 == 0) goto L_11ff9c;
        L_11fe90:
            t17 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t70 = xr.s3;
            t69 = xr.s2;
            t68 = xr.s1;
            t67 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t17;
            r3 = 0;
            r14 = 0;
            f0 = t67;
            f1 = t68;
            f2 = t69;
            f3 = t70;
            goto L_11ff9c;
        L_11fea4:
            t18 = *G<u32>(r3 + 0x804);
            r4 = r3;
            r3 = t18;
            if (t18 != 0) {
                t19 = *G<u32>(r8);
                r12 = t19;
                if (t19 != 0) {
                    t20 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t74 = xr.s3;
                    t73 = xr.s2;
                    t72 = xr.s1;
                    t71 = xr.s0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t20;
                    r3 = 0;
                    r14 = 0;
                    f0 = t71;
                    f1 = t72;
                    f2 = t73;
                    f3 = t74;
                }
            }
            t21 = *G<u32>(r4 + 0x808);
            if (t21 != 0) { t22 = *G<u32>(r8); }
            cnd_11fed0 = (t21 == 0) || (((t21 != 0) ? t22 : r12) == 0);
            r3 = t21;
            r12 = ((t21 != 0) ? t22 : r12);
            if (!(cnd_11fed0)) {
                t23 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t78 = xr.s3;
                t77 = xr.s2;
                t76 = xr.s1;
                t75 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t23;
                r3 = 0;
                r14 = 0;
                f0 = t75;
                f1 = t76;
                f2 = t77;
                f3 = t78;
            }
            t24 = *G<u32>(r4 + 0x80c);
            if (t24 != 0) { t25 = *G<u32>(r8); }
            cnd_11fef4 = (t24 == 0) || (((t24 != 0) ? t25 : r12) == 0);
            r3 = t24;
            r12 = ((t24 != 0) ? t25 : r12);
            if (!(cnd_11fef4)) {
                t26 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t82 = xr.s3;
                t81 = xr.s2;
                t80 = xr.s1;
                t79 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t26;
                r3 = 0;
                r14 = 0;
                f0 = t79;
                f1 = t80;
                f2 = t81;
                f3 = t82;
            }
            t27 = *G<u32>(r4 + 0x810);
            if (t27 != 0) { t28 = *G<u32>(r8); }
            cnd_11ff18 = (t27 == 0) || (((t27 != 0) ? t28 : r12) == 0);
            r3 = t27;
            r12 = ((t27 != 0) ? t28 : r12);
            if (!(cnd_11ff18)) {
                t29 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t86 = xr.s3;
                t85 = xr.s2;
                t84 = xr.s1;
                t83 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t29;
                r3 = 0;
                r14 = 0;
                f0 = t83;
                f1 = t84;
                f2 = t85;
                f3 = t86;
            }
            t30 = *G<u32>(r4 + 0x814);
            if (t30 != 0) { t31 = *G<u32>(r8); }
            cnd_11ff3c = (t30 == 0) || (((t30 != 0) ? t31 : r12) == 0);
            r3 = t30;
            r12 = ((t30 != 0) ? t31 : r12);
            if (!(cnd_11ff3c)) {
                t32 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t90 = xr.s3;
                t89 = xr.s2;
                t88 = xr.s1;
                t87 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t32;
                r3 = 0;
                r14 = 0;
                f0 = t87;
                f1 = t88;
                f2 = t89;
                f3 = t90;
            }
            t33 = *G<u32>(r4 + 0x818);
            r3 = t33;
            if (t33 != 0) {
                t34 = *G<u32>(r8);
                r12 = t34;
                if (t34 == 0) goto L_11ff9c;
                t35 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t94 = xr.s3;
                t93 = xr.s2;
                t92 = xr.s1;
                t91 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t35;
                r3 = 0;
                r14 = 0;
                f0 = t91;
                f1 = t92;
                f2 = t93;
                f3 = t94;
            }
            t36 = *G<u32>(r8);
            r12 = t36;
            if (t36 == 0) goto L_11ff9c;
        L_11ff94:
            r3 = r4;
            goto L_11fe90;
        L_11ff9c:
            *G<u32>(r6) = r10;
        }
    L_11ffa0:
        t37 = *G<u32>(r8);
        r12 = t37;
        if (t37 != 0) {
            t38 = fcallx(r12, 0x10000, 0x100, 0, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
            t98 = xr.s3;
            t97 = xr.s2;
            t96 = xr.s1;
            t95 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t38;
            r14 = 0;
            f0 = t95;
            f1 = t96;
            f2 = t97;
            f3 = t98;
        }
        r6 = r9;
        if (r9 != 0) goto L_11fde4;
    }
    cnd_11ffc8 = (s32)(r11 + 1) < (s32)0x200;
    r11 = r11 + 1;
    if (cnd_11ffc8) goto L_11fdcc;
    *G<u32>(*G<u32>(fr + 0) + 0x5c) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x68) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x60) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x6c) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x64) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x70) = r10;
    t46 = (u32)sub_322234(*G<u32>(fr + 0) + 0x74, 0x80);
    *G<u32>(*G<u32>(fr + 0) + 0xf4) = r10;
    t50 = *G<u32>(*G<u32>(0x54cfdc));
    t51 = (u32)sub_314640(t50 + 0x34, 0, 0);
    t53 = (u32)sub_314558(*G<u32>(t50 + 0x2c), t50 + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    t54 = *G<u32>(r8);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t54;
    r14 = 0;
    r7 = 0x54cfdc;
    r4 = t50;
    if (t54 != 0) {
        t55 = fcallx(r12, 0x10000, 0x100, 0, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
        t102 = xr.s3;
        t101 = xr.s2;
        t100 = xr.s1;
        t99 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t55;
        r14 = 0;
        f0 = t99;
        f1 = t100;
        f2 = t101;
        f3 = t102;
    }
    t56 = *G<u32>(r7);
    t57 = *G<u32>(t56 + 4);
    r0 = t56;
    r4 = 0;
    r5 = t57;
L_120068:
    t58 = (u32)sub_314640((r5 + ((r4 + (r4 << 4)) << 2)) + 0x34, 0, r2);
    t60 = (u32)sub_314558(*G<u32>(r5 + 0x2c), (r5 + ((r4 + (r4 << 4)) << 2)) + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_120068 = (s32)(r4 + 1) < (s32)6;
    r0 = t60;
    r6 = r5 + ((r4 + (r4 << 4)) << 2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_120068) goto L_120068;
    t61 = *G<u32>(r8);
    r12 = t61;
    if (t61 != 0) {
        t62 = fcallx(r12, 0x10000, 0x100, 0, r5, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t62;
        r14 = 0;
    }
    t63 = *G<u32>(r7);
    t64 = *G<u32>(r8);
    t65 = *G<u32>(t63 + 8);
    r0 = t63;
    r12 = t64;
    r3 = t65;
    if (t64 != 0) {
        t66 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r1 = 0;
        r0 = t66;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7) = r10;
    return r0;
}

// 0x1200e8: machine-generated draft
// not decompiled yet: sub_3143F8, sub_3144C0, sub_314558, sub_314640, sub_322234
GFUNC(0x1200e8, u32, sub_1200E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{};
    bool cnd_1201f4{};
    *G<u32>(0x54cfdc) = r0;
    t1 = (u32)sub_322234(r0, 0x8ac);
    t3 = (u32)sub_3144C0(0, 0, 0, 0, f0, 0.0f, 0, 0, f2);
    *G<u32>(*G<u32>(0x54cfdc)) = t3;
    t5 = (u32)sub_3143F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t6 = *G<u32>(0x54cfdc);
    *G<u32>(t6 + 4) = t5;
    t7 = *G<u32>(0x541174);
    r9 = 0xffffffff;
    r6 = 0x54cfdc;
    r1 = t6;
    r0 = 0x541174;
    r2 = 0;
    r3 = 0;
    r12 = t7;
    r14 = 0;
    r4 = 0;
    r5 = ((t7 == 0) ? 0 : r5);
    if (t7 != 0) {
        t8 = fcall(r12, 0x10000, 0x100, 0, 0x9c);
        t40 = xr.s3;
        t39 = xr.s2;
        t38 = xr.s1;
        t37 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r14 = 0;
        f0 = t37;
        f1 = t38;
        f2 = t39;
        f3 = t40;
        r5 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_322234(r0, 0x9c);
            t10 = xr.r1;
            *G<u32>(r5) = r4;
            r1 = t10;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = *G<u32>(r6);
    *G<u32>(t11 + 8) = r5;
    t12 = *G<u32>(t11);
    r1 = t11;
    r7 = 0x541178;
    r4 = t12;
    if (t12 == 0) goto L_1201e0;
    t13 = *G<u32>(r1 + 4);
    r0 = t13;
    r9 = (((t13 != 0) && (r5 != 0)) ? 0 : r9);
    if ((t13 == 0) || (r5 == 0)) goto L_1201ac;
L_12018c:
    *G<u32>(r6 + 4) = 1;
    t16 = (u32)sub_322234(*G<u32>(*G<u32>(r6) + 8), 0x9c);
    return r9;
L_1201ac:
    t18 = (u32)sub_314640(r4 + 0x34, 0, r2);
    t20 = (u32)sub_314558(*G<u32>(r4 + 0x2c), r4 + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    t21 = *G<u32>(r7);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t21;
    r14 = 0;
    if (t21 != 0) {
        t22 = fcall(r12, 0x10000, 0x100, 0, r4);
        t44 = xr.s3;
        t43 = xr.s2;
        t42 = xr.s1;
        t41 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t22;
        r14 = 0;
        f0 = t41;
        f1 = t42;
        f2 = t43;
        f3 = t44;
    }
L_1201e0:
    t23 = *G<u32>(r6);
    t24 = *G<u32>(t23 + 4);
    r0 = t23;
    r4 = t24;
    r5 = ((t24 != 0) ? 0 : r5);
    if (t24 != 0) {
    L_1201f4:
        t25 = (u32)sub_314640((r4 + ((r5 + (r5 << 4)) << 2)) + 0x34, 0, r2);
        t27 = (u32)sub_314558(*G<u32>(r4 + 0x2c), (r4 + ((r5 + (r5 << 4)) << 2)) + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_1201f4 = (s32)(r5 + 1) < (s32)6;
        r0 = t27;
        r8 = r4 + ((r5 + (r5 << 4)) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_1201f4) goto L_1201f4;
        t28 = *G<u32>(r7);
        r12 = t28;
        if (t28 != 0) {
            t29 = fcall(r12, 0x10000, 0x100, 0, r4);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t29;
            r14 = 0;
        }
    }
    t30 = *G<u32>(r6);
    t31 = *G<u32>(t30 + 8);
    r0 = t30;
    r3 = t31;
    if (t31 != 0) {
        t32 = *G<u32>(r7);
        r12 = t32;
        if (t32 == 0) goto L_12018c;
        t33 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t33;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(r7);
    r12 = t34;
    if (t34 == 0) goto L_12018c;
    t36 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r6));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t36;
    r14 = 0;
    goto L_12018c;
}

// 0x12029c: machine-generated draft
// not decompiled yet: sub_12B034, sub_12BFDC
GFUNC(0x12029c, u32, sub_12029C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_120378{};
    t1 = *G<u32>(0x54cfb4);
    t2 = *G<u32>(t1 + 8);
    r1 = 0;
    r8 = r0;
    r7 = t1;
    r0 = t2;
    if ((t2 & 0x80) == 0) {
        r5 = 0x54cfdc;
        r4 = 0;
        r6 = r7 + 0x58;
        r9 = 1;
    L_1202cc:
        t3 = *G<u32>(r8 + ((u32)((s32)(r4 + 0xa) >> 5) << 2));
        r0 = t3;
        r3 = (r4 + 0xa) & 0x1f;
        r2 = (u32)((s32)(r4 + 0xa) >> 5);
        if ((t3 & lslr(r9, ((r4 + 0xa) & 0x1f))) != 0) {
            t4 = *G<u8>((r6 + r4) + 0xaf);
            r0 = r6 + (r4 << 2);
            if (t4 != 0) {
                t5 = *G<u32>(r0 + 0x10);
                r0 = *G<u32>(r5);
                if (t5 != 0) {
                    t7 = *G<u32>((r0 + (r4 << 2)) + 0x81c);
                    r0 = t7;
                    if (t7 == 0) goto L_120374;
                    t9 = (u32)sub_12BFDC(*G<u32>(r0), r4);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_120374;
                }
                t11 = (u32)sub_12BFDC(*G<u32>(r0 + 4), r4);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t12 = *G<u32>(r0 + 4);
                r0 = *G<u32>(r5);
                if (t12 != 0) {
                    t14 = *G<u32>((r0 + (r4 << 2)) + 0x810);
                    r0 = t14;
                    if (t14 == 0) goto L_120374;
                }
                t16 = (u32)sub_12B034(*G<u32>(r0), r4);
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_120374:
            r1 = 1;
        }
        cnd_120378 = (s32)(r4 + 1) < (s32)3;
        r4 = r4 + 1;
        if (cnd_120378) goto L_1202cc;
        if (r1 != 0) {
            t17 = *G<u32>(r7 + 0x770);
            r12 = t17;
            if ((t17 & 7) != 0) {
                t18 = *G<u32>(0x54cc90);
                t19 = *G<u32>(0x54cc94);
                r0 = 0x54cc90;
                r3 = 0x54cc94;
                r2 = t18;
                r1 = t19;
                if (t19 > t18) {
                    *G<u32>(r2 + 4) = 0x10080;
                    *G<u32>(r2) = r12;
                    *G<u32>(r0) = r2 + 8;
                    r4 = 0x10080;
                    r5 = r2 + 8;
                }
                t20 = *G<u32>(r3);
                t21 = *G<u32>(r0);
                r1 = t20;
                r2 = t21;
                if (t21 < t20) {
                    *G<u32>(r2 + 4) = 0x50080;
                    *G<u32>(r2) = 0x10000;
                    *G<u32>(r0) = r2 + 8;
                    r3 = 0x50080;
                    r4 = 0x10000;
                    r12 = r2 + 8;
                }
            }
        }
    }
    return r0;
}

// 0x120408: machine-generated draft
// not decompiled yet: sub_314308
GFUNC(0x120408, u32, sub_120408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t22{}, t23{}, t24{};
    bool cnd_1204ec{};
    t1 = *G<u32>(0x54cfe4);
    r8 = 0x54cfe4;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x54cfb4);
        r0 = 0x54cfb4;
        r5 = 0x541178;
        r6 = 0;
        r9 = t2;
    L_12042c:
        t3 = *G<u32>(r8);
        t4 = *G<u32>(t3 + (r6 << 2));
        r0 = t3;
        r4 = t4;
        if (t4 != 0) {
        L_12043c:
            t5 = *G<u32>(r4 + 4);
            t6 = *G<u32>(r4 + 0xc);
            r0 = t5;
            r7 = t6;
            if (t5 != 0) {
                if (r0 != 1) goto L_1204e4;
            } else {
                t7 = *G<u32>(r4 + 8);
                r0 = t7;
                if (t7 != 0) {
                    t8 = (u32)sub_314308(r4, 0, 0, 0, f0);
                    t9 = *G<u32>(r5);
                    r0 = t8;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r12 = t9;
                    r14 = 0;
                    if (t9 == 0) goto L_1204e4;
                    t11 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r4 + 8));
                    t22 = xr.s0;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t11;
                    r14 = 0;
                    f0 = t22;
                }
                t12 = *G<u32>(r5);
                r12 = t12;
                if (t12 == 0) goto L_1204e4;
                goto L_1204d0;
            }
            t13 = *G<u32>(r4 + 8);
            r3 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r5);
                r12 = t14;
                if (t14 == 0) goto L_1204e4;
                t15 = fcall(r12, 0x10000, 0x100, 0, r3);
                t23 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t15;
                r3 = 0;
                r14 = 0;
                f0 = t23;
            }
            t16 = *G<u32>(r5);
            r12 = t16;
            if (t16 == 0) goto L_1204e4;
        L_1204d0:
            t17 = fcall(r12, 0x10000, 0x100, 0, r4);
            t24 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t17;
            r14 = 0;
            f0 = t24;
        L_1204e4:
            r4 = r7;
            if (r7 != 0) goto L_12043c;
        }
        cnd_1204ec = (s32)(r6 + 1) < (s32)0x200;
        r6 = r6 + 1;
        if (cnd_1204ec) goto L_12042c;
        t18 = *G<u32>(r5);
        r12 = t18;
        if (t18 != 0) {
            t21 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(*G<u32>(r8) + 0x800));
            r0 = t21;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r9 + 0x5dc) = 0;
        *G<u32>(r9 + 0x5d8) = 0;
        *G<u32>(r8) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x12053c: machine-generated draft
// not decompiled yet: sub_314258, sub_322234
GFUNC(0x12053c, u32, sub_12053C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(0x54cfe4) = r0;
    t1 = (u32)sub_322234(r0, 0x854);
    t3 = (u32)sub_314258(0, 0, 0, 0, f0);
    t4 = *G<u32>(0x54cfe4);
    *G<u32>(t4 + 0x800) = t3;
    r4 = 0x54cfe4;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = t4;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(r4 + 4) = 1;
        return 0;
    }
    t5 = *G<u32>(0x541178);
    r0 = 0x541178;
    r12 = t5;
    if (t5 != 0) {
        t6 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = 0;
    return 0xffffffff;
}

// 0x1205b0: machine-generated draft
GFUNC(0x1205b0, u32, sub_1205B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x541170);
    if (t1 != 0) { *G<u32>(0x541170) = ((t1 != 0) ? 0 : t1); }
    return 0x541170;
}

// 0x1205cc: machine-generated draft
// not decompiled yet: sub_12AB28, sub_12AB34, sub_12AC10, sub_3183CC
GFUNC(0x1205cc, u32, sub_1205CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t7{};
    *G<u32>(0x541170) = r0;
    t1 = (u32)sub_12AC10(r0);
    t3 = (u32)sub_12AB28(*G<u32>(0x541170) + 4);
    t5 = (u32)sub_3183CC(*G<u32>(0x541170) + 8, 0, 0, 0);
    t7 = (u32)sub_12AB34(*G<u32>(0x541170) + 0xc, 0, 0, 0, f0);
    return 0;
}

// 0x12060c: machine-generated draft
// not decompiled yet: sub_314308
GFUNC(0x12060c, u32, sub_12060C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t34{}, t35{}, t36{};
    bool cnd_12060c{}, cnd_1206e4{}, cnd_1207fc{};
    t1 = *G<u32>(0x54cfb4);
    cnd_12060c = (s32)r0 <= (s32)0;
    r6 = 0;
    r7 = r1;
    r9 = r0;
    r5 = t1;
    r0 = 0x54cfb4;
    if (!(cnd_12060c)) {
        r11 = 0x54cfe4;
        r10 = 0x541178;
        r8 = 0;
    L_120634:
        t2 = *G<u32>(r7 + (r6 << 2));
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r11);
            t4 = *G<u32>(t3 + (((r0 << 0x17) >> 0x17) << 2));
            r1 = t3;
            r3 = (r0 << 0x17) >> 0x17;
            r2 = 0;
            r4 = t4;
            if (t4 != 0) {
            L_12065c:
                t5 = *G<u32>(r4);
                r3 = t5;
                if (r0 > t5) {
                    t6 = *G<u32>(r4 + 0xc);
                    r2 = r4;
                    r4 = t6;
                    if (t6 != 0) goto L_12065c;
                } else {
                    if (r4 != 0) {
                        if (r3 == r0) {
                            t7 = *G<u32>(r5 + 0x5e0);
                            if (t7 == r0) { *G<u32>(r1 + 0x804) = r0; }
                            r3 = t7;
                            if (t7 != r0) {
                                t8 = *G<u32>(r5 + 0x5dc);
                                r3 = t8;
                                if (t8 == r0) {
                                    t9 = *G<u32>(r5);
                                    *G<u32>(r5) = t9 | 2;
                                    *G<u32>(r5 + 0x5dc) = r8;
                                    *G<u32>(r1 + 0x808) = r8;
                                    r0 = t9 | 2;
                                }
                                t10 = *G<u32>(r7 + (r6 << 2));
                                t11 = *G<u32>(r5 + 0x5d8);
                                r0 = t10;
                                r3 = t11;
                                if (t11 == t10) {
                                    t12 = *G<u32>(r5);
                                    *G<u32>(r5) = t12 | 2;
                                    *G<u32>(r5 + 0x5d8) = r8;
                                    *G<u32>(r1 + 0x80c) = r8;
                                    r0 = t12 | 2;
                                }
                                r0 = 0;
                            L_1206e4:
                                t13 = *G<u32>(r7 + (r6 << 2));
                                t14 = *G<u32>((r5 + ((r0 + (r0 << 1)) << 3)) + 0x468);
                                if (t14 == t13) { *G<u32>(((t14 == t13) ? (r1 + (r0 << 2)) : t14) + 0x810) = r8; }
                                t15 = *G<u32>(r7 + (r6 << 2));
                                t16 = *G<u32>((r5 + ((r0 + (r0 << 1)) << 3)) + 0x480);
                                if (t16 == t15) { *G<u32>(((t16 == t15) ? (r1 + (r0 << 2)) : t16) + 0x814) = r8; }
                                cnd_1206e4 = (s32)(r0 + 2) < (s32)0x10;
                                r14 = t13;
                                r3 = ((t16 == t15) ? (r1 + (r0 << 2)) : t16);
                                r12 = t15;
                                r0 = r0 + 2;
                                if (cnd_1206e4) goto L_1206e4;
                                t17 = *G<u32>(r11 + 4);
                                t18 = *G<u32>(r7 + (r6 << 2));
                                if (t18 < t17) { *G<u32>(r11 + 4) = t18; }
                                if (r2 != 0) { t19 = *G<u32>(r4 + 0xc); }
                                if (r2 != 0) { *G<u32>(r2 + 0xc) = ((r2 != 0) ? t19 : t18); }
                                r3 = t17;
                                r0 = ((r2 != 0) ? t19 : t18);
                                if (r2 == 0) goto L_120758;
                            L_120740:
                                t20 = *G<u32>(r4 + 4);
                                r0 = t20;
                                if (t20 == 0) goto L_120770;
                                if (r0 != 1) goto L_1207fc;
                                goto L_1207b4;
                            L_120758:
                                t22 = *G<u32>(*G<u32>(r1 + (((r0 << 0x17) >> 0x17) << 2)) + 0xc);
                                *G<u32>(r1 + (((r0 << 0x17) >> 0x17) << 2)) = t22;
                                r0 = (r0 << 0x17) >> 0x17;
                                r2 = t22;
                                goto L_120740;
                            L_120770:
                                t23 = *G<u32>(r4 + 8);
                                r0 = t23;
                                if (t23 != 0) {
                                    t24 = (u32)sub_314308(r4, 0, 0, 0, f0);
                                    t25 = *G<u32>(r10);
                                    r0 = t24;
                                    r1 = 0;
                                    r2 = 0;
                                    r3 = 0;
                                    r12 = t25;
                                    r14 = 0;
                                    if (t25 == 0) goto L_1207fc;
                                    t27 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r4 + 8));
                                    t34 = xr.s0;
                                    r3 = 0;
                                    r2 = 0;
                                    r1 = 0;
                                    r0 = t27;
                                    r14 = 0;
                                    f0 = t34;
                                }
                                t28 = *G<u32>(r10);
                                r12 = t28;
                                if (t28 == 0) goto L_1207fc;
                                goto L_1207e8;
                            L_1207b4:
                                t29 = *G<u32>(r4 + 8);
                                r3 = t29;
                                if (t29 != 0) {
                                    t30 = *G<u32>(r10);
                                    r12 = t30;
                                    if (t30 == 0) goto L_1207fc;
                                    t31 = fcall(r12, 0x10000, 0x100, 0, r3);
                                    t35 = xr.s0;
                                    r2 = 0;
                                    r1 = 0;
                                    r0 = t31;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t35;
                                }
                                t32 = *G<u32>(r10);
                                r12 = t32;
                                if (t32 == 0) goto L_1207fc;
                            L_1207e8:
                                t33 = fcall(r12, 0x10000, 0x100, 0, r4);
                                t36 = xr.s0;
                                r3 = 0;
                                r2 = 0;
                                r1 = 0;
                                r0 = t33;
                                r14 = 0;
                                f0 = t36;
                            }
                        }
                    }
                }
            }
        }
    L_1207fc:
        cnd_1207fc = (s32)(r6 + 1) < (s32)r9;
        r6 = r6 + 1;
        if (cnd_1207fc) goto L_120634;
    }
    return r0;
}

// 0x120818: machine-generated draft
// not decompiled yet: sub_3168E8
GFUNC(0x120818, u32, sub_120818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    bool cnd_120824{};
    if (r0 != 0x20000) {
        cnd_120824 = r0 != 0x30000;
        r0 = ((r0 != 0x30000) ? 0 : r0);
        if (!(cnd_120824)) {
            t1 = (u32)sub_3168E8();
            r0 = 0x1f5fffff;
            r14 = 0;
        }
        return r0;
    }
    t2 = (u32)sub_3168E8();
    return 0x1f2fffff;
}

// 0x120854: machine-generated draft
// not decompiled yet: sub_3168E8
GFUNC(0x120854, u32, sub_120854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    bool cnd_120860{};
    if (r0 == 0x20000) goto L_120884;
    cnd_120860 = r0 != 0x30000;
    r0 = ((r0 != 0x30000) ? 0 : r0);
    if (cnd_120860) goto L_120880;
    t1 = (u32)sub_3168E8();
    r0 = ((t1 != 0) ? 0x280000 : t1);
    r14 = 0;
    if (t1 != 0) goto L_120880;
L_12087c:
    r0 = 0x300000;
L_120880:
    return r0;
L_120884:
    t2 = (u32)sub_3168E8();
    r0 = ((t2 != 0) ? 0x180000 : t2);
    r14 = 0;
    if (t2 == 0) goto L_12087c;
    return r0;
}

// 0x12089c: machine-generated draft
// not decompiled yet: sub_125910
GFUNC(0x12089c, u32, sub_12089C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{};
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
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    t4 = (u32)sub_125910(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t4;
}

// 0x1208bc: machine-generated draft
// not decompiled yet: sub_31418C
GFUNC(0x1208bc, u32, sub_1208BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x5d4d50);
    t2 = *G<u32>(t1 + 0x28);
    t3 = *G<u32>(t1 + 0x18);
    t4 = *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 0xc);
    r0 = t1;
    r1 = t3 + (((t2 << 3) - t2) << 2);
    r2 = t4;
    if ((t4 & 2) == 0) {
        t5 = *G<u32>(r1 + 8);
        t6 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t5 + t6;
        r1 = t5 + t6;
        r2 = t6;
    }
    return sub_31418C(0, 0, 0, r3);
}

// 0x1208fc: machine-generated draft
GFUNC(0x1208fc, u32, sub_1208FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{};
    t1 = *G<u32>(0x5d4e0c);
    if (t1 != 0) { t2 = fcallx(t1, ((t1 != 0) ? 0x400 : r0), t1, r2, r3, f0, f1); }
    t3 = *G<u32>(0x5d4e04);
    t4 = (u64)(s64)(s32)0x40000001 * (s64)(s32)(t3 + 1);
    t5 = ((u32)((s32)(u32)(t4 >> 32) >> 0x1d) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t4 >> 32) >> 0x1d) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 0x1f);
    *G<u32>(0x5d4e04) = (t3 + 1) + t5;
    return (t3 + 1) + t5;
}

// 0x120940: machine-generated draft
GFUNC(0x120940, u32, sub_120940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{};
    t1 = *G<u32>(0x5d4e10);
    if (t1 != 0) { t2 = fcallx(t1, ((t1 != 0) ? 0x401 : r0), t1, r2, r3, f0, f1); }
    t3 = *G<u32>(0x5d4e08);
    t4 = (u64)(s64)(s32)0x40000001 * (s64)(s32)(t3 + 1);
    t5 = ((u32)((s32)(u32)(t4 >> 32) >> 0x1d) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t4 >> 32) >> 0x1d) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 0x1f);
    *G<u32>(0x5d4e08) = (t3 + 1) + t5;
    return (t3 + 1) + t5;
}

// 0x120988: machine-generated draft
// not decompiled yet: sub_31418C
GFUNC(0x120988, u32, sub_120988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31418C(0, 0, 0, r3);
}

// 0x12098c: machine-generated draft
// not decompiled yet: sub_31418C
GFUNC(0x12098c, u32, sub_12098C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31418C(0, 0, 0, r3);
}

// 0x120990: machine-generated draft
// not decompiled yet: sub_31418C
GFUNC(0x120990, u32, sub_120990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31418C(0, 0, 0, r3);
}

// 0x120994: machine-generated draft
GFUNC(0x120994, u32, sub_120994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t8{}, t9{};
    bool cnd_120a78{}, cnd_120ad0{}, cnd_120adc{}, cnd_120aec{}, cnd_120af8{}, cnd_120b14{}, cnd_120b20{}, cnd_120b2c{}, cnd_120b38{}, cnd_120b58{}, cnd_120bbc{};
    u32 fl_120aaca{}, fl_120aacb{}, fl_120ac0a{}, fl_120ac0b{}, fl_120b58a{}, fl_120b58b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x54cfb4);
    t2 = *G<u32>(t1 + 0x28);
    r0 = f2u(((float)(s32)t2 * 0.5f));
    f1 = 0.5f;
    r1 = t1;
    f0 = (float)(s32)t2 * 0.5f;
    r2 = f2u(((float)(s32)t2 * 0.5f)) & 0x7fffffff;
    if ((f2u(((float)(s32)t2 * 0.5f)) & 0x7fffffff) != 0) {
        r2 = ((r0 << 1) >> 0x18) - 0x40;
    }
    t3 = *G<u32>(0x54cc90);
    t4 = (((s32)r2 >= (s32)0) ? ((((s32)r2 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r2 << 0x10)) : r2) | ((r0 >> 0x1f) << 0x17)) : (((s32)r2 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r2 << 0x10)) : r2));
    t5 = *G<u32>(0x54cc94);
    r3 = t3;
    r12 = 0x54cc90;
    r5 = 0x54cc94;
    r2 = (((s32)r2 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t4);
    r0 = t5;
    if (t3 < t5) {
        *G<u32>(r3) = r2;
        *G<u32>(r3 + 4) = 0xf0041;
        *G<u32>(r12) = r3 + 8;
        r4 = 0xf0041;
        r6 = r3 + 8;
    }
    t6 = *G<u32>(r1 + 0x2c);
    r0 = f2u(((float)(s32)t6 * f1));
    f0 = (float)(s32)t6 * f1;
    r2 = f2u(((float)(s32)t6 * f1)) & 0x7fffffff;
    if ((f2u(((float)(s32)t6 * f1)) & 0x7fffffff) != 0) {
        r2 = ((r0 << 1) >> 0x18) - 0x40;
    }
    t7 = (((s32)r2 >= (s32)0) ? ((((s32)r2 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r2 << 0x10)) : r2) | ((r0 >> 0x1f) << 0x17)) : ((r0 << 9) >> 0x10));
    t8 = *G<u32>(r5);
    t9 = *G<u32>(r12);
    r3 = (((s32)r2 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t7);
    r0 = t8;
    r2 = t9;
    if (t9 < t8) {
        *G<u32>(r2) = r3;
        *G<u32>(r2 + 4) = 0xf0043;
        *G<u32>(r12) = r2 + 8;
        r4 = 0xf0043;
        r6 = r2 + 8;
    }
    t10 = *G<u32>(r1 + 0x28);
    if (t10 != 0) { t11 = *G<u32>(r1 + 0x2c); }
    cnd_120a78 = (t10 == 0) || (((t10 != 0) ? t11 : r2) == 0);
    r0 = t10;
    r2 = ((t10 != 0) ? t11 : r2);
    if (!(cnd_120a78)) {
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r2;
        r11 = 0x3747ae14;
        r6 = 0x36999999;
        f1 = 2.0f;
        r0 = 0;
        r14 = 0x3647ae14;
        r4 = fr + 0;
        r7 = 0x42;
    L_120aac:
        t12 = *G<u32>(r4 + (r0 << 2));
        if (t12 == 0x280) { *G<u32>(r4 + (r0 << 2)) = r6; }
        fl_120aaca = t12;
        fl_120aacb = 0x280;
        r2 = t12;
        if (t12 != 0x280) {
            if ((s32)fl_120aaca <= (s32)fl_120aacb) {
                if (r2 == 0x190) { *G<u32>(r4 + (r0 << 2)) = r11; }
                fl_120ac0a = r2;
                fl_120ac0b = 0x190;
                if (r2 == 0x190) goto L_120b94;
                if ((s32)fl_120ac0a <= (s32)fl_120ac0b) {
                    cnd_120ad0 = r2 == 0xf0;
                    r2 = ((r2 == 0xf0) ? 0x38111111 : r2);
                    if (cnd_120ad0) goto L_120b90;
                    cnd_120adc = r2 == 0x140;
                    r2 = ((r2 == 0x140) ? 0x37999999 : r2);
                    if (cnd_120adc) goto L_120b90;
                    goto L_120b38;
                }
                cnd_120aec = r2 == 0x1e0;
                r2 = ((r2 == 0x1e0) ? 0x37111111 : r2);
                if (cnd_120aec) goto L_120b90;
                cnd_120af8 = r2 == 0x258;
                r2 = ((r2 == 0x258) ? 0x36b4e81b : r2);
                if (cnd_120af8) goto L_120b90;
            } else {
                if (r2 == 0x320) { *G<u32>(r4 + (r0 << 2)) = r14; }
                if (r2 == 0x320) goto L_120b94;
                cnd_120b14 = r2 == 0x400;
                r2 = ((r2 == 0x400) ? 0x36000000 : r2);
                if (cnd_120b14) goto L_120b90;
                cnd_120b20 = r2 == 0x4b0;
                r2 = ((r2 == 0x4b0) ? 0x35b4e81b : r2);
                if (cnd_120b20) goto L_120b90;
                cnd_120b2c = r2 == 0x500;
                r2 = ((r2 == 0x500) ? 0x35999999 : r2);
                if (cnd_120b2c) goto L_120b90;
            }
        L_120b38:
            t13 = (((f2u((f1 / (float)r2)) & 0x7fffffff) == 0) ? (f2u((f1 / (float)r2)) << 9) : r8);
            cnd_120b38 = (f2u((f1 / (float)r2)) & 0x7fffffff) == 0;
            f0 = f1 / (float)r2;
            f2 = (float)r2;
            r3 = f2u((f1 / (float)r2)) & 0x7fffffff;
            r8 = (((f2u((f1 / (float)r2)) & 0x7fffffff) == 0) ? (t13 >> 9) : t13);
            r2 = f2u((f1 / (float)r2));
            if (!(cnd_120b38)) {
                t14 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2) << 0x1e) : (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2));
                cnd_120b58 = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
                fl_120b58a = ((r2 << 1) >> 0x18) - 0x40;
                fl_120b58b = 0;
                r3 = ((r2 << 1) >> 0x18) - 0x40;
                r8 = (r2 << 9) >> 9;
                r2 = t14;
                if (cnd_120b58) goto L_120b88;
            }
            r2 = (r8 | (r3 << 0x17)) | ((r2 >> 0x1f) << 0x1e);
            r3 = r8 | (r3 << 0x17);
        L_120b88:
            *G<u32>(r4 + (r0 << 2)) = r2;
            r2 = r2 << 1;
        L_120b90:
            *G<u32>(r4 + (r0 << 2)) = r2;
        }
    L_120b94:
        t15 = *G<u32>(r5);
        t16 = *G<u32>(r12);
        r2 = t15;
        r3 = t16;
        if (t16 < t15) {
            t17 = *G<u32>(r4 + (r0 << 2));
            *G<u32>(r3) = t17;
            *G<u32>(r3 + 4) = (r7 + (r0 << 1)) | 0xf0000;
            *G<u32>(r12) = r3 + 8;
            r8 = t17;
            r9 = (r7 + (r0 << 1)) | 0xf0000;
            r10 = r3 + 8;
        }
        cnd_120bbc = (s32)(r0 + 1) < (s32)2;
        r0 = r0 + 1;
        if (cnd_120bbc) goto L_120aac;
    }
    t18 = *G<u32>(r12);
    t19 = *G<u32>(r5);
    r2 = t18;
    r0 = t19;
    if (t18 < t19) {
        t20 = *G<u32>(r1 + 0x20);
        t21 = *G<u32>(r1 + 0x24);
        *G<u32>(r2 + 4) = 0xf0068;
        *G<u32>(r2) = t20 | (t21 << 0x10);
        *G<u32>(r12) = r2 + 8;
        r4 = r2 + 8;
        r3 = 0xf0068;
        r6 = t20 | (t21 << 0x10);
    }
    t22 = *G<u32>(r5);
    t23 = *G<u32>(r12);
    r0 = t22;
    r2 = t23;
    if (t23 < t22) {
        t24 = *G<u32>(0x54cfbc);
        *G<u32>(r2) = t24;
        *G<u32>(r2 + 4) = 0x30107;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x54cfbc;
        r4 = 0x30107;
        r6 = r2 + 8;
        r3 = t24;
    }
    t25 = *G<u32>(r12);
    t26 = *G<u32>(r5);
    r2 = t25;
    r0 = t26;
    if (t25 < t26) {
        t27 = *G<u32>(0x54cfd8);
        *G<u32>(r2 + 4) = 0x80126;
        *G<u32>(r2) = t27;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x54cfd8;
        r3 = 0x80126;
        r6 = r2 + 8;
        r4 = t27;
    }
    t28 = *G<u8>(r1 + 0x64f);
    r0 = t28;
    r7 = 0x10062;
    r2 = 0;
    r4 = 0x10118;
    if (t28 != 0) {
        t29 = *G<u32>(r5);
        t30 = *G<u32>(r12);
        r0 = t29;
        r3 = t30;
        r6 = 1;
        if (t30 < t29) {
            *G<u32>(r3) = r6;
            *G<u32>(r3 + 4) = r7;
            *G<u32>(r12) = r3 + 8;
            r8 = r3 + 8;
        }
        t31 = *G<u32>(r5);
        t32 = *G<u32>(r12);
        r0 = t31;
        r3 = t32;
        if (t32 >= t31) goto L_120d34;
        *G<u32>(r3 + 4) = r4;
        *G<u32>(r3) = r6;
        *G<u32>(r12) = r3 + 8;
        r7 = r3 + 8;
    } else {
        t33 = *G<u32>(r12);
        t34 = *G<u32>(r5);
        r3 = t33;
        r0 = t34;
        if (t33 < t34) {
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r7;
            *G<u32>(r12) = r3 + 8;
            r6 = r3 + 8;
        }
        t35 = *G<u32>(r5);
        t36 = *G<u32>(r12);
        r0 = t35;
        r3 = t36;
        if (t36 < t35) {
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r4;
            *G<u32>(r12) = r3 + 8;
            r6 = r3 + 8;
        }
    }
L_120d34:
    t37 = *G<u32>(r12);
    t38 = *G<u32>(r5);
    r0 = t37;
    r3 = t38;
    if (t37 < t38) {
        t39 = *G<u32>(0x54cfd0);
        *G<u32>(r0) = t39;
        *G<u32>(r0 + 4) = 0x10061;
        *G<u32>(r12) = r0 + 8;
        r3 = 0x54cfd0;
        r6 = 0x10061;
        r7 = r0 + 8;
        r4 = t39;
    }
    t40 = *G<u32>(r12);
    t41 = *G<u32>(r5);
    r0 = t40;
    r3 = t41;
    if (t40 < t41) {
        t42 = *G<u32>(0x54cfd4);
        *G<u32>(r0) = t42;
        *G<u32>(r0 + 4) = 0x7006a;
        *G<u32>(r12) = r0 + 8;
        r3 = 0x54cfd4;
        r6 = 0x7006a;
        r7 = r0 + 8;
        r4 = t42;
    }
    t43 = *G<u32>(r12);
    t44 = *G<u32>(r5);
    r3 = t43;
    r0 = t44;
    if (t43 < t44) {
        t45 = *G<u32>(0x54cfc8);
        *G<u32>(r3) = t45;
        *G<u32>(r3 + 4) = 0xf0102;
        *G<u32>(r12) = r3 + 8;
        r0 = 0x54cfc8;
        r6 = 0xf0102;
        r7 = r3 + 8;
        r4 = t45;
    }
    t46 = *G<u8>(r1 + 0x64d);
    r0 = t46;
    r4 = 0x20100;
    if (t46 != 0) {
        t47 = *G<u32>(r5);
        t48 = *G<u32>(r12);
        r0 = t47;
        r3 = t48;
        if (t48 >= t47) goto L_120e34;
        *G<u32>(r3) = r2;
        *G<u32>(r3 + 4) = r4;
        *G<u32>(r12) = r3 + 8;
        r6 = r3 + 8;
    } else {
        t49 = *G<u32>(r12);
        t50 = *G<u32>(r5);
        r0 = t49;
        r3 = t50;
        if (t49 < t50) {
            t51 = *G<u8>(r1 + 0x64c);
            if (t51 != 0) { t52 = *G<u32>(((t51 != 0) ? 0x54cfb8 : t51)); }
            *G<u32>(r0) = ((t51 != 0) ? t52 : ((t51 == 0) ? 0x1010000 : r6));
            *G<u32>(r0 + 4) = 0xf0101;
            *G<u32>(r12) = r0 + 8;
            r3 = ((t51 != 0) ? 0x54cfb8 : t51);
            r7 = 0xf0101;
            r8 = r0 + 8;
            r6 = ((t51 != 0) ? t52 : ((t51 == 0) ? 0x1010000 : r6));
        }
        t53 = *G<u32>(r5);
        t54 = *G<u32>(r12);
        r3 = t53;
        r0 = t54;
        if (t53 > t54) {
            *G<u32>(r0 + 4) = r4;
            *G<u32>(r0) = 0x100;
            *G<u32>(r12) = r0 + 8;
            r6 = 0x100;
            r7 = r0 + 8;
        }
    }
L_120e34:
    t55 = *G<u8>(r1 + 0x3c);
    r0 = *G<u32>(r5);
    r4 = 0xf0040;
    if (t55 != 0) {
        t57 = *G<u32>(r12);
        r2 = t57;
        if (t57 >= r0) goto L_120eb0;
        t58 = *G<u32>(r1 + 0x38);
        t59 = *G<u32>(r1 + 0x34);
        t60 = (((t58 - 0x400) != 4) ? 0 : (((t58 - 0x400) == 4) ? 1 : t58)) != (((t59 - 0x900) != 1) ? 0 : (((t59 - 0x900) == 1) ? 1 : t59));
        t61 = ((t60 != 0) ? 2 : (((t59 - 0x900) != 1) ? 0 : (((t59 - 0x900) == 1) ? 1 : t59)));
        t62 = (((t58 - 0x400) != 4) ? 0 : (((t58 - 0x400) == 4) ? 1 : t58)) == (((t59 - 0x900) != 1) ? 0 : (((t59 - 0x900) == 1) ? 1 : t59));
        *G<u32>(r2) = ((t62 != 0) ? 1 : t61);
        *G<u32>(r2 + 4) = r4;
        *G<u32>(r12) = r2 + 8;
        r0 = (((t58 - 0x400) != 4) ? 0 : (((t58 - 0x400) == 4) ? 1 : t58));
        r3 = ((t62 != 0) ? 1 : t61);
        r6 = r2 + 8;
    } else {
        t63 = *G<u32>(r12);
        r3 = t63;
        if (t63 < r0) {
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r4;
            *G<u32>(r12) = r3 + 8;
            r6 = r3 + 8;
        }
    }
L_120eb0:
    t64 = *G<u32>(r12);
    t65 = *G<u32>(r5);
    r2 = t64;
    r0 = t65;
    if (t64 < t65) {
        t66 = *G<u8>(r1 + 0x693);
        *G<u32>(r2) = ((t66 == 0) ? 0 : ((t66 != 0) ? 1 : r3));
        *G<u32>(r2 + 4) = 0x1011b;
        *G<u32>(r12) = r2 + 8;
        r0 = t66;
        r4 = 0x1011b;
        r6 = r2 + 8;
        r3 = ((t66 == 0) ? 0 : ((t66 != 0) ? 1 : r3));
    }
    t67 = *G<u32>(r12);
    t68 = *G<u32>(r5);
    r2 = t67;
    r0 = t68;
    if (t68 > t67) {
        t69 = *G<u32>(0x54cfc0);
        *G<u32>(r2) = t69;
        *G<u32>(r2 + 4) = 0xf0105;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x54cfc0;
        r4 = 0xf0105;
        r6 = r2 + 8;
        r3 = t69;
    }
    t70 = *G<u32>(r12);
    t71 = *G<u32>(r5);
    r2 = t70;
    r0 = t71;
    if (t70 < t71) {
        t72 = *G<u32>(0x54cfc4);
        *G<u32>(r2) = t72;
        *G<u32>(r2 + 4) = 0xf0106;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x54cfc4;
        r4 = 0xf0106;
        r6 = r2 + 8;
        r3 = t72;
    }
    t73 = *G<u32>(r5);
    t74 = *G<u32>(r12);
    r0 = t73;
    r2 = t74;
    if (t74 < t73) {
        t75 = *G<u32>(0x54cfcc);
        *G<u32>(r2) = t75;
        *G<u32>(r2 + 4) = 0xf0103;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x54cfcc;
        r4 = 0xf0103;
        r5 = r2 + 8;
        r3 = t75;
    }
    t76 = *G<u32>(r1);
    *G<u32>(r1) = t76 | 0x100;
    return t76 | 0x100;
}

// 0x120fb4: machine-generated draft
GFUNC(0x120fb4, u32, sub_120FB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x120fcc: machine-generated draft
GFUNC(0x120fcc, u32, sub_120FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x120fe4: machine-generated draft
GFUNC(0x120fe4, u32, sub_120FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x120ffc: machine-generated draft
GFUNC(0x120ffc, u32, sub_120FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_120ffc{};
L_120ffc:
    cnd_120ffc = (s32)r0 > (s32)2;
    r0 = r0 - 2;
    if (cnd_120ffc) goto L_120ffc;
    return r0;
}

// 0x121088: machine-generated draft
EXTRA_RESULTS(0x121088, 2)
GFUNC(0x121088, u32, sub_121088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u64 t1{};
    t1 = os_ticks();
    return (xr.r1 = (u32)(t1 >> 32), (u32)t1);
}

// 0x12108c: machine-generated draft
GFUNC(0x12108c, u32, sub_12108C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u64 t1{};
    t1 = os_ticks();
    return (u32)t1;
}

// 0x121094: machine-generated draft
// not decompiled yet: sub_3183BC, sub_3189A8, sub_31F33C, sub_31F940, sub_321854
GFUNC(0x121094, u32, sub_121094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_121094{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t2 = (u32)sub_3189A8(r0, r3, *G<u32>(fr + 0x18));
    *G<u32>(t2) = 0x4c7678;
    *G<u16>(t2 + 0x12) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u16>(t2 + 0x10) = r1;
    cnd_121094 = r1 == 0;
    r5 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r4 = t2;
    r2 = 0x4c7678;
    r1 = 0;
    if (!(cnd_121094)) {
        t3 = (u32)sub_31F940(r5 << 2, 0, 0, r3);
        *G<u32>(r4 + 0x14) = t3;
        t4 = (u32)sub_31F940(r5 << 1, 0, 0, 0);
        t5 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x18) = t4;
        t6 = (u32)sub_31F33C(t5, r5 << 2);
        t8 = (u32)sub_3183BC(*G<u32>(r4 + 0x18), r5 << 1, 0xff);
        r6 = r5 << 2;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 << 1;
    }
    t9 = (u32)sub_321854(r4 + 0x20, r7);
    return r4;
}

// 0x121130: machine-generated draft
// not decompiled yet: sub_1314AC, sub_313474, sub_3138D8, sub_317C30
GFUNC(0x121130, u32, sub_121130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t9{};
    float t14{}, t79{}, t80{}, t81{};
    bool cnd_12115c{}, cnd_1212a4{}, cnd_1213e4{}, cnd_121520{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r1 + 0x64);
    t2 = *G<u32>(r1 + 0x6c);
    t3 = *G<u32>(r1 + 0x74);
    *G<u32>(fr + 0xc) = t3;
    r8 = r1;
    r7 = r0;
    r10 = t1;
    r9 = r3;
    r11 = t2;
    r1 = r1 + 0x6c;
    r0 = t3;
    if (r2 != 0) {
        cnd_12115c = (r0 | (r10 | r11)) == 0;
        r1 = r10 | r11;
        r0 = r0 | (r10 | r11);
        if (!(cnd_12115c)) {
            *G<u32>(r7 + 0x60) = r2;
            r6 = 0;
            if ((s32)r10 > (s32)0) {
            L_121178:
                t4 = *G<u32>(r8 + 0x68);
                t5 = ((((t4 != 0) ? (t4 + (r8 + 0x68)) : t4) == 0) ? 0 : (r8 + 0x68));
                r0 = ((t4 != 0) ? (t4 + (r8 + 0x68)) : t4);
                r1 = t5;
                if (((t4 != 0) ? (t4 + (r8 + 0x68)) : t4) != 0) {
                    t6 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                    r1 = ((t6 != 0) ? (t6 + ((r0 + (r6 << 4)) + 0x28)) : t6);
                    r0 = (r0 + (r6 << 4)) + 0x28;
                }
                t7 = *G<u32>(r7 + 0x60);
                t8 = *G<u32>(t7 + 0x228);
                r0 = t7;
                r4 = t8;
                if (t8 != 0) {
                    t9 = *G<u32>(r0 + 8);
                    r0 = t9;
                    if (t9 != 0) {
                        t10 = *G<u32>(r0);
                        r3 = t10;
                        r2 = 0x40000092 & ~t10;
                        r0 = (((0x40000092 & ~t10) != 0) ? 0 : r0);
                    }
                    t11 = *G<u32>(r0 + 0xe0);
                    t12 = ((t11 == 0) ? 0 : ((t11 != 0) ? ((r0 + 0xe0) + t11) : (r0 + 0xe0)));
                    t13 = *G<u32>(t12 + 0x28);
                    t14 = *G<float>(t12 + 0x18);
                    *G<u32>(fr + 0x10) = r1;
                    *G<u32>(fr + 0x18) = 0x40;
                    *G<float>(fr + 0x14) = t14;
                    t15 = (((2 & ~t13) != 0) ? 0 : (((2 & ~t13) == 0) ? 1 : r5));
                    *G<u8>(fr + 0x1c) = r9;
                    t16 = (u32)sub_1314AC(fr + 0x10, 0x540998, 0, 0, t14, f1, 0, 0, f2, f3);
                    *G<u8>(t16 + 0x5d) = t15 ^ 1;
                    r3 = 0;
                    r2 = 0;
                    r0 = t16;
                    r1 = t15 ^ 1;
                    r5 = t16;
                    r14 = 0;
                    if (t16 != 0) {
                        t19 = vcall(r0, 3, r4, *G<u32>(*G<u32>(r0) + 0xc), r3);
                        t81 = xr.s3;
                        t80 = xr.s2;
                        t79 = xr.s1;
                        t20 = *G<u32>(r7 + 0x64);
                        r1 = 0;
                        r2 = 0;
                        r0 = t19;
                        r3 = 0;
                        r14 = 0;
                        f1 = t79;
                        f2 = t80;
                        f3 = t81;
                        r4 = t20;
                        if (t20 != 0) {
                            t21 = *G<u32>(r4);
                            r0 = t21;
                            if (t21 == r5) goto L_1212a4;
                            t22 = *G<u32>(r4 + 4);
                            r0 = t22;
                            if (t22 != 0) {
                            L_12125c:
                                t23 = *G<u32>(r0);
                                r1 = t23;
                                if (t23 == r5) goto L_1212a4;
                                t24 = *G<u32>(r0 + 4);
                                r4 = r0;
                                r0 = t24;
                                if (t24 != 0) goto L_12125c;
                            }
                        }
                        t25 = (u32)sub_317C30();
                        r0 = t25;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t25 != 0) {
                            *G<u32>(r0 + 4) = 0;
                            *G<u32>(r0) = r5;
                            r1 = 0;
                        }
                        if (r4 != 0) { *G<u32>(r4 + 4) = r0; }
                        if (r4 == 0) { *G<u32>(r7 + 0x64) = r0; }
                    }
                }
            L_1212a4:
                cnd_1212a4 = (s32)(r6 + 1) < (s32)r10;
                r6 = r6 + 1;
                if (cnd_1212a4) goto L_121178;
            }
            r6 = 0;
            r10 = (((s32)r11 > (s32)0) ? 0 : r10);
            if ((s32)r11 > (s32)0) {
            L_1212c0:
                t26 = *G<u32>(r8 + 0x70);
                t27 = ((t26 == 0) ? r10 : ((t26 != 0) ? ((r8 + 0x70) + t26) : (r8 + 0x70)));
                r1 = t26;
                r0 = t27;
                if (t27 != 0) {
                    t28 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                    t29 = ((t28 != 0) ? (((t28 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)) + t28) : ((t28 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)));
                    r0 = t29;
                    r1 = t28;
                }
                t30 = *G<u32>(r7 + 0x60);
                t31 = *G<u32>(t30 + 0x148);
                r1 = t30;
                r5 = t31;
                if (t31 != 0) {
                    t33 = *G<u32>(*G<u32>(r5 + 8) + 0x10);
                    *G<u32>(fr + 0x18) = 0x40;
                    *G<u32>(fr + 0x10) = r0;
                    *G<u32>(fr + 0x14) = t33;
                    *G<u8>(fr + 0x1c) = r9;
                    *G<u32>(fr + 8) = fr + 0x10;
                    t36 = vcall(0x540998, 2, 0x74, 4);
                    r1 = 0;
                    r2 = 0;
                    r4 = ((t36 == 0) ? r10 : 0x540998);
                    r3 = 0;
                    r0 = t36;
                    r14 = 0;
                    if (t36 != 0) {
                        t37 = (u32)sub_3138D8(r0, r4);
                        t38 = (u32)(s32)*G<s8>(fr + 0x1c);
                        t39 = *G<u32>(fr + 8);
                        *G<u32>(fr + 0) = t38;
                        t40 = *G<u32>(fr + 0x14);
                        t42 = (u32)sub_313474(t37, t39, t40, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t42;
                        r4 = t37;
                    }
                    t45 = vcallx(r4, 3, r5, *G<u32>(*G<u32>(r4) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r1 = 0;
                    r0 = t45;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (r4 != 0) {
                        t46 = *G<u32>(r7 + 0x6c);
                        r5 = t46;
                        if (t46 != 0) {
                            t47 = *G<u32>(r5);
                            r0 = t47;
                            if (t47 == r4) goto L_1213e4;
                            t48 = *G<u32>(r5 + 4);
                            r0 = t48;
                            if (t48 != 0) {
                            L_1213ac:
                                t49 = *G<u32>(r0);
                                r1 = t49;
                                if (t49 == r4) goto L_1213e4;
                                t50 = *G<u32>(r0 + 4);
                                r5 = r0;
                                r0 = t50;
                                if (t50 != 0) goto L_1213ac;
                            }
                        }
                        t51 = (u32)sub_317C30();
                        if (t51 != 0) { *G<u32>(t51) = r4; }
                        if (t51 != 0) { *G<u32>(t51 + 4) = r10; }
                        if (r5 != 0) { *G<u32>(r5 + 4) = t51; }
                        if (r5 == 0) { *G<u32>(r7 + 0x6c) = t51; }
                        r0 = t51;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            L_1213e4:
                cnd_1213e4 = (s32)(r6 + 1) < (s32)r11;
                r6 = r6 + 1;
                if (cnd_1213e4) goto L_1212c0;
            }
            t52 = *G<u32>(fr + 0xc);
            r0 = t52;
            r6 = 0;
            r10 = (((s32)t52 > (s32)0) ? 0 : r10);
            if ((s32)t52 > (s32)0) {
            L_121404:
                t53 = *G<u32>(r8 + 0x78);
                t54 = ((t53 == 0) ? r10 : ((t53 != 0) ? ((r8 + 0x78) + t53) : (r8 + 0x78)));
                r1 = t53;
                r0 = t54;
                if (t54 != 0) {
                    t55 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                    t56 = ((t55 != 0) ? (((t55 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)) + t55) : ((t55 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)));
                    r0 = t56;
                    r1 = t55;
                }
                t57 = *G<u32>(r7 + 0x60);
                t58 = *G<u32>(t57 + 0x150);
                r2 = t57;
                r4 = t58;
                if (t58 != 0) {
                    t60 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
                    *G<u32>(fr + 0x10) = r0;
                    *G<u32>(fr + 0x14) = t60;
                    *G<u32>(fr + 0x18) = 0x40;
                    *G<u8>(fr + 0x1c) = r9;
                    t63 = vcallx(0x540998, 2, 0x74, 4, *G<u32>(*G<u32>(0x540998) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
                    r2 = 0;
                    r11 = fr + 0x10;
                    r5 = 0x540998;
                    r3 = 0;
                    r1 = 0;
                    r0 = t63;
                    r14 = 0;
                    if (t63 != 0) {
                        t64 = (u32)sub_3138D8(r0, r5);
                        t65 = (u32)(s32)*G<s8>(fr + 0x1c);
                        *G<u32>(fr + 0) = t65;
                        t66 = *G<u32>(fr + 0x14);
                        t68 = (u32)sub_313474(t64, r11, t66, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t68;
                        r5 = t64;
                        if (t64 != 0) {
                            t71 = vcallx(r5, 3, r4, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                            t72 = *G<u32>(r7 + 0x74);
                            r1 = 0;
                            r0 = t71;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r4 = t72;
                            if (t72 != 0) {
                                t73 = *G<u32>(r4);
                                r0 = t73;
                                if (t73 == r5) goto L_121520;
                                t74 = *G<u32>(r4 + 4);
                                r0 = t74;
                                if (t74 != 0) {
                                L_1214e8:
                                    t75 = *G<u32>(r0);
                                    r1 = t75;
                                    if (t75 == r5) goto L_121520;
                                    t76 = *G<u32>(r0 + 4);
                                    r4 = r0;
                                    r0 = t76;
                                    if (t76 != 0) goto L_1214e8;
                                }
                            }
                            t77 = (u32)sub_317C30();
                            if (t77 != 0) { *G<u32>(t77) = r5; }
                            if (t77 != 0) { *G<u32>(t77 + 4) = r10; }
                            if (r4 != 0) { *G<u32>(r4 + 4) = t77; }
                            if (r4 == 0) { *G<u32>(r7 + 0x74) = t77; }
                            r0 = t77;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            L_121520:
                t78 = *G<u32>(fr + 0xc);
                cnd_121520 = (s32)(r6 + 1) < (s32)t78;
                r0 = t78;
                r6 = r6 + 1;
                if (cnd_121520) goto L_121404;
            }
        }
    }
    return r0;
}

// 0x121540: machine-generated draft
// not decompiled yet: sub_12CA50, sub_13F8B0, sub_3131A0, sub_3131F8, sub_313424
EXTRA_RESULTS(0x121540, 10)
GFUNC(0x121540, u32, sub_121540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t109{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t128{}, t130{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t147{}, t149{}, t154{}, t17{}, t179{}, t18{}, t181{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t3{}, t31{}, t33{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t49{}, t5{}, t51{}, t53{}, t54{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t78{}, t79{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t126{}, t127{}, t132{}, t14{}, t145{}, t146{}, t151{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t180{}, t182{}, t29{}, t30{}, t35{}, t59{}, t8{}, t83{}, t9{}, t95{};
    bool cnd_121844{}, cnd_121940{};
    u32 fl_121bd4a{}, fl_121bd4b{};
    t1 = *G<u32>(r0 + 0x60);
    r4 = r0;
    r7 = r2;
    r10 = r1;
    f16 = f0;
    f17 = f1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xb4);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r4 + 0xc0);
            r0 = t3;
            r1 = 0x3727c5ac;
            if ((s32)0x3727c5ac <= (s32)t3) {
                t4 = *G<u32>(r4 + 0x68);
                r0 = t4;
                if (t4 != 0) {
                    t5 = (u32)sub_313424(0, r10, r4 + 0x64);
                    r2 = 0;
                    r1 = r10;
                    r0 = t5;
                    r3 = 0;
                    r14 = 0;
                    r5 = t5;
                    if (t5 == 0) goto L_121bf0;
                    t6 = *G<u32>(r4 + 0x4c);
                    *G<float>(r4 + 0x90) = f16;
                    r0 = t6;
                    if ((t6 & 2) != 0) {
                        t7 = (u32)sub_3131F8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                        r1 = 0;
                        r0 = t7;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t8 = *G<float>(r5 + 0x44);
                    t9 = *G<float>(r5 + 0x48);
                    t10 = *G<u32>(r5 + 0x4c);
                    t12 = fcallx(t10, *G<u32>(r5 + 0x50), t10, r2, r3, t8, t9, 0, 0, f17);
                    t157 = xr.s3;
                    t156 = xr.s2;
                    t155 = xr.s1;
                    t14 = xr.s0;
                    *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x38);
                    *G<float>(r5 + 0x38) = t14;
                    *G<u8>(r5 + 0x58) = 1;
                    *G<float>(r5 + 0x40) = f16;
                    r1 = 0;
                    f2 = t156;
                    f0 = t14;
                    f1 = t155;
                    r0 = r5;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f3 = t157;
                    f18 = 0.0f;
                    r11 = 1;
                    if (f16 == 0.0f) {
                        t17 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                        t161 = xr.s3;
                        t160 = xr.s2;
                        t159 = xr.s1;
                        t158 = xr.s0;
                        r1 = 0;
                        r0 = t17;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t158;
                        f1 = t159;
                        f2 = t160;
                        f3 = t161;
                    }
                    r1 = ((r7 == 1) ? 0x136d00 : r1);
                    r0 = ((r7 == 1) ? (r5 + 0x30) : r0);
                    if (r7 == 1) goto L_121650;
                    r1 = ((r7 == 2) ? 0x136c94 : r1);
                    r0 = ((r7 == 2) ? (r5 + 0x30) : r0);
                    if (r7 == 2) goto L_121650;
                    goto L_121654;
                }
            }
        }
        return sub_12CA50(r4, r10, r2, r3, f16, f17, 0, 0, f2, f3);
    L_121650:
        *G<u32>(r0 + 0x1c) = r1;
    L_121654:
        t18 = *G<u8>(r4 + 0x98);
        r0 = t18;
        if (t18 != 0) {
            t19 = (u32)sub_313424(0, r4 + 0x94, r4 + 0x64);
            t20 = *G<u32>(r4 + 0xb8);
            if (t20 == 0) { t21 = *G<u32>(r4 + 0x68); }
            r2 = 0;
            r1 = r4 + 0x94;
            r0 = ((t20 == 0) ? t21 : t20);
            r3 = 0;
            r14 = 0;
            r6 = t19;
            if (!((t20 != 0) || (((t20 == 0) ? t21 : t20) != 0))) {
                t22 = *G<u32>(r4 + 0x70);
                if (t22 == 0) { t23 = *G<u32>(r4 + 0x78); }
                r0 = ((t22 == 0) ? t23 : t22);
                if ((t22 == 0) && (((t22 == 0) ? t23 : t22) == 0)) goto L_12172c;
            }
        L_12169c:
            f19 = *G<float>(r0 + 0x38);
        L_1216a0:
            *G<u8>(r4 + 0x98) = 0;
            t26 = (u32)sub_13F8B0(*G<u32>(r4 + 0x60), 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t28 = (u32)sub_3131A0(*G<u32>(r4 + 0x60), r6, 0);
            t29 = *G<float>(r6 + 0x44);
            t30 = *G<float>(r6 + 0x48);
            t31 = *G<u32>(r6 + 0x4c);
            t33 = fcallx(t31, *G<u32>(r6 + 0x50), t31, 0, 0, t29, t30, 0, 0, f19);
            t35 = xr.s0;
            *G<u32>(r6 + 0x3c) = *G<u32>(r6 + 0x38);
            *G<float>(r6 + 0x38) = t35;
            *G<u8>(r6 + 0x58) = r11;
            *G<float>(r6 + 0x40) = f16;
            r1 = 0;
            r0 = r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t35;
            if (f16 == f18) {
                t38 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                r1 = 0;
                r0 = t38;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r7 == 0) goto L_121750;
            r0 = ((r7 == 1) ? 0x136d00 : r0);
            if (r7 == 1) goto L_121748;
            r0 = ((r7 == 2) ? 0x136c94 : r0);
            if (r7 == 2) goto L_121748;
            goto L_121750;
        L_12172c:
            t39 = *G<u32>(r4 + 0x80);
            if (t39 != 0) { t40 = *G<u32>(r4 + 0x84); }
            r0 = ((t39 != 0) ? t40 : t39);
            f19 = (((t39 == 0) || (((t39 != 0) ? t40 : t39) == 0)) ? f18 : f19);
            if ((t39 != 0) && (((t39 != 0) ? t40 : t39) != 0)) goto L_12169c;
            goto L_1216a0;
        L_121748:
            *G<u32>(r6 + 0x4c) = r0;
            *G<u8>(r6 + 0x58) = r11;
        L_121750:
            *G<u32>(r4 + 0x68) = r6;
        }
        if (r10 != 0) { t41 = *G<u32>(r10); }
        if (r10 != 0) { *G<u32>(r4 + 0x94) = ((r10 != 0) ? t41 : r0); }
        t42 = *G<u32>(r4 + 0xb8);
        r0 = t42;
        r6 = 0;
        if (t42 != 0) {
            t43 = *G<u32>(r4 + 0xb4);
            t46 = vcall(t43, 4, *G<u32>(*G<u32>(t43) + 0x10), r2, r3);
            t47 = *G<u32>(r4 + 0xb4);
            *G<u32>(t47 + 0x18) = *G<u32>(t47 + 0x14);
            t49 = *G<u32>(r4 + 0xb8);
            *G<u32>(r4 + 0x68) = t49;
            *G<u32>(r4 + 0xb8) = r6;
            t51 = (u32)sub_3131A0(*G<u32>(r4 + 0x60), t49, 0);
            r0 = t51;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0xb8) = r5;
        *G<float>(r4 + 0xbc) = f18;
        t53 = *G<u32>(*G<u32>(r4 + 0x60) + 0x228);
        t54 = *G<u32>(r4 + 0xb4);
        t57 = vcall(t54, 3, t53, *G<u32>(*G<u32>(t54) + 0xc), r3);
        t164 = xr.s3;
        t163 = xr.s2;
        t162 = xr.s1;
        t58 = *G<u32>(r4 + 0xb4);
        t59 = *G<float>(r4 + 0x68);
        t60 = *G<u32>(t58 + 0x14);
        t61 = *G<u32>(t58 + 0x18);
        t62 = *G<u32>(t58 + 0x1c);
        r0 = t62 & 0x3fffffff;
        r1 = t62;
        r2 = t61 - t60;
        r3 = 0;
        r14 = 0;
        f1 = t162;
        f2 = t163;
        f3 = t164;
        r5 = t58;
        f19 = t59;
        if ((s32)(t62 & 0x3fffffff) <= (s32)(u32)((s32)(t61 - t60) >> 2)) {
            t63 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r0 = r1 & 0x3fffffff;
            if (t63 == 0) {
                t64 = *G<u32>(r5 + 0x10);
                r0 = t64;
                if (t64 == 0) goto L_1218c0;
                r0 = r1 & 0xc0000000;
                if ((r1 & 0xc0000000) != 0x40000000) goto L_1218c0;
                t68 = vcall(*G<u32>(r5 + 0x10), 2, r6 << 2, 0x20);
                t167 = xr.s3;
                t166 = xr.s2;
                t165 = xr.s1;
                t69 = *G<u32>(r5 + 0x14);
                t70 = *G<u32>(r5 + 0x18);
                r0 = t69;
                r1 = t70;
                r2 = t68;
                r3 = 0;
                r14 = 0;
                f1 = t165;
                f2 = t166;
                f3 = t167;
                r8 = t68;
                r9 = 0;
                if (t69 != t70) {
                L_121844:
                    if (r2 != 0) { t71 = *G<u32>(r0); }
                    if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t71 : r12); }
                    cnd_121844 = (r0 + 4) != r1;
                    r12 = ((r2 != 0) ? t71 : r12);
                    r0 = r0 + 4;
                    r2 = r2 + 4;
                    if (cnd_121844) goto L_121844;
                    t72 = *G<u32>(r5 + 0x18);
                    t73 = *G<u32>(r5 + 0x14);
                    r0 = t72 - t73;
                    r1 = t73;
                    r9 = (u32)((s32)(t72 - t73) >> 2);
                }
                t74 = *G<u32>(r5 + 0x14);
                r1 = t74;
                if (t74 != 0) {
                    t75 = *G<u32>(r5 + 0x10);
                    t78 = vcall(t75, 3, r1, *G<u32>(*G<u32>(t75) + 0xc), r3);
                    t170 = xr.s3;
                    t169 = xr.s2;
                    t168 = xr.s1;
                    r0 = t78;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t168;
                    f2 = t169;
                    f3 = t170;
                }
                *G<u32>(r5 + 0x18) = r8 + (r9 << 2);
                *G<u32>(r5 + 0x14) = r8;
                t79 = *G<u32>(r5 + 0x1c);
                *G<u32>(r5 + 0x1c) = (t79 & 0xc0000000) | r6;
                r0 = (t79 & 0xc0000000) | r6;
            }
        }
        t80 = *G<u32>(r5 + 0x18);
        if (t80 != 0) { *G<float>(t80) = f19; }
        t81 = *G<u32>(r5 + 0x18);
        *G<u32>(r5 + 0x18) = t81 + 4;
        r0 = t81 + 4;
    L_1218c0:
        t82 = *G<u32>(r4 + 0xb4);
        t83 = *G<float>(r4 + 0xb8);
        t84 = *G<u32>(t82 + 0x14);
        t85 = *G<u32>(t82 + 0x18);
        t86 = *G<u32>(t82 + 0x1c);
        r5 = t82;
        f19 = t83;
        r2 = t85 - t84;
        r0 = t86 & 0x3fffffff;
        r1 = t86;
        if ((s32)(t86 & 0x3fffffff) <= (s32)(u32)((s32)(t85 - t84) >> 2)) {
            t87 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r0 = r1 & 0x3fffffff;
            if (t87 == 0) {
                t88 = *G<u32>(r5 + 0x10);
                r0 = t88;
                if (t88 == 0) goto L_1219d0;
                r0 = r1 & 0xc0000000;
                if ((r1 & 0xc0000000) != 0x40000000) goto L_1219d0;
                t92 = vcall(*G<u32>(r5 + 0x10), 2, r6 << 2, 0x20);
                t173 = xr.s3;
                t172 = xr.s2;
                t171 = xr.s1;
                t93 = *G<u32>(r5 + 0x14);
                t94 = *G<u32>(r5 + 0x18);
                r0 = t93;
                r1 = t94;
                r2 = t92;
                r3 = 0;
                r14 = 0;
                f1 = t171;
                f2 = t172;
                f3 = t173;
                r8 = t92;
                r9 = 0;
                if (t93 != t94) {
                L_121940:
                    if (r2 != 0) { t95 = *G<float>(r0); }
                    if (r2 != 0) { *G<float>(r2) = ((r2 != 0) ? t95 : f0); }
                    cnd_121940 = (r0 + 4) != r1;
                    f0 = ((r2 != 0) ? t95 : f0);
                    r0 = r0 + 4;
                    r2 = r2 + 4;
                    if (cnd_121940) goto L_121940;
                    t96 = *G<u32>(r5 + 0x18);
                    t97 = *G<u32>(r5 + 0x14);
                    r0 = t96 - t97;
                    r1 = t97;
                    r9 = (u32)((s32)(t96 - t97) >> 2);
                }
                t98 = *G<u32>(r5 + 0x14);
                r1 = t98;
                if (t98 != 0) {
                    t99 = *G<u32>(r5 + 0x10);
                    t100 = *G<u32>(t99);
                    r0 = t99;
                    r2 = t100;
                    goto L_121994;
                L_121994:
                    t101 = *G<u32>(r2 + 0xc);
                    t102 = fcall(t101, r0, r1, t101, r3);
                    t176 = xr.s3;
                    t175 = xr.s2;
                    t174 = xr.s1;
                    r2 = 0;
                    r0 = t102;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t174;
                    f2 = t175;
                    f3 = t176;
                }
                *G<u32>(r5 + 0x18) = r8 + (r9 << 2);
                *G<u32>(r5 + 0x14) = r8;
                t103 = *G<u32>(r5 + 0x1c);
                *G<u32>(r5 + 0x1c) = (t103 & 0xc0000000) | r6;
                r0 = (t103 & 0xc0000000) | r6;
            }
        }
        t104 = *G<u32>(r5 + 0x18);
        if (t104 != 0) { *G<float>(t104) = f19; }
        t105 = *G<u32>(r5 + 0x18);
        *G<u32>(r5 + 0x18) = t105 + 4;
        r0 = t105 + 4;
    L_1219d0:
        t106 = *G<u32>(r4 + 0xb4);
        *G<float>(*G<u32>(t106 + 0x24)) = 1.0f;
        *G<float>(*G<u32>(t106 + 0x34)) = 1.0f;
        *G<u8>(t106 + 0x41) = r11;
        t109 = *G<u32>(r4 + 0xb4);
        *G<float>(*G<u32>(t109 + 0x24) + 4) = f18;
        *G<float>(*G<u32>(t109 + 0x34) + 4) = f18;
        *G<u8>(t109 + 0x41) = r11;
        *G<u8>(r4 + 0x98) = 0;
        t113 = (u32)sub_13F8B0(*G<u32>(r4 + 0x60), 0, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t114 = *G<u32>(r4 + 0x60);
        t116 = (u32)sub_3131A0(t114, *G<u32>(r4 + 0xb4), 0);
        t117 = (u32)sub_313424(0, r10, r4 + 0x6c);
        r0 = t117;
        r1 = r10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t117;
        if (t117 != 0) {
            t118 = *G<u32>(r4 + 0x60);
            t119 = *G<u32>(t118 + 0x148);
            r2 = t118;
            r1 = r0;
            r3 = 0;
            r0 = t119;
            if (t119 != 0) {
                t120 = *G<u32>(r2 + 0x28);
                t121 = *G<u32>(r2 + 0x14c);
                r0 = t120;
                r2 = t121;
                if ((s32)t121 >= (s32)0) {
                    t122 = *G<u32>(r0 + 0xc);
                    t123 = *G<u32>(r0 + 0x10);
                    r6 = t122;
                    r12 = t123 - t122;
                    if ((s32)r2 < (s32)(u32)((s32)(t123 - t122) >> 2)) {
                        t124 = *G<u32>(r0 + 0x28);
                        r12 = t124;
                        if ((s32)t124 > (s32)0) {
                            t125 = *G<u32>(r0 + 0x1c);
                            *G<u32>(t125 + (((r2 * r12) + r3) << 2)) = r1;
                            r2 = (r2 * r12) + r3;
                            r0 = t125;
                        }
                    }
                }
            }
            t126 = *G<float>(r5 + 0x44);
            t127 = *G<float>(r5 + 0x48);
            t128 = *G<u32>(r5 + 0x4c);
            t130 = fcallx(t128, *G<u32>(r5 + 0x50), t128, r2, r3, t126, t127, 0, 0, f17);
            t177 = xr.s1;
            t132 = xr.s0;
            *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x38);
            *G<float>(r5 + 0x38) = t132;
            *G<u8>(r5 + 0x58) = r11;
            *G<float>(r5 + 0x40) = f16;
            r1 = 0;
            f0 = t132;
            f1 = t177;
            r0 = r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (f16 == f18) {
                t135 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                t178 = xr.s1;
                r1 = 0;
                r0 = t135;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t178;
            }
            if (r7 != 0) {
                r0 = ((r7 == 1) ? 0x136d00 : r0);
                if (r7 != 1) {
                    r0 = ((r7 == 2) ? 0x136c94 : r0);
                    if (r7 != 2) goto L_121b04;
                }
                *G<u32>(r5 + 0x4c) = r0;
                *G<u8>(r5 + 0x58) = r11;
            }
        L_121b04:
            *G<u32>(r4 + 0x70) = r5;
        }
        t136 = (u32)sub_313424(0, r10, r4 + 0x74);
        r2 = 0;
        r1 = r10;
        r0 = t136;
        r3 = 0;
        r14 = 0;
        r5 = t136;
        if (t136 != 0) {
            t137 = *G<u32>(r4 + 0x60);
            t138 = *G<u32>(t137 + 0x150);
            r2 = t137;
            r1 = r0;
            r3 = 0;
            r0 = t138;
            if (t138 != 0) {
                t139 = *G<u32>(r2 + 0x28);
                t140 = *G<u32>(r2 + 0x154);
                r0 = t139;
                r2 = t140;
                if ((s32)t140 >= (s32)0) {
                    t141 = *G<u32>(r0 + 0xc);
                    t142 = *G<u32>(r0 + 0x10);
                    r6 = t141;
                    r12 = t142 - t141;
                    if ((s32)r2 < (s32)(u32)((s32)(t142 - t141) >> 2)) {
                        t143 = *G<u32>(r0 + 0x28);
                        r12 = t143;
                        if ((s32)t143 > (s32)0) {
                            t144 = *G<u32>(r0 + 0x1c);
                            *G<u32>(t144 + (((r2 * r12) + r3) << 2)) = r1;
                            r2 = (r2 * r12) + r3;
                            r0 = t144;
                        }
                    }
                }
            }
            t145 = *G<float>(r5 + 0x44);
            t146 = *G<float>(r5 + 0x48);
            t147 = *G<u32>(r5 + 0x4c);
            t149 = fcallx(t147, *G<u32>(r5 + 0x50), t147, r2, r3, t145, t146, 0, 0, f17);
            t180 = xr.s1;
            t179 = xr.r1;
            t151 = xr.s0;
            *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x38);
            *G<float>(r5 + 0x38) = t151;
            *G<u8>(r5 + 0x58) = r11;
            *G<float>(r5 + 0x40) = f16;
            r1 = t179;
            f0 = t151;
            f1 = t180;
            r0 = r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (f16 == f18) {
                t154 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                t182 = xr.s1;
                t181 = xr.r1;
                r1 = t181;
                r0 = t154;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t182;
            }
            if (r7 != 0) {
                r0 = ((r7 == 1) ? 0x136d00 : r0);
                if (r7 != 1) {
                    fl_121bd4a = r7;
                    fl_121bd4b = 2;
                    r0 = ((r7 == 2) ? 0x136c94 : r0);
                    if (r7 != 2) goto L_121be8;
                }
                *G<u32>(r5 + 0x4c) = r0;
                *G<u8>(r5 + 0x58) = r11;
            }
        L_121be8:
            *G<u32>(r4 + 0x78) = r5;
        }
        r0 = 1;
    }
L_121bf0:
    return (xr.r1 = r1, xr.s1 = f1, r0);
}

// 0x121bfc: machine-generated draft
// not decompiled yet: sub_130B1C, sub_31F940, sub_3216CC
GFUNC(0x121bfc, u32, sub_121BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t9{};
    bool cnd_121c4c{};
    u32 fl_121c8ca{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_130B1C(r1, 0, r2, r3, f0);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    r6 = r0;
    r7 = fr + 0xc0;
    r1 = t2;
    r2 = t3;
    r3 = fr + 0;
    r12 = 0x40000112;
    r14 = 0;
    r4 = 0;
    r5 = 0;
    r8 = 0x40000006;
    r0 = t1;
    goto L_121cb8;
L_121c38:
    t4 = *G<u32>(r1);
    t5 = *G<u32>(t4 + 8);
    t6 = *G<u32>(t5);
    r9 = t4;
    r0 = t5;
    r10 = t6;
    if (t6 != 0x40000006) {
        cnd_121c4c = (r10 - 0x40000002) != 0x110;
        r10 = r10 - 0x40000112;
        if (cnd_121c4c) goto L_121cb4;
        if (r5 < 8) { *G<u32>(r7 + (r5 << 2)) = r9; }
        r0 = r5 + 1;
        r5 = (r5 + 1) & 0xff;
    } else {
        if (r4 < 0x10) {
            *G<u32>(r3 + ((r4 + (r4 << 1)) << 2)) = r9;
            t7 = *G<u32>(r9 + 8);
            r0 = t7;
            r10 = r3 + ((r4 + (r4 << 1)) << 2);
            if (t7 != 0) {
                t8 = *G<u32>(r0);
                fl_121c8ca = r8 & ~t8;
                r9 = r8 & ~t8;
                r0 = (((r8 & ~t8) != 0) ? 0 : r0);
            }
            t9 = *G<float>(r0 + 0xd8);
            *G<float>(r10 + 4) = (float)(s32)f2u(t9);
            t10 = *G<u32>(r0 + 0xc4);
            *G<u32>(r10 + 8) = t10;
            f0 = (float)(s32)f2u(t9);
            r0 = t10;
        }
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
    }
L_121cb4:
    r1 = r1 + 4;
L_121cb8:
    if (r1 != r2) goto L_121c38;
    if (r4 != 0) {
        if (r5 != 0) {
            if (!((r4 >= 0x10) || (r5 >= 8))) {
                t11 = (u32)sub_31F940((r4 + (r4 << 1)) << 2, 0, 0, r3);
                *G<u32>(r6 + 0x9c) = t11;
                *G<u8>(r6 + 0x99) = r4;
                t12 = (u32)sub_3216CC(t11, fr + 0, (r4 + (r4 << 1)) << 2, 0);
                t14 = (u32)sub_31F940(r5 << 2, 0, 0, 0);
                *G<u32>(r6 + 0xa0) = t14;
                *G<u8>(r6 + 0x9a) = r5;
                t15 = (u32)sub_3216CC(t14, fr + 0xc0, r5 << 2, 0);
                t16 = xr.r1;
                t17 = *G<u32>(r6 + 0x4c);
                *G<u32>(r6 + 0x4c) = t17 | 0x20;
                r0 = t17 | 0x20;
                r1 = t16;
                r7 = (r4 + (r4 << 1)) << 2;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r5 << 2;
            }
        }
    }
    return r0;
}

// 0x121d40: machine-generated draft
// not decompiled yet: sub_313164
GFUNC(0x121d40, u32, sub_121D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_121d40{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    t2 = *G<u16>(r0 + 8);
    t3 = *G<u16>(r0 + 0xa);
    *G<u32>(fr + 0) = ((t1 != 4) ? 0x8051 : ((t1 == 4) ? 0x8058 : r5));
    t5 = (u32)sub_313164(r1, *G<u32>(r0 + 0x10), t2, t3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = ((t1 != 4) ? 0x8051 : ((t1 == 4) ? 0x8058 : r5));
    t6 = *G<u32>(r0 + 0x10);
    cnd_121d40 = r3 == 0;
    r4 = r0;
    r9 = r2;
    r1 = t3 + (t3 >> 0x1f);
    r6 = t2;
    r7 = t3;
    r5 = ((t1 != 4) ? 0x8051 : ((t1 == 4) ? 0x8058 : r5));
    r8 = r3;
    r14 = 0;
    r0 = t6;
    r3 = (u32)((s32)(t3 + (t3 >> 0x1f)) >> 1);
    r2 = (u32)((s32)(t2 + (t2 >> 0x1f)) >> 1);
    if (!(cnd_121d40)) {
        t7 = (u32)sub_313164(r0, r0, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = r5;
        t9 = (u32)sub_313164(*G<u32>(r4 + 0x10), r9, (u32)((s32)(r6 + ((u32)((s32)r6 >> 0x1f) >> 0x1e)) >> 2), (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1e)) >> 2), 0.0f, 0.0f, *G<u32>(fr + 0));
        return t9;
    }
    t10 = (u32)sub_313164(r0, r9, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t10;
}

// 0x121de8: machine-generated draft
// not decompiled yet: sub_317B90
GFUNC(0x121de8, u32, sub_121DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x540af8);
    if (r3 == 0) { t2 = *G<u32>(r0 + 0x10); }
    t3 = *G<u8>(t1 + 0xcc);
    t4 = *G<u32>(t1 + 4);
    r12 = t1;
    r3 = ((r3 == 0) ? t2 : r3);
    r4 = t3;
    r6 = t4;
    if (t3 == 0) goto L_121ea0;
L_121e10:
    r4 = *G<u32>(r12 + 0x164);
L_121e14:
    t6 = *G<u8>(r0 + 0xc);
    t7 = *G<u16>(r0 + 0xa);
    t8 = *G<u16>(r0 + 8);
    t9 = (((r6 & 4) != 0) ? 0x40 : ((t8 - r1) + ((u32)((s32)(t8 - r1) >> 0x1f) >> 0x1d)));
    t10 = (t6 * (u32)((s32)((t8 - r1) + ((u32)((s32)(t8 - r1) >> 0x1f) >> 0x1d)) >> 3)) << 6;
    *G<u32>(fr + 0) = t6 * (r1 * r2);
    t11 = (t6 * (u32)((s32)((t7 - r2) + ((u32)((s32)(t7 - r2) >> 0x1f) >> 0x1d)) >> 3)) << 6;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t6 * (r1 * r2);
    t12 = (u32)sub_317B90((t10 * (((r6 & 4) == 0) ? 0x20 : t9)) + r3, (t6 * (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1d)) >> 3)) << 6, t11, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t12;
L_121ea0:
    if (((r6 & 4) >> 2) != 0) { t13 = *G<u32>(r12 + 0x168); }
    r4 = ((((r6 & 4) >> 2) != 0) ? t13 : ((r6 & 4) >> 2));
    if (((r6 & 4) >> 2) != 0) goto L_121e14;
    goto L_121e10;
}

// 0x121eb8: machine-generated draft
// not decompiled yet: sub_12E428, sub_12E5DC, sub_312FF4, sub_320C24
GFUNC(0x121eb8, u32, sub_121EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_320C24(0x210, 0, 0, r3);
    if (t1 != 0) { t3 = (u32)sub_12E5DC(t1); }
    *G<u32>(r0 + 4) = ((t1 != 0) ? t3 : t1);
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    t4 = (u32)sub_12E428(((t1 != 0) ? t3 : t1), r1, 0, 0);
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    t5 = *G<u8>(r1 + 0xe);
    r4 = r0;
    r5 = r1;
    r2 = t5;
    r3 = r1;
    r14 = 0;
    r6 = 0;
    r0 = t4;
    r1 = 0;
    if (t5 == 2) goto L_121f20;
    t6 = (u32)sub_312FF4(r4, 0, r2, r3);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_121f18:
    return r4;
L_121f20:
    t7 = (u32)sub_312FF4(r4, 0, 0, r3);
    t8 = (u32)sub_312FF4(r4, 1, 1, r5);
    r2 = 0;
    r1 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    goto L_121f18;
}

// 0x121f50: machine-generated draft
// not decompiled yet: sub_137604, sub_312F74, sub_31CC30
GFUNC(0x121f50, u32, sub_121F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(272, 48);   // 224 bytes of locals, 12 stack arguments
    *G<u32>(fr + 224) = a4;
    *G<u32>(fr + 228) = a5;
    *G<u32>(fr + 232) = a6;
    *G<u32>(fr + 236) = a7;
    *G<u32>(fr + 240) = a8;
    *G<u32>(fr + 244) = a9;
    *G<u32>(fr + 248) = a10;
    *G<u32>(fr + 252) = a11;
    *G<u32>(fr + 256) = a12;
    *G<u32>(fr + 260) = a13;
    *G<u32>(fr + 264) = a14;
    *G<u32>(fr + 268) = a15;
    *G<u32>(fr + 172) = r0;
    *G<u32>(fr + 176) = r1;
    *G<u32>(fr + 180) = r2;
    *G<u32>(fr + 184) = r3;
    t1 = *G<u32>(fr + 0xf8);
    t2 = *G<u32>(fr + 0x100);
    t3 = *G<u32>(fr + 0x104);
    t4 = *G<u32>(fr + 0xe0);
    t5 = *G<u32>(fr + 0xe4);
    t6 = *G<u32>(fr + 0xe8);
    t7 = *G<u32>(fr + 0xec);
    t8 = (u32)sub_312F74(fr + 0);
    *G<u8>(fr + 0x1c) = 0;
    t9 = (u32)sub_31CC30(r1);
    *G<u8>(fr + 8) = t1;
    *G<u32>(fr + 0) = t9;
    *G<u16>(fr + 4) = t4;
    *G<u8>(fr + 0xb) = t2;
    t10 = *G<u32>(fr + 0xb4);
    *G<u16>(fr + 6) = t5;
    *G<u8>(fr + 0xc) = t3;
    *G<u8>(fr + 0x58) = 1;
    t11 = (u32)sub_31CC30(t10);
    *G<u16>(fr + 0x40) = t6;
    *G<u16>(fr + 0x42) = t7;
    *G<u32>(fr + 0x3c) = t11;
    *G<u8>(fr + 0x44) = t1;
    *G<u8>(fr + 0x7c) = 1;
    t12 = *G<u32>(fr + 0xb8);
    *G<u8>(fr + 0x47) = t2;
    *G<u8>(fr + 0x48) = t3;
    t13 = (u32)sub_31CC30(t12);
    *G<u32>(fr + 0x60) = t13;
    *G<u16>(fr + 0x64) = *G<u32>(fr + 0xf0);
    *G<u16>(fr + 0x66) = *G<u32>(fr + 0xf4);
    *G<u8>(fr + 0x68) = *G<u32>(fr + 0xfc);
    *G<u8>(fr + 0x6b) = *G<u32>(fr + 0x108);
    *G<u8>(fr + 0x6c) = *G<u32>(fr + 0x10c);
    t19 = *G<u32>(fr + 0xac);
    t21 = (u32)sub_137604(fr + 0, *G<u32>(t19 + 0xf50), 1);
    *G<u32>(t19 + 0xf50) = t21;
    return t21;
}
