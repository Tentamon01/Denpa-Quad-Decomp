// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"

// 0x12f46c: machine-generated draft
GFUNC(0x12f46c, u32, sub_12F46C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    t3 = vcall(r0, 2, 8, 4);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0) = 0x2e19c0;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x2e19c0;
    }
    return r0;
}

// 0x18c1a4: machine-generated draft
// not decompiled yet: sub_1DBE18
GFUNC(0x18c1a4, u32, sub_18C1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r5 = 0x2ec9c0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1DBE18(*G<u32>(r5 + 4), r1, r2, r3);
        *G<u8>(r4 + 4) = r6;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(r5) = r6;
    return r4;
}

// 0x1d979c: machine-generated draft
GFUNC(0x1d979c, u32, sub_1D979C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>(t1 + 7);
    r2 = t1;
    r3 = t2;
    if (t2 == 3) {
        if (r1 == 0) {
            t3 = *G<u32>(r2 + 0x1c);
            r3 = t3;
            if ((t3 & 2) == 0) goto L_1d97cc;
        }
        t4 = *G<u32>(r2 + 0x1c);
        *G<u32>(r2 + 0x1c) = t4 | 3;
        r3 = t4 | 3;
    }
L_1d97cc:
    *G<u16>(r0 + 0xe) = r1;
    return r0;
}

// 0x1e9db8: machine-generated draft
// not decompiled yet: sub_2054A8
GFUNC(0x1e9db8, u32, sub_1E9DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xa0);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r4 = r0;
    r5 = r1;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_2054A8(r0, r1, r2, r3);
        t4 = *G<u8>(r4 + 0x12c);
        *G<u8>(r4 + 0x12c) = (t4 & 0xfffffffe) | r5;
        r0 = (t4 & 0xfffffffe) | r5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1ebad8: machine-generated draft
GFUNC(0x1ebad8, u32, sub_1EBAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x2e0808;
    r4 = r0;
    r1 = 0x2e0808;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 5, r4);
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
    }
    return r4;
}

// 0x1f952c: machine-generated draft
GFUNC(0x1f952c, u32, sub_1F952C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x3c);
    r1 = t1;
    r2 = 0x10 & ~t1;
    if ((0x10 & ~t1) != 0) {
        t2 = *G<u32>(r0);
        r2 = t2;
        if (t2 == 0x3f800000) {
            t3 = *G<u32>(r0 + 0x14);
            r2 = t3;
            r1 = ((t3 == 0x3f800000) ? (r1 | 0x80) : r1);
            if (t3 == 0x3f800000) goto L_1f955c;
        }
        r1 = r1 & 0xffffff7f;
    L_1f955c:
        *G<u32>(r0 + 0x3c) = r1;
    }
    return r0;
}

// 0x25c960: machine-generated draft
// not decompiled yet: sub_1C5FAC
GFUNC(0x25c960, u32, sub_25C960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(0x2f0a58) = ((r0 != 0) ? 2 : r0);
    t2 = (u32)sub_1C5FAC(*G<u32>(0x2f01a8), 0x2f09a8, r2, r3);
    *G<u32>(0x2f01a8) = t2;
    return 0x138;
}

// 0x269f38: machine-generated draft
// not decompiled yet: sub_26ED14
GFUNC(0x269f38, u32, sub_269F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    bool cnd_269f38{};
    t1 = *G<u32>(r0 + 8);
    cnd_269f38 = t1 == (r0 + 8);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 8;
    if (!(cnd_269f38)) {
    L_269f4c:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_26ED14(r4 - 0x13c, 1, r2, r3);
        r0 = r5 + 8;
        r4 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != (r5 + 8)) goto L_269f4c;
    }
    return r0;
}

// 0x2a92e0: machine-generated draft
GFUNC(0x2a92e0, u32, sub_2A92E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = t1;
    r0 = ((t1 == 0x4000) ? (r0 + 0x14) : r0);
    if (t1 != 0x4000) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = t2;
        r0 = ((t2 == 0x4000) ? (r0 + 0x20) : r0);
        if (t2 != 0x4000) {
            t3 = *G<u16>(r0 + 0x2c);
            r1 = t3;
            r0 = ((t3 != 0x4000) ? 0 : ((t3 == 0x4000) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 8);
}

// 0x2a9358: machine-generated draft
GFUNC(0x2a9358, u32, sub_2A9358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = t1;
    r0 = ((t1 == 0x4000) ? (r0 + 0x14) : r0);
    if (t1 != 0x4000) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = t2;
        r0 = ((t2 == 0x4000) ? (r0 + 0x20) : r0);
        if (t2 != 0x4000) {
            t3 = *G<u16>(r0 + 0x2c);
            r1 = t3;
            r0 = ((t3 != 0x4000) ? 0 : ((t3 == 0x4000) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x2aa350: machine-generated draft
// not decompiled yet: sub_2A95E8, sub_2A9838
GFUNC(0x2aa350, u32, sub_2AA350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{}, t4{}, t5{};
    t3 = (u32)sub_2A9838(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r0);
        *G<u32>(r4) = t4;
        t5 = (u32)sub_2A95E8(r0, t4, r2, r3);
        *G<u32>(r4 + 4) = t5;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x10987c: machine-generated draft
GFUNC(0x10987c, u32, sub_10987C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_10987c{}, cnd_109888{};
    cnd_10987c = r0 <= 0x20;
    r0 = ((r0 <= 0x20) ? (r0 + 0x20) : r0);
    if (!(cnd_10987c)) {
        cnd_109888 = (0xaef62b00 + r0) <= 0x27;
        r1 = 0xaef62b00 + r0;
        r0 = (((0xaef62b00 + r0) <= 0x27) ? ((0xaef62b00 + r0) + 0x18) : r0);
        if (!(cnd_109888)) {
            r1 = 0x93725b00;
            r0 = (((r0 - 0x6c8da500) > 0x40) ? 0xffffffff : (r0 - 0x6c8da500));
        }
    }
    return r0;
}

// 0x119b58: machine-generated draft
// not decompiled yet: sub_204D14
GFUNC(0x119b58, u32, sub_119B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_119b64{};
    if (r0 != 0x20000) {
        cnd_119b64 = r0 != 0x30000;
        r0 = ((r0 != 0x30000) ? 0 : r0);
        if (!(cnd_119b64)) {
            t1 = (u32)sub_204D14(r0, r1, r2, r3);
            r0 = 0x1f5fffff;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        return r0;
    }
    t2 = (u32)sub_204D14(r0, r1, r2, r3);
    return 0x1f2fffff;
}

// 0x1af794: machine-generated draft
GFUNC(0x1af794, u32, sub_1AF794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_1af7a0{};
    r2 = 1;
    if (1 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 4);
        t2 = *G<u32>(r0 + t1);
        cnd_1af7a0 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_1af7a0) goto L_1af7c0;
    }
    return 0;
L_1af7c0:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x1d7bf8: machine-generated draft
GFUNC(0x1d7bf8, u32, sub_1D7BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)List_InsertBefore(r0 + 0x10, r0 + 0x14, r1 + 4);
    *G<u32>(r1 + 0xc) = r0;
    return t1;
}

// 0x1eafe8: machine-generated draft
// not decompiled yet: sub_2852A4
GFUNC(0x1eafe8, u32, sub_1EAFE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r5 = 1;
    r4 = t1;
    if (t1 != 0) {
    L_1eaffc:
        t2 = (u32)sub_2852A4(r4, r1, r2, r3);
        t3 = *G<u32>(r4);
        r0 = ((t2 >= r5) ? (t2 + 1) : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t3;
        r5 = ((t2 >= r5) ? (((t2 >= r5) ? (t2 + 1) : t2) & 0xff) : r5);
        if (t3 != 0) goto L_1eaffc;
    }
    return r5;
}

// 0x1fcbb4: machine-generated draft
GFUNC(0x1fcbb4, u32, sub_1FCBB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    r2 = t1;
    if (t1 != 0) {
        if (*G<u32>(r2 + 8) == r0) { *G<u32>(r2 + 8) = 0; }
        t3 = *G<u32>(r0);
        t4 = *G<u32>(t3 + 0xc);
        if (t4 == r0) { *G<u32>(t3 + 0xc) = 0; }
        t5 = *G<u32>(r0);
        if (t5 != 0) { *G<u32>(r0) = 0; }
        r3 = t4;
        r1 = 0;
        r2 = t5;
    }
    return r0;
}

// 0x2056e0: machine-generated draft
GFUNC(0x2056e0, u32, sub_2056E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r1 + 0xb7);
        r0 = t2 & 1;
        if ((t2 & 1) == 0) goto L_205718;
    } else {
        t3 = *G<u32>(r0 + 0x498);
        r0 = t3;
        if (t3 == 0) goto L_205718;
        t4 = *G<u8>(r0 + 0xb7);
        r0 = t4 & 1;
        if ((t4 & 1) == 0) goto L_205718;
    }
    r0 = 1;
L_205718:
    return r0;
}

// 0x23fed8: machine-generated draft
// not decompiled yet: sub_23EAD0
GFUNC(0x23fed8, u32, sub_23FED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u16>(r0 + 0x6c);
    r4 = r0;
    r0 = t1;
    if ((t1 & 0x8000) != 0) {
        t2 = *G<u32>(r4);
        t3 = (u32)(s32)*G<s16>(r4 + 4);
        t4 = (u32)sub_23EAD0(0x3401b0, t2 & 0xff, t3, r3);
        t5 = *G<u16>(r4 + 0x6c);
        *G<u16>(r4 + 0x6c) = t5 & 0xffff7fff;
        r0 = t5 & 0xffff7fff;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x260f50: machine-generated draft
GFUNC(0x260f50, u32, sub_260F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e1d70;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    *G<u32>(r0 + 0x14) = 0;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    return r0;
}

// 0x26b874: machine-generated draft
GFUNC(0x26b874, u32, sub_26B874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r2 = 0;
    goto L_26b898;
L_26b87c:
    if ((r1 & 1) != 0) {
        *G<float>((r0 + (r2 << 5)) + 0x1fc8) = f0;
        r3 = (r0 + (r2 << 5)) + 0x1c00;
    }
    r2 = r2 + 1;
    r1 = r1 >> 1;
L_26b898:
    t1 = *G<u32>(r0 + 0xeac);
    r3 = t1;
    if ((s32)t1 > (s32)r2) {
        if (r1 != 0) goto L_26b87c;
    }
    return r0;
}

// 0x2a8bac: machine-generated draft
GFUNC(0x2a8bac, u32, sub_2A8BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 sv_2a8bc4_r1{}, t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + t1);
    r2 = 0x4902;
    r0 = r0 + t1;
    r3 = t2;
    if (t2 > r1) {
        t3 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t3 == r2) { t4 = *G<u32>((r0 + (r1 << 3)) + 8); }
        r3 = t3;
        sv_2a8bc4_r1 = ((t3 == r2) ? t4 : (r0 + (r1 << 3)));
        r0 = ((t3 == r2) ? (r0 + ((t3 == r2) ? t4 : (r0 + (r1 << 3)))) : r0);
        r1 = sv_2a8bc4_r1;
        if (t3 == r2) goto L_2a8be0;
    }
    r0 = 0;
L_2a8be0:
    return r0;
}

// 0x2a9838: machine-generated draft
GFUNC(0x2a9838, u32, sub_2A9838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2a9844{};
    r2 = 4;
    if (4 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x2c);
        t2 = *G<u32>(r0 + t1);
        cnd_2a9844 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_2a9844) goto L_2a9864;
    }
    return 0;
L_2a9864:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x2a9874: machine-generated draft
GFUNC(0x2a9874, u32, sub_2A9874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2a9880{};
    r2 = 5;
    if (5 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x1c);
        t2 = *G<u32>(r0 + t1);
        cnd_2a9880 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_2a9880) goto L_2a98a0;
    }
    return 0;
L_2a98a0:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x10b774: machine-generated draft
// not decompiled yet: sub_1129E8
GFUNC(0x10b774, u32, sub_10B774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2e22d4;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_1129E8(r0 + 0xc, 0x2e22d4, r2, r3);
    *G<u32>(t1 + 0x20c) = 0;
    *G<u32>(t1) = 0x2e20c4;
    *G<u32>(t1 - 0xc) = 0x2e20a4;
    *G<u32>(t1 + 0x210) = 0;
    return t1 - 0xc;
}

// 0x10deec: machine-generated draft
GFUNC(0x10deec, u32, sub_10DEEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_10df08{};
    t1 = *G<u32>(0x3156ec);
    r2 = t1;
    if (t1 != 0) {
        if (r0 == 0x200) { *G<u32>(r2 + 0x2c) = r1; }
        if (r0 != 0x200) {
            cnd_10df08 = (r0 - 0x200) != 0xf;
            r0 = r0 - 0x20f;
            if (!(cnd_10df08)) {
                *G<u8>(r2 + 0x3d) = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r0));
                r0 = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r0));
            }
        }
    }
    return r0;
}

// 0x11990c: machine-generated draft
// not decompiled yet: sub_1242E8, sub_1242F4, sub_124C68, sub_205EB4
GFUNC(0x11990c, u32, sub_11990C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t7{};
    *G<u32>(0x2f04f4) = r0;
    t1 = (u32)sub_124C68(r0, r1, r2, r3);
    t3 = (u32)sub_1242E8(*G<u32>(0x2f04f4) + 4);
    t5 = (u32)sub_205EB4(*G<u32>(0x2f04f4) + 8);
    t7 = (u32)sub_1242F4(*G<u32>(0x2f04f4) + 0xc);
    return 0;
}

// 0x129e64: machine-generated draft
GFUNC(0x129e64, u32, sub_129E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    t3 = vcall(r0, 2, 0xc, 4);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0) = 0x2e147c;
        *G<u32>(r0 + 4) = r4;
        r2 = 0x2e147c;
        r1 = 0;
    }
    return r0;
}

// 0x1bbf4c: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x1bbf4c, u32, sub_1BBF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_1FDF88(r1 - t1, *G<u32>(r0 + 8), r2, r3);
    *G<u8>((r0 + (t3 >> 3)) + 0x14) = *G<u8>((r0 + (t3 >> 3)) + 0x14) & ~lslr(1, (t3 & 7));
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t5 - 1;
    return t5 - 1;
}

// 0x1bc2a4: machine-generated draft
// not decompiled yet: sub_2406EC
GFUNC(0x1bc2a4, u32, sub_1BC2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1bc2c0{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1bc2c0:
        t2 = *G<u32>(r5 + (r4 << 2));
        if (t2 != 0) { t3 = (u32)sub_2406EC(t2, ((t2 != 0) ? r6 : r1), r2, r3); }
        t4 = *G<u32>(r5 + 8);
        cnd_1bc2c0 = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r1 = ((t2 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1bc2c0) goto L_1bc2c0;
    }
    return r0;
}

// 0x20a544: machine-generated draft
GFUNC(0x20a544, u32, sub_20A544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    bool cnd_20a55c{};
    *G<u32>(r0) = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0xc;
    r4 = 0xffffffff;
L_20a55c:
    *G<u8>((r0 + r1) + 4) = r2;
    *G<u32>((r0 + (r1 << 2)) + 0x10) = r2;
    *G<u32>((r0 + (r1 << 2)) + 0x40) = r4;
    cnd_20a55c = r3 != 1;
    r5 = r0 + r1;
    r12 = (r0 + (r1 << 2)) + 0x10;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_20a55c) goto L_20a55c;
    return r0;
}

// 0x23df3c: machine-generated draft
GFUNC(0x23df3c, u32, sub_23DF3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x58) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x5c) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    return r0;
}

// 0x264f04: machine-generated draft
GFUNC(0x264f04, u32, sub_264F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    List_Remove(r0 + 0xc, r1 + 0xe4);
    List_Remove(r0, r1 + 0xdc);
    *G<u32>(r1 + 0x10) = 0;
    return r1;
}

// 0x2a9318: machine-generated draft
GFUNC(0x2a9318, u32, sub_2A9318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x4002;
    r2 = t1;
    r0 = ((t1 == 0x4002) ? (r0 + 0x14) : r0);
    if (t1 != 0x4002) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x2a9528: machine-generated draft
GFUNC(0x2a9528, u32, sub_2A9528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x2001;
    r2 = t1;
    r0 = ((t1 == 0x2001) ? (r0 + 0x14) : r0);
    if (t1 != 0x2001) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 8);
}

// 0x2a95a8: machine-generated draft
GFUNC(0x2a95a8, u32, sub_2A95A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x2001;
    r2 = t1;
    r0 = ((t1 == 0x2001) ? (r0 + 0x14) : r0);
    if (t1 != 0x2001) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x107388: machine-generated draft
// not decompiled yet: sub_20CD48
GFUNC(0x107388, u32, sub_107388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), (r1 << 2) * r2, 0x80, r3);
    *G<u32>(r0 + 0x10) = t2;
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 8) = r1;
    *G<u16>(r0 + 0xa) = r2;
    return t2;
}

// 0x123748: machine-generated draft
GFUNC(0x123748, u32, sub_123748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    List_Remove(r0 + 0x10, r1 + 4);
    *G<u32>(r1 + 0xc) = 0;
    return 0;
}

// 0x162e04: machine-generated draft
// not decompiled yet: sub_1EAA14
GFUNC(0x162e04, u32, sub_162E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(0x2fe6c8);
    r0 = t1;
    if (t1 == 0) return t1;
    t2 = (u32)sub_1EAA14(0x2fe6e0, r1, r2, r3);
    t3 = (u32)sub_1EAA14(0x2fe6d0);
    *G<u8>(0x2fe6c9) = 1;
    *G<u8>(0x2fe6c8) = 0;
    *G<u8>(0x2fe6ca) = 1;
    return 1;
}

// 0x176adc: machine-generated draft
GFUNC(0x176adc, u32, sub_176ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_176afc{};
    r0 = r0 + 0xa60;
    r2 = ((r1 != 0) ? 0 : r2);
    if (r1 != 0) {
    L_176af0:
        t1 = *G<u32>(r0 + (r2 << 3));
        r3 = t1;
        if (t1 == 0) goto L_176b0c;
        cnd_176afc = (s32)(r2 + 1) < (s32)0x14;
        r2 = r2 + 1;
        if (cnd_176afc) goto L_176af0;
    }
    return r0;
L_176b0c:
    *G<u32>(r0 + (r2 << 3)) = r1;
    *G<u8>((r0 + (r2 << 3)) + 4) = 0;
    *G<u8>((r0 + (r2 << 3)) + 5) = 0;
    return r0 + (r2 << 3);
}

// 0x186ef8: machine-generated draft
// not decompiled yet: sub_1D67C0, sub_1DC82C
GFUNC(0x186ef8, u32, sub_186EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_186f04{};
    r6 = r0;
    r4 = 0;
L_186f04:
    t1 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08);
    if (t1 != 0) { t2 = (u32)sub_1DC82C(((t1 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t1), r1, r2, r3); }
    t3 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa09);
    if (t3 != 0) { t4 = (u32)sub_1D67C0(((t3 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t3), r1, r2, r3); }
    cnd_186f04 = (s32)(r4 + 1) < (s32)8;
    r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t3));
    r5 = (r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08;
    r4 = r4 + 1;
    if (cnd_186f04) goto L_186f04;
    return r0;
}

// 0x1c6ae8: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x1c6ae8, u32, sub_1C6AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x10) = r5;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x8000;
        r0 = t3;
        r1 = t4 | 0x8000;
    }
    return r0;
}

// 0x20a9e8: machine-generated draft
// not decompiled yet: sub_20CD48
GFUNC(0x20a9e8, u32, sub_20A9E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), (r1 << 2) * r2, 0x80, r3);
    *G<u32>(r0 + 0x10) = t2;
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 8) = r1;
    *G<u16>(r0 + 0xa) = r2;
    return t2;
}

// 0x240cc0: machine-generated draft
GFUNC(0x240cc0, u32, sub_240CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((((((0x33333333 & ((r0 - (0x55555555 & (r0 >> 1))) >> 2)) + ((r0 - (0x55555555 & (r0 >> 1))) & 0x33333333)) + (((0x33333333 & ((r0 - (0x55555555 & (r0 >> 1))) >> 2)) + ((r0 - (0x55555555 & (r0 >> 1))) & 0x33333333)) >> 4)) & 0xf0f0f0f) + (((((0x33333333 & ((r0 - (0x55555555 & (r0 >> 1))) >> 2)) + ((r0 - (0x55555555 & (r0 >> 1))) & 0x33333333)) + (((0x33333333 & ((r0 - (0x55555555 & (r0 >> 1))) >> 2)) + ((r0 - (0x55555555 & (r0 >> 1))) & 0x33333333)) >> 4)) & 0xf0f0f0f) >> 8)) + ((((((0x33333333 & ((r0 - (0x55555555 & (r0 >> 1))) >> 2)) + ((r0 - (0x55555555 & (r0 >> 1))) & 0x33333333)) + (((0x33333333 & ((r0 - (0x55555555 & (r0 >> 1))) >> 2)) + ((r0 - (0x55555555 & (r0 >> 1))) & 0x33333333)) >> 4)) & 0xf0f0f0f) + (((((0x33333333 & ((r0 - (0x55555555 & (r0 >> 1))) >> 2)) + ((r0 - (0x55555555 & (r0 >> 1))) & 0x33333333)) + (((0x33333333 & ((r0 - (0x55555555 & (r0 >> 1))) >> 2)) + ((r0 - (0x55555555 & (r0 >> 1))) & 0x33333333)) >> 4)) & 0xf0f0f0f) >> 8)) >> 0x10)) & 0x3f;
}

// 0x2681c4: machine-generated draft
// not decompiled yet: sub_1129E8
GFUNC(0x2681c4, u32, sub_2681C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2e22d4;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_1129E8(r0 + 0xc, 0x2e22d4, r2, r3);
    *G<u32>(t1) = 0x2e2290;
    *G<u32>(t1 - 0xc) = 0x2e2270;
    *G<u8>(t1 + 0x254) = 0;
    *G<u8>(t1 + 0x255) = 1;
    return t1 - 0xc;
}

// 0x26ad8c: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x26ad8c, u32, sub_26AD8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r3 == 0) return r0;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(r0) = r1;
    t1 = (u32)sub_1FDF88(r2, r3, r2, r3);
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 8) = t1 & 0xffffffe0;
    *G<u32>(r0 + 0x10) = 0;
    return 0;
}

// 0x2aa3fc: machine-generated draft
// not decompiled yet: sub_1AF728
GFUNC(0x2aa3fc, u32, sub_2AA3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{}, t6{};
    t3 = (u32)sub_1AF728(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r0);
        *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
        t6 = *G<u32>(r0 + 0xc);
        *G<u32>(r4 + 8) = r0 + t6;
        r1 = t6;
        r0 = 1;
    }
    return r0;
}

// 0x2aa4ac: machine-generated draft
// not decompiled yet: sub_2A9874, sub_2A9940
GFUNC(0x2aa4ac, u32, sub_2AA4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{}, t5{};
    t3 = (u32)sub_2A9874(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r5);
        t5 = (u32)sub_2A9940(r5, r1, r2, r3);
        *G<u32>(r4 + 4) = t5;
        *G<u8>(r4 + 8) = *G<u8>(r5 + 4);
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2ad530: machine-generated draft
GFUNC(0x2ad530, u32, sub_2AD530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    if (r1 == 0) goto L_2ad55c;
    if (r1 == 1) goto L_2ad568;
L_2ad540:
    t2 = *G<u8>(*G<u32>(0x2ef870) + 0x11c);
    r0 = ((t2 != 0) ? 0 : t2);
    if (t2 == 0) goto L_2ad568;
    return r0;
L_2ad55c:
    t3 = *G<u8>(r0 + 0x120);
    r0 = t3;
    if (t3 == 1) goto L_2ad540;
L_2ad568:
    return 1;
}

// 0x107060: machine-generated draft
GFUNC(0x107060, u32, sub_107060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x107b68: machine-generated draft
// not decompiled yet: sub_10EDBC, sub_119B94, sub_11BD84, sub_209410
GFUNC(0x107b68, u32, sub_107B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_119B94(r1, r1, r2, r3);
    t2 = (u32)sub_209410(r1);
    t3 = (u32)sub_10EDBC(r0 + 8, t2, t1);
    t4 = (u32)sub_11BD84(r0 + 0x18, r2);
    *G<u32>(r0 + 4) = r1;
    return t4;
}

// 0x191c08: machine-generated draft
GFUNC(0x191c08, u32, sub_191C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x2df1ac;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x1b) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x1d) = 0;
    *G<u8>(r0 + 0x1e) = 0;
    return r0;
}

// 0x1b4d50: machine-generated draft
// not decompiled yet: sub_1B5AF8
GFUNC(0x1b4d50, u32, sub_1B4D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1b4d70{};
    t1 = *G<u32>(r0 + 0x28);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r5 = r0;
    r4 = 0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 != 0) ? (((t1 != 0) ? t2 : t1) <= 0) : (t1 <= 0))) {
    L_1b4d70:
        t3 = (u32)sub_1B5AF8(r5, r4, r2, r3);
        t4 = *G<u32>(r5 + 0x28);
        if (t4 != 0) { t5 = *G<u32>(t4); }
        cnd_1b4d70 = ((t4 != 0) ? t5 : t4) > (r4 + 1);
        r1 = 0;
        r0 = ((t4 != 0) ? t5 : t4);
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_1b4d70) goto L_1b4d70;
    }
    return r0;
}

// 0x1bdce4: machine-generated draft
// not decompiled yet: sub_2A94A0
GFUNC(0x1bdce4, u32, sub_1BDCE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1);
    r2 = t1;
    r3 = t2;
    r0 = ((t2 <= r1) ? 0 : r0);
    if (t2 <= r1) return ((t2 <= r1) ? 0 : r0);
    t3 = *G<u32>(r0 + 8);
    if (t3 != 0) { t4 = *G<u32>(t3 + (r1 << 2)); }
    r3 = t3;
    r0 = ((t3 != 0) ? t4 : r0);
    if (t3 != 0) return ((t3 != 0) ? t4 : r0);
    t5 = *G<u32>(r0);
    t6 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 8);
    t7 = (u32)sub_2A94A0(t5, r2 + ((r1 + (r1 << 1)) << 2), r2, r3);
    return (t7 + 8) + t6;
}

// 0x1e9d4c: machine-generated draft
// not decompiled yet: sub_230DF8
GFUNC(0x1e9d4c, u32, sub_1E9D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x36c);
    r4 = r0;
    r0 = t1 | r1;
    if ((t1 | r1) != 0) {
        t3 = (u32)Party_Member(*G<u32>(0x2efa10), 0);
        t4 = *G<u32>(r4 + 0x58);
        t5 = (u32)sub_230DF8(t4, t3 + 4, t4);
        *G<u8>(r4 + 0x36c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1f8504: machine-generated draft
GFUNC(0x1f8504, u32, sub_1F8504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    r3 = 0;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(r2 + 0x2c);
        r1 = t2;
        if (t2 != 0) {
            *G<u16>(r2 + 0x2c) = (u32)(u16)(r1 - 1);
            r1 = (u32)(u16)(r1 - 1);
        }
        *G<u32>(r0 + 4) = r3;
    }
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u8>(r0 + 0x14) = r3;
    *G<u32>(r0 + 0x10) = r3;
    return r1;
}

// 0x208dc0: machine-generated draft
GFUNC(0x208dc0, u32, sub_208DC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_208dc0{};
    if (r1 < 0x400) { t1 = *G<u32>(r0 + 0x14); }
    if (r1 >= 0x400) { t2 = *G<u32>(((r1 < 0x400) ? t1 : r0) + 0x10); }
    cnd_208dc0 = ((r1 >= 0x400) ? t2 : ((r1 < 0x400) ? t1 : r0)) == 0;
    r0 = ((r1 >= 0x400) ? t2 : ((r1 < 0x400) ? t1 : r0));
    if (cnd_208dc0) goto L_208df4;
L_208dd4:
    t3 = *G<u32>(r0);
    r2 = t3;
    if (t3 != r1) goto L_208df8;
    if (r0 != 0) {
        t4 = *G<u16>(r0 + 6);
        *G<u16>(r0 + 6) = t4 + 1;
        r1 = t4 + 1;
    }
L_208df4:
    return r0;
L_208df8:
    t5 = *G<u32>(r0 + 0x1c);
    r0 = t5;
    if (t5 != 0) goto L_208dd4;
    return r0;
}

// 0x23e444: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e444, u32, sub_23E444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x18) = r5;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x8000000;
        r0 = 1;
        r1 = t4 | 0x8000000;
    }
    return r0;
}

// 0x23e76c: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e76c, u32, sub_23E76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x16) = r5;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x4000000;
        r0 = 1;
        r1 = t4 | 0x4000000;
    }
    return r0;
}

// 0x25ddcc: machine-generated draft
GFUNC(0x25ddcc, u32, sub_25DDCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u32>(r1) = r0;
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r1 + 4) = t1 + r0;
    *G<u32>(r1 + 8) = *G<u32>(r0 + 0x18) + r0;
    t3 = *G<u32>((t1 + r0) + 8);
    *G<u32>(r1 + 0x10) = (t1 + r0) + ((t3 + (t3 << 1)) << 2);
    *G<u32>(r1 + 0xc) = t3;
    *G<u32>(r1 + 0x14) = *G<u32>(r0 + 0x14);
    *G<u32>(r1 + 0x18) = 0;
    return 1;
}

// 0x25f244: machine-generated draft
// not decompiled yet: sub_25E5E8
GFUNC(0x25f244, u32, sub_25F244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_25E5E8(r0, r1, r2, r3);
    *G<u32>(t1) = 0x2e1ca8;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x28) = t1 + 0x28;
    *G<u32>(t1 + 0x2c) = t1 + 0x28;
    *G<u32>(t1 + 0x30) = 0;
    *G<u32>(t1 + 0x34) = t1 + 0x34;
    *G<u32>(t1 + 0x38) = t1 + 0x34;
    return t1;
}

// 0x262ae8: machine-generated draft
// not decompiled yet: sub_207734
GFUNC(0x262ae8, u32, sub_262AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    r5 = r1;
    r0 = ((t1 == 0) ? 0 : r0);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x1c);
        t3 = (u32)sub_207734(r0 + 0x18, t2, r2, r3);
        *G<u32>(t2 - 0x14) = r5;
        *G<u32>(r5 + 4) = t2 - 0x18;
        r1 = t2 - 0x18;
        r0 = t2 - 0x18;
        r4 = t2 - 0x18;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x268850: machine-generated draft
GFUNC(0x268850, u32, sub_268850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r2 = r0;
    r0 = ((r1 == 0) ? r0 : 0);
    if (r1 != 0) {
        r0 = ((r1 == 1) ? (r2 >> 1) : r0);
        if (r1 != 1) {
            if (r1 == 3) {
                r0 = (((r2 & 7) != 0) ? ((((r2 & 7) != 0) ? (((((r2 >> 3) << 3) - (r2 >> 3)) << 1) + ((r2 & 7) << 1)) : ((((r2 >> 3) << 3) - (r2 >> 3)) << 1)) - 2) : (((r2 & 7) != 0) ? (((((r2 >> 3) << 3) - (r2 >> 3)) << 1) + ((r2 & 7) << 1)) : ((((r2 >> 3) << 3) - (r2 >> 3)) << 1)));
                r1 = r2 & 7;
                if ((r2 & 7) == 0) goto L_268894;
            }
        }
    }
L_268894:
    return r0;
}

// 0x28d284: machine-generated draft
// not decompiled yet: sub_1E545C
GFUNC(0x28d284, u32, sub_28D284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e0764;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_1E545C(r0 + 0xc, 0, 0x2e0764, r3);
    *G<u32>(t1) = 0x2df54c;
    t2 = (u32)sub_1E545C(t1 + 0x18, 0x2df54c);
    *G<u32>(t2) = 0x2e0098;
    return t2 - 0x24;
}

// 0x1073f8: machine-generated draft
// not decompiled yet: sub_20C4B0
GFUNC(0x1073f8, u32, sub_1073F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t3{}, t5{}, t6{};
    bool cnd_107414{};
    t1 = *G<u16>(r0 + 0xc);
    r5 = r0;
    r4 = 0;
    r6 = (((s32)t1 > (s32)0) ? 0x2ef998 : r6);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_107414:
        t3 = *G<u32>((*G<u32>(r5 + 0x14) + ((r4 + (r4 << 3)) << 2)) + 0x14);
        t5 = (u32)sub_20C4B0(*G<u32>(r6), t3, r2, r3);
        t6 = *G<u16>(r5 + 0xc);
        cnd_107414 = (s32)t6 > (s32)(r4 + 1);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_107414) goto L_107414;
    }
    return r0;
}

// 0x110e8c: machine-generated draft
GFUNC(0x110e8c, u32, sub_110E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)(s32)*G<s16>(r0);
    if ((s32)t1 < (s32)0x28) { *G<u16>(r0) = (((s32)t1 < (s32)0x28) ? 0x28 : t1); }
    t2 = (u32)(s32)*G<s16>(r0 + 2);
    if ((s32)t2 < (s32)0x24) { *G<u16>(r0 + 2) = (((s32)t2 < (s32)0x24) ? 0x24 : t2); }
    t3 = (u32)(s32)*G<s16>(r0 + 6);
    if ((s32)t3 > (s32)0x91) { *G<u16>(r0 + 6) = 0x91; }
    t4 = (u32)(s32)*G<s16>(r0 + 8);
    if ((s32)t4 > (s32)0x91) { *G<u16>(r0 + 8) = 0x91; }
    t5 = (u32)(s32)*G<s16>(r0 + 0xa);
    if ((s32)t5 > (s32)0x91) { *G<u16>(r0 + 0xa) = 0x91; }
    return r0;
}

// 0x11f4ec: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x11f4ec, u32, sub_11F4EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x2fd1a4);
    r4 = r0;
    r5 = r1;
    r6 = t1;
    r0 = 0;
    if (r1 < 7) {
        t2 = (u32)sub_209060(r6, r1, r2, r3);
        t3 = *G<u32>((r6 + (r5 << 2)) + 0x10);
        *G<u32>((r6 + (r5 << 2)) + 0x10) = r4;
        t4 = (u32)sub_209040(r6, r6 + (r5 << 2));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = t3;
    }
    return r0;
}

// 0x122e18: machine-generated draft
GFUNC(0x122e18, u32, sub_122E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{}, t4{};
    t3 = vcall(r1, 2, 0x10, 4);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r5);
        *G<u32>(r0) = 0x2e1740;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = t4;
        *G<u8>(r0 + 0xc) = 1;
        r1 = 0x2e1740;
        r2 = 1;
    }
    return r0;
}

// 0x12d284: machine-generated draft
GFUNC(0x12d284, u32, sub_12D284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 sv_12d284_r0{}, t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_12d284{};
    if (r0 != 0) { t1 = *G<u32>(r0 + 0x1c); }
    if ((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) { t2 = *G<u32>(r0 + 0x24); }
    cnd_12d284 = (((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? ((((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? t2 : r2) == 0) : ((r0 == 0) || (((r0 != 0) ? t1 : r0) == 0)));
    r4 = r0;
    sv_12d284_r0 = ((((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? ((((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? t2 : r2) == 0) : ((r0 == 0) || (((r0 != 0) ? t1 : r0) == 0))) ? 0xfffffffe : ((r0 != 0) ? t1 : r0));
    r2 = (((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? t2 : r2);
    r0 = sv_12d284_r0;
    if (!(cnd_12d284)) {
        t3 = *G<u32>(r0 + 0x34);
        if (t3 != 0) { t4 = *G<u32>(r4 + 0x28); }
        if (t3 != 0) { t5 = fcall(r2, ((t3 != 0) ? t4 : r0), t3); }
        t6 = *G<u32>(r4 + 0x24);
        t7 = *G<u32>(r4 + 0x28);
        t9 = fcall(t6, t7, *G<u32>(r4 + 0x1c));
        *G<u32>(r4 + 0x1c) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x13942c: machine-generated draft
GFUNC(0x13942c, u32, sub_13942C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{};
    t3 = vcall(r0, 2, 0x10, 4);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 4) = r4;
        *G<u8>(r0 + 8) = 0;
        *G<u32>(r0) = 0x2e1868;
        *G<u32>(r0 + 0xc) = r5;
        r1 = 0x2e1868;
    }
    return r0;
}

// 0x1c6c74: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x1c6c74, u32, sub_1C6C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f16{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    f16 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<float>(t3 + 4) = f16;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x10000;
        r0 = t3;
        r1 = t4 | 0x10000;
    }
    return r0;
}

// 0x25dca4: machine-generated draft
GFUNC(0x25dca4, u32, sub_25DCA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_25dca4{};
    if ((s32)r1 >= (s32)0) { t1 = *G<u32>(r0 + 0xc); }
    t2 = *G<u32>(r0 + 4);
    cnd_25dca4 = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r12) <= (s32)r1) : ((s32)r1 <= (s32)0));
    r12 = (((s32)r1 >= (s32)0) ? t1 : r12);
    r3 = t2;
    if (!(cnd_25dca4)) {
        t3 = *G<u32>(r3 + ((r1 + (r1 << 1)) << 2));
        r1 = r1 + (r1 << 1);
        r12 = t3;
        if ((t3 & 0xff000000) == 0) goto L_25dcd0;
    }
    return 0;
L_25dcd0:
    *G<u32>(r2) = r0;
    *G<u32>(r2 + 4) = *G<u32>((r3 + (r1 << 2)) + 4);
    *G<u32>(r2 + 8) = *G<u32>((r3 + (r1 << 2)) + 8);
    return 1;
}

// 0x262a58: machine-generated draft
GFUNC(0x262a58, u32, sub_262A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t7{};
    bool cnd_262a58{};
    t1 = *G<u32>(r0 + 0x28);
    cnd_262a58 = (s32)t1 < (s32)r1;
    r4 = r0;
    r1 = (((s32)t1 < (s32)r1) ? t1 : r1);
    r0 = t1;
    if (!(cnd_262a58)) {
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
    }
    *G<u32>(r4 + 0x24) = r1;
L_262a7c:
    t2 = *G<u32>(r4 + 0x24);
    t3 = *G<u32>(r4);
    r0 = t2;
    r1 = t3;
    if ((s32)t3 > (s32)t2) {
        t7 = vcall(*G<u32>(r4 + 0x10) - 0xe4, 4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        goto L_262a7c;
    }
    return r0;
}

// 0x26fd58: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_26F6CC
GFUNC(0x26fd58, u32, sub_26FD58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_209060(r0 + 4, r1, r2, r3);
    t2 = (u32)sub_26F6CC(r0 + 0x10);
    t3 = (u32)sub_209040(r0 + 4);
    return t2;
}

// 0x28c9c8: machine-generated draft
GFUNC(0x28c9c8, u32, sub_28C9C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    if (r1 != 0) { t1 = *G<u32>(r0 + 0x124); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r12); }
    r12 = ((r1 != 0) ? t1 : r12);
    r1 = r0 + 0x100;
    if (r2 != 0) {
        t2 = (u32)(s32)*G<s8>(r1 + 0x22);
        t3 = *G<u32>((r0 + (t2 << 2)) + 0x128);
        *G<u32>(r2) = t3;
        *G<float>(r2) = (((s32)t3 > (s32)0x3f800000) ? 1.0f : (((s32)t3 <= (s32)0x3f800000) ? u2f(t3) : f0));
        r12 = t2;
        r0 = t3;
        f0 = (((s32)t3 > (s32)0x3f800000) ? 1.0f : (((s32)t3 <= (s32)0x3f800000) ? u2f(t3) : f0));
    }
    if (r3 != 0) { t4 = *G<u8>(r1 + 0x22); }
    if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t4 : r0); }
    return ((r3 != 0) ? t4 : r0);
}

// 0x1bd24c: machine-generated draft
// not decompiled yet: sub_20BAC0, sub_20BC2C
GFUNC(0x1bd24c, u32, sub_1BD24C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e22ac;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_20BAC0(r0 + 0xc, 1, r2, r3);
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t2 = (u32)sub_20BC2C(r0 + 0xc);
    return r0;
}

// 0x1c3840: machine-generated draft
GFUNC(0x1c3840, u32, sub_1C3840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = 0x2f0b90;
    r4 = 0;
    r2 = t2;
    if (t2 != 0x80000000) {
        if (r2 != 0x40000000) goto L_1c3884;
    } else {
        t4 = fcall(*G<u32>(r1), r0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r4 = r4 | t4;
        goto L_1c3884;
    }
    t6 = fcall(*G<u32>(r1 + 4), r0);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r4 = r4 | t6;
L_1c3884:
    return r4;
}

// 0x209410: machine-generated draft
// not decompiled yet: sub_204D14
GFUNC(0x209410, u32, sub_209410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_20941c{};
    if (r0 != 0x20000) {
        cnd_20941c = r0 != 0x30000;
        r0 = ((r0 != 0x30000) ? 0 : r0);
        if (!(cnd_20941c)) {
            t1 = (u32)sub_204D14(r0, r1, r2, r3);
            r0 = ((t1 == 0) ? 0x1f300000 : ((t1 != 0) ? 0x1f380000 : t1));
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        return r0;
    }
    t2 = (u32)sub_204D14(r0, r1, r2, r3);
    return ((t2 == 0) ? 0x1f000000 : ((t2 != 0) ? 0x1f180000 : t2));
}

// 0x20a584: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x20a584, u32, sub_20A584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 4) = 0xffffffff;
    *G<u8>(r0 + 0x298) = 3;
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x294) = 0;
    *G<u32>(r0 + 0x29c) = 0;
    *G<u32>(r0 + 0x2a0) = 0;
    *G<u32>(r0 + 0x364) = 0;
    t1 = (u32)sub_20DE98(r0 + 0x12868, 0x80, 0xffffffff, r3);
    return r0;
}

// 0x23e130: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e130, u32, sub_23E130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x22) = ((r4 > 0x8000) ? 0x8000 : r4);
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x80000000;
        r0 = 1;
        r4 = ((r4 > 0x8000) ? 0x8000 : r4);
        r1 = t4 | 0x80000000;
    }
    return r0;
}

// 0x23ec1c: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23ec1c, u32, sub_23EC1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r4);
        t3 = *G<u32>(((r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2)) + 0x10b0);
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x10;
        r0 = 1;
        r1 = t4 | 0x10;
    }
    return r0;
}

// 0x2407a4: machine-generated draft
// not decompiled yet: sub_23EA7C
GFUNC(0x2407a4, u32, sub_2407A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_23EA7C(0x3401b0, *G<u32>(r0) & 0xff, r2, r3);
    *G<u8>(r0 + 0xc) = 1;
    return 1;
}

// 0x254dcc: machine-generated draft
GFUNC(0x254dcc, u32, sub_254DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r3 = 0x2f0bb8;
    r4 = 0;
    r12 = t2;
    if (t2 != 0x80000000) {
        if (r12 != 0x40000000) goto L_254e10;
    } else {
        t4 = fcall(*G<u32>(r3), r0, r1, r2);
        r3 = 0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r4 = r4 | t4;
        goto L_254e10;
    }
    t6 = fcall(*G<u32>(r3 + 4), r0, r1, r2);
    r3 = 0;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r4 = r4 | t6;
L_254e10:
    return r4;
}

// 0x2aa45c: machine-generated draft
// not decompiled yet: sub_1AF764, sub_1AF794, sub_2A9B88
GFUNC(0x2aa45c, u32, sub_2AA45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{}, t4{}, t5{}, t6{};
    t3 = (u32)sub_1AF794(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_1AF764(r0, r1, r2, r3);
        r0 = ((t4 != 2) ? 0 : t4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 == 2) {
            t5 = (u32)sub_2A9B88(r5, r1, r2, r3);
            t6 = *G<u16>(t5);
            *G<u16>(r4) = t6;
            *G<u16>(r4 + 2) = *G<u16>(t5 + 2);
            r0 = 1;
            r1 = t6;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x10b610: machine-generated draft
// not decompiled yet: sub_207780, sub_207E38
GFUNC(0x10b610, u32, sub_10B610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_10b624:
        t2 = *G<u32>(r4 + 4);
        List_Remove(r4, t2);
        r5 = t2;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_207780(r5 + 0x88, r1, r2, r3);
            t4 = (u32)sub_207E38(r5);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t5 = *G<u32>(r4);
        r0 = t5;
        if (t5 != 0) goto L_10b624;
    }
    return r0;
}

// 0x197c74: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x197c74, u32, sub_197C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{};
    bool cnd_197c98{};
    *G<u8>(r0 + 0x142) = 0;
    *G<u32>(r0 + 0x144) = 0;
    *G<u32>(r0 + 0x148) = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0x10;
    r12 = 1;
    r0 = 0;
L_197c98:
    *G<u32>(r4 + ((r1 + (r1 << 2)) << 2)) = r0;
    *G<u8>((r4 + ((r1 + (r1 << 2)) << 2)) + 0xe) = r12;
    cnd_197c98 = r2 != 1;
    r3 = r1 + (r1 << 2);
    r2 = r2 - 1;
    r5 = r4 + ((r1 + (r1 << 2)) << 2);
    r1 = r1 + 1;
    if (cnd_197c98) goto L_197c98;
    t1 = (u32)sub_20DE98(r4, 0x140, r2, r3);
    return r4;
}

// 0x1fdf34: machine-generated draft
GFUNC(0x1fdf34, u32, sub_1FDF34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 8) = 0xc;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<u8>(r0 + 9) = 2;
    *G<u8>(r0 + 0xa) = 2;
    *G<u8>(r0 + 0xb) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x15) = 0;
    *G<u8>(r0 + 0x16) = 0;
    *G<u8>(r0 + 0x17) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    return r0;
}

// 0x23e48c: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e48c, u32, sub_23E48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x1c) = ((r4 >= 0x8000) ? 0x7fff : r4);
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x20000000;
        r0 = 1;
        r4 = ((r4 >= 0x8000) ? 0x7fff : r4);
        r1 = t4 | 0x20000000;
    }
    return r0;
}

// 0x23ea7c: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23ea7c, u32, sub_23EA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r4);
        t3 = *G<u32>(((r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2)) + 0x10b0);
        *G<u8>(t3 + 0xa0) = 1;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x10000;
        r0 = 1;
        r1 = t3;
        r2 = t4 | 0x10000;
    }
    return r0;
}

// 0x2a3640: machine-generated draft
GFUNC(0x2a3640, u32, sub_2A3640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2a3640{}, cnd_2a3658{}, cnd_2a3668{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u16>(t1);
    if (t2 == 0) { t3 = *G<u16>(t1 - 2); }
    cnd_2a3640 = (t2 == 0) && (((t2 == 0) ? t3 : r2) == 0x2f);
    r0 = t1;
    r1 = t2;
    r2 = ((t2 == 0) ? t3 : r2);
    if (!(cnd_2a3640)) {
        if (r1 == 0x2e) { t4 = *G<u16>(r0 + 2); }
        cnd_2a3658 = (r1 == 0x2e) && (((r1 == 0x2e) ? t4 : r2) == 0);
        r2 = ((r1 == 0x2e) ? t4 : r2);
        if (!(cnd_2a3658)) {
            if (r1 == 0x2e) { t5 = *G<u16>(r0 + 2); }
            cnd_2a3668 = (r1 != 0x2e) || (((r1 == 0x2e) ? t5 : r1) != 0x2e);
            r1 = ((r1 == 0x2e) ? t5 : r1);
            if (!(cnd_2a3668)) {
                t6 = *G<u16>(r0 + 4);
                r0 = t6;
                if (t6 == 0) goto L_2a368c;
            }
            return 0;
        }
    }
L_2a368c:
    return 1;
}

// 0x1065b8: machine-generated draft
GFUNC(0x1065b8, u32, sub_1065B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t5{}, t6{};
    bool cnd_1065f4{};
    u32 fl_1065b8a{}, fl_1065b8b{};
    t1 = *G<u16>(r0 + 0x24fc);
    fl_1065b8a = t1;
    fl_1065b8b = 0;
    r6 = r0 + 0x2400;
    r5 = r0 + 0x24bc;
    r4 = ((t1 != 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
        if (fl_1065b8a > fl_1065b8b) {
        L_1065dc:
            t2 = *G<u32>(r5 + (r4 << 2));
            r0 = t2;
            if (t2 != 0) {
                t5 = vcall(r0, 1);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
            }
            t6 = *G<u16>(r6 + 0xfc);
            cnd_1065f4 = t6 > (r4 + 1);
            r0 = t6;
            r4 = r4 + 1;
            if (cnd_1065f4) goto L_1065dc;
        }
        *G<u16>(r5 + 0x40) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x124274: machine-generated draft
GFUNC(0x124274, u32, sub_124274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1242b4{};
    t1 = *G<u32>(r0 + 0x3c);
    r4 = t1;
    r3 = ((t1 != 0) ? 0 : r3);
    if (t1 > 0) {
    L_124288:
        t2 = *G<u32>(r0 + ((r3 + (r3 << 1)) << 2));
        r12 = r0 + ((r3 + (r3 << 1)) << 2);
        r5 = t2;
        if (t2 == r1) {
            if (r2 != 0) { t3 = *G<u32>(r12 + 8); }
            if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t3 : r0); }
            return *G<u32>(r12 + 4);
        }
        cnd_1242b4 = r4 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_1242b4) goto L_124288;
    }
    return 0;
}

// 0x1e5dbc: machine-generated draft
// not decompiled yet: sub_1DBB7C, sub_209550
GFUNC(0x1e5dbc, u32, sub_1E5DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t11{}, t5{}, t6{}, t7{}, t9{};
    t5 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(*G<u32>(0x2ef858) + (r1 << 2)) + (r2 << 2)) + 0x48) + 0x20);
    t6 = *G<u8>(r0);
    r4 = r0;
    r5 = t5;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r4 + 4);
        t9 = (u32)sub_1DBB7C(t7 + 0x10, *G<u32>(r4 + 8), r2, r3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 4) = r5;
    t11 = (u32)sub_209550(r5, *G<u32>(r4 + 8), r2, r3);
    *G<u8>(r4) = 1;
    return 1;
}

// 0x206538: machine-generated draft
GFUNC(0x206538, u32, sub_206538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_206550{}, cnd_20655c{}, cnd_20656c{}, cnd_206578{};
    t1 = *G<u32>(0x315774);
    t2 = *G<u32>((0x315650 + (t1 << 2)) + 0x128);
    r2 = t2;
    r3 = t1;
    if (t2 != 0) {
        if (r0 == 0x600) { t3 = *G<u32>(r2 + 4); }
        cnd_206550 = r0 == 0x600;
        r0 = ((r0 == 0x600) ? t3 : r0);
        if (!(cnd_206550)) {
            if ((r0 - 0x600) == 1) { t4 = *G<u32>(r2 + 8); }
            cnd_20655c = (r0 - 0x600) == 1;
            r0 = (((r0 - 0x600) == 1) ? t4 : (r0 - 0x601));
            if (!(cnd_20655c)) {
                if (r0 == 1) { t5 = *G<u32>(r2 + 0xc); }
                cnd_20656c = r0 == 1;
                r0 = ((r0 == 1) ? t5 : r0);
                if (!(cnd_20656c)) {
                    if (r0 == 2) { t6 = *G<u32>(r2 + 0x10); }
                    cnd_206578 = r0 != 2;
                    r0 = ((r0 == 2) ? t6 : r0);
                    if (cnd_206578) goto L_206588;
                }
            }
        }
        *G<u32>(r1) = r0;
    }
L_206588:
    return r0;
}

// 0x2076a8: machine-generated draft
// not decompiled yet: sub_12B2C4, sub_20A638
GFUNC(0x2076a8, u32, sub_2076A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x2fd62c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd62c, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_12B2C4(0x342e3c, r1, r2, r3);
            r0 = 0x2fd62c;
            r1 = 0x1fce3c;
            r2 = 0x100000;
            r3 = 0;
        }
    }
    return 0x342e3c;
}

// 0x23a294: machine-generated draft
GFUNC(0x23a294, u32, sub_23A294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r2 = 0;
    if (r1 != 0) {
        *G<u32>(r0) = r2;
        *G<u32>(r0 + 4) = 0x200080;
        *G<u32>(r0 + 8) = r2;
        *G<u32>(r0 + 0xc) = r2;
        r1 = 0x200080;
        r0 = r0 + 0x10;
    }
    *G<u32>(r0) = r2;
    *G<u32>(r0 + 4) = 0xf008f;
    *G<u32>(r0 + 8) = 1;
    *G<u32>(r0 + 0xc) = 0xf01c6;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0 + 0x14) = 0xf01c6 & ~(u32)((s32)0xf008f >> 5);
    return r0 + 0x18;
}

// 0x23ead0: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23ead0, u32, sub_23EAD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r4);
        t3 = *G<u32>(((r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2)) + 0x10b0);
        *G<u16>(t3 + 0xa2) = r6;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x10000000;
        r0 = 1;
        r1 = t4 | 0x10000000;
    }
    return r0;
}

// 0x23edd4: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23edd4, u32, sub_23EDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r4);
        t3 = *G<u32>(((r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2)) + 0x10b0);
        *G<u16>(t3 + 0x3a) = r6;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x400000;
        r0 = 1;
        r1 = t4 | 0x400000;
    }
    return r0;
}

// 0x25dc4c: machine-generated draft
// not decompiled yet: sub_1C339C
GFUNC(0x25dc4c, u32, sub_25DC4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1C339C(r0, r1, r2, r3);
    t2 = *G<u32>(r0 + 4);
    r5 = r0;
    r4 = r2;
    r1 = t2;
    r3 = 0;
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

// 0x10cffc: machine-generated draft
// not decompiled yet: sub_2063B8
GFUNC(0x10cffc, u32, sub_10CFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2063B8(r0, r1, r2, r3);
        r0 = ((t2 != 0) ? 1 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x11c68c: machine-generated draft
GFUNC(0x11c68c, u32, sub_11C68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)Game_Free_B(r0);
        *G<u32>(r4 + 8) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t3 = *G<u32>(r4 + 0xc);
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)Game_Free_B(r0);
        *G<u32>(r4 + 0xc) = r5;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u16>(r4 + 6) = r5;
    *G<u16>(r4 + 4) = r5;
    *G<u32>(r4 + 0x10) = r5;
    *G<u32>(r4 + 0x14) = r5;
    *G<u8>(r4 + 0x18) = r5;
    *G<u8>(r4 + 0x19) = r5;
    *G<u8>(r4 + 0x1a) = r5;
    *G<u8>(r4 + 0x1b) = r5;
    *G<u8>(r4 + 0x1c) = r5;
    return r0;
}

// 0x168d60: machine-generated draft
GFUNC(0x168d60, u32, sub_168D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t4{}, t7{};
    t1 = *G<u32>(r1);
    r12 = t1;
    if (t1 == 0) goto L_168d9c;
    t2 = *G<u16>(r1 + 4);
    *G<u32>(r0) = *G<u32>((r12 + (((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) + ((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) << 1)) << 2)) + 0x24);
    t4 = *G<u32>((r12 + (((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) + ((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) << 1)) << 2)) + 0x28);
    *G<u32>(r0 + 4) = t4;
    r1 = *G<u32>((r12 + (((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) + ((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) << 1)) << 2)) + 0x2c);
    r2 = t4;
L_168d94:
    *G<u32>(r0 + 8) = r1;
    return r0;
L_168d9c:
    *G<u32>(r0) = *G<u32>(0x2fe9dc);
    t7 = *G<u32>(0x2fe9e0);
    *G<u32>(r0 + 4) = t7;
    r1 = *G<u32>(0x2fe9e4);
    r2 = t7;
    goto L_168d94;
}

// 0x1bc860: machine-generated draft
// not decompiled yet: sub_2407F4
GFUNC(0x1bc860, u32, sub_1BC860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1bc888{};
    t1 = *G<u8>(r0 + 0x16);
    r5 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_1bc888:
            t3 = *G<u32>(r5 + (r4 << 2));
            if (t3 != 0) { t4 = (u32)sub_2407F4(t3, ((t3 != 0) ? 1 : r1), r2, r3); }
            t5 = *G<u32>(r5 + 8);
            cnd_1bc888 = (s32)t5 > (s32)(r4 + 1);
            r0 = t5;
            r1 = ((t3 != 0) ? 1 : r1);
            r4 = r4 + 1;
            if (cnd_1bc888) goto L_1bc888;
        }
        *G<u8>(r5 + 0x16) = r6;
    }
    *G<u8>(r5 + 0x18) = r6;
    *G<u8>(r5 + 0x17) = r6;
    *G<u8>(r5 + 0x15) = r6;
    return r0;
}

// 0x1bcac0: machine-generated draft
// not decompiled yet: sub_2AB7A0
GFUNC(0x1bcac0, u32, sub_1BCAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = *G<u32>(r1);
    r4 = r0;
    r2 = t1;
    r0 = 0x4b4e4243;
    if (t1 == 0x4b4e4243) {
        t2 = *G<u32>(r1 + 8);
        r0 = t2 - 0x1000000;
        if ((t2 - 0x1000000) <= 0x100) {
            *G<u32>(r4) = r1;
            t3 = (u32)sub_2AB7A0(r1, r1, r2, r3);
            *G<u32>(r4 + 4) = t3 + 8;
            return r4;
        }
    }
    return r4;
}

// 0x1bd0c8: machine-generated draft
// not decompiled yet: sub_2A8B00
GFUNC(0x1bd0c8, u32, sub_1BD0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = *G<u32>(r1);
    if (t1 == 0x44535743) { t2 = *G<u32>(r1 + 8); }
    r4 = r0;
    r2 = t1;
    r0 = ((t1 == 0x44535743) ? t2 : 0x44535743);
    if (!((t1 != 0x44535743) || (((t1 == 0x44535743) ? t2 : 0x44535743) != 0x1000000))) {
        *G<u32>(r4) = r1;
        t3 = (u32)sub_2A8B00(r1, r1, r2, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t3 != 0) {
            *G<u32>(r4 + 4) = r0 + 8;
            return r4;
        }
    }
    return r4;
}

// 0x1bdfd4: machine-generated draft
// not decompiled yet: sub_12B2C4, sub_20A638
GFUNC(0x1bdfd4, u32, sub_1BDFD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x2fd630);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd630, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_12B2C4(0x342fc8, r1, r2, r3);
            r0 = 0x2fd630;
            r1 = 0x1fce3c;
            r2 = 0x100000;
            r3 = 0;
        }
    }
    return 0x342fc8;
}

// 0x1ee0d0: machine-generated draft
// not decompiled yet: sub_28B3E4
GFUNC(0x1ee0d0, u32, sub_1EE0D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_28B3E4(r0, (u32)(u16)r1, r2, r3);
    t2 = *G<u8>(t1 + 0x55);
    *G<u16>(t1 + 0x50) = 0xffff;
    *G<u16>(t1 + 0x52) = 0xffff;
    *G<u32>(t1) = 0x2e0904;
    *G<u8>(t1 + 0x54) = 1;
    *G<u8>(t1 + 0x55) = t2 & 0xfffffffc;
    *G<u16>(t1 + 0x56) = 0;
    *G<u16>(t1 + 0x58) = 0xffff;
    *G<float>(t1 + 0x5c) = 0.0f;
    *G<float>(t1 + 0x60) = 0.0f;
    return t1;
}

// 0x1ffb7c: machine-generated draft
GFUNC(0x1ffb7c, u32, sub_1FFB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1ffb94{};
    t1 = *G<u8>(r0 + 0x41);
    r1 = t1;
    if ((t1 & 3) != 0) {
        t2 = *G<u32>(r0 + 0x88);
        r2 = t2;
        if ((t2 & 2) != 0) {
            t3 = *G<u8>(r0 + 0x3d);
            if ((r1 & 3) == 1) { t4 = *G<u16>(r0 + 0x28); }
            t5 = *G<u16>((r0 + (t3 << 1)) + 0x68);
            cnd_1ffb94 = (r1 & 3) == 1;
            r3 = t3;
            r2 = r1 & 3;
            r0 = (((r1 & 3) == 1) ? ((((r1 & 3) == 1) ? t4 : r0) - (t5 >> 1)) : (((r1 & 3) == 1) ? t4 : r0));
            r1 = t5;
            if (!(cnd_1ffb94)) {
                if (r2 == 2) { t6 = *G<u16>(r0 + 0x28); }
                r0 = ((r2 == 2) ? (((r2 != 2) ? 0 : ((r2 == 2) ? t6 : r0)) - r1) : ((r2 != 2) ? 0 : ((r2 == 2) ? t6 : r0)));
                if (r2 != 2) goto L_1ffbcc;
            }
            r0 = (u32)(u16)r0;
        L_1ffbcc:
            return r0;
        }
    }
    return *G<u16>(r0 + 0x28);
}

// 0x1fff68: machine-generated draft
// not decompiled yet: sub_1FFFE8, sub_2076A8
GFUNC(0x1fff68, u32, sub_1FFF68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t6{}, t7{};
    t1 = (u32)sub_2076A8(r0, r1, r2, r3);
    t2 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t2 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t2 + 4) = 0xa;
    t6 = vcall(r0, 8);
    *G<u32>(t2 + 0x10) = t6;
    *G<u8>(t2 + 0x15) = r1;
    t7 = *G<u32>(t1 + 0x16c);
    if (t7 == 0) { *G<u32>(t1 + 0x168) = t2; }
    if (t7 != 0) { *G<u32>(t7) = t2; }
    *G<u32>(t1 + 0x16c) = t2;
    *G<u32>(t2) = 0;
    return *G<u32>(t1 + 0x170);
}

// 0x2068bc: machine-generated draft
GFUNC(0x2068bc, float, sub_2068BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t7{}, t8{};
    float t4{};
    bool cnd_2068f4{};
    t1 = *G<u32>(r0 + 0xb4);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x64); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u32>(r0 + 0x6c); }
    if ((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? ((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1)) != 0) : ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)))) { t4 = *G<float>((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1)) + 0x48); }
    r1 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1));
    f0 = ((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? ((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1)) != 0) : ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0))) ? t4 : f0);
    if ((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? ((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1)) != 0) : ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)))) goto L_2068f0;
    t5 = *G<u32>(r0 + 0x74);
    r1 = t5;
    r0 = ((t5 != 0) ? (t5 + 0x30) : r0);
    if (t5 == 0) goto L_2068f4;
L_2068ec:
    f0 = *G<float>(r0 + 0x18);
L_2068f0:
    return f0;
L_2068f4:
    t7 = *G<u32>(r0 + 0x7c);
    if (t7 != 0) { t8 = *G<u32>(r0 + 0x80); }
    cnd_2068f4 = (t7 != 0) && (((t7 != 0) ? t8 : r0) != 0);
    r1 = t7;
    f0 = (((t7 == 0) || (((t7 != 0) ? t8 : r0) == 0)) ? 0.0f : f0);
    r0 = (((t7 != 0) && (((t7 != 0) ? t8 : r0) != 0)) ? (((t7 != 0) ? t8 : r0) + 0x30) : ((t7 != 0) ? t8 : r0));
    if (cnd_2068f4) goto L_2068ec;
    return f0;
}

// 0x23e5c4: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e5c4, u32, sub_23E5C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r4);
        t3 = *G<u32>(((r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2)) + 0x10b0);
        *G<u16>(t3 + 0xa0) = *G<u16>(t3 + 0xa0) & 0xffffff00;
        t5 = *G<u32>(t3);
        *G<u32>(t3) = t5 | 0x10000;
        r0 = 1;
        r1 = t3;
        r2 = t5 | 0x10000;
    }
    return r0;
}

// 0x2627e4: machine-generated draft
// not decompiled yet: sub_2063CC
GFUNC(0x2627e4, u32, sub_2627E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2063CC(r0, r1, 0x10, r3);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x101a28: machine-generated draft
GFUNC(0x101a28, u32, sub_101A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u32>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x2d) = 0;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2f) = 2;
    *G<u32>(r0 + 0x30) = 0;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    return r0;
}

// 0x1048a0: machine-generated draft
// not decompiled yet: sub_109B08, sub_20B16C
GFUNC(0x1048a0, u32, sub_1048A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_109B08(r0, r1, r2, r3);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = 0xffffffff;
    *G<u32>(r0 + 8) = 0xffffffff;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u16>(r0 + 0x14) = 0;
    *G<u16>(r0 + 0x16) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x1b) = 0;
    t2 = (u32)sub_20B16C(r0 + 0x1c, 0xffffffff, 0xffffffff, r0 + 8);
    *G<u16>(t2 - 0xc) = 0xa0;
    *G<u16>(t2 - 0xa) = 0x60;
    return t2 - 0x1c;
}

// 0x11c6e8: machine-generated draft
// not decompiled yet: sub_20092C, sub_202EB8
GFUNC(0x11c6e8, u32, sub_11C6E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r0 + 0x1c);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x10); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) goto L_11c724;
    t3 = *G<u8>(r4 + 0x1d);
    r1 = t3;
    if (t3 == 0) goto L_11c728;
    t4 = *G<u32>(r4 + 8);
    t6 = (u32)sub_202EB8(r0, t4, *G<u32>(r4 + 0x14), r3);
    r1 = 0;
    r2 = 0;
    r0 = t6;
    r3 = 0;
L_11c71c:
    *G<u8>(r4 + 0x1c) = 0;
    r0 = 0;
L_11c724:
    return r0;
L_11c728:
    t7 = *G<u32>(r4 + 8);
    t9 = (u32)sub_20092C(t7, r0, *G<u32>(r4 + 0x14), t7);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t9;
    goto L_11c71c;
}

// 0x1bf068: machine-generated draft
// not decompiled yet: sub_207734
GFUNC(0x1bf068, u32, sub_1BF068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1bf068{}, cnd_1bf084{};
    t1 = *G<u32>(r0 + 4);
    cnd_1bf068 = t1 == (r0 + 4);
    r5 = r0;
    r7 = r1;
    r4 = t1;
    r8 = ((t1 != (r0 + 4)) ? 0 : r8);
    r0 = r0 + 4;
    if (!(cnd_1bf068)) {
    L_1bf084:
        if (r7 != 0) { t2 = *G<u32>(r4 + 8); }
        t3 = *G<u32>(r4);
        cnd_1bf084 = (r7 != 0) && (((r7 != 0) ? t2 : r0) != r7);
        r1 = r4;
        r0 = ((r7 != 0) ? t2 : r0);
        r6 = r4;
        r4 = t3;
        if (!(cnd_1bf084)) {
            t4 = (u32)sub_207734(r5, r1, r2, r3);
            *G<u8>(r6 + 0xe) = r8;
            *G<u32>(r6 + 8) = 0;
            *G<u16>(r6 + 0xc) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        r0 = r5 + 4;
        if (r4 != (r5 + 4)) goto L_1bf084;
    }
    return r0;
}

// 0x1e3c38: machine-generated draft
GFUNC(0x1e3c38, u32, sub_1E3C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1e3c38{};
    if (r1 < 0x400) { t1 = *G<u32>(r0 + 0x14); }
    if (r1 >= 0x400) { t2 = *G<u32>(((r1 < 0x400) ? t1 : r0) + 0x10); }
    cnd_1e3c38 = ((r1 >= 0x400) ? t2 : ((r1 < 0x400) ? t1 : r0)) == 0;
    r0 = ((r1 >= 0x400) ? t2 : ((r1 < 0x400) ? t1 : r0));
    if (cnd_1e3c38) goto L_1e3c6c;
L_1e3c4c:
    t3 = *G<u32>(r0);
    r3 = t3;
    if (t3 != r1) goto L_1e3c74;
    if (r0 != 0) {
        t4 = *G<u8>(r0 + 8);
        r1 = t4;
        if (t4 == 0) goto L_1e3c84;
    }
L_1e3c6c:
    return 0;
L_1e3c74:
    t5 = *G<u32>(r0 + 0x1c);
    r0 = t5;
    if (t5 != 0) goto L_1e3c4c;
    goto L_1e3c6c;
L_1e3c84:
    if (r2 != 0) { t6 = *G<u32>(r0 + 0x14); }
    if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t6 : r1); }
    return *G<u32>(r0 + 0x10);
}

// 0x209ea8: machine-generated draft
// not decompiled yet: sub_2047B8
GFUNC(0x209ea8, u32, sub_209EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{}, t4{}, t7{};
    t3 = vcall(r1, 2, 0x148, 4);
    r4 = ((t3 == 0) ? 0 : r0);
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_2047B8(r0, r5, 0, r4);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t4;
        r4 = t4;
    }
    t7 = vcall(r4, 9, r5);
    return r4;
}

// 0x20bf18: machine-generated draft
// not decompiled yet: sub_20CCA8
GFUNC(0x20bf18, u32, sub_20BF18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 5);
    *G<u32>(r0) = 0x2deaf0;
    r4 = r0;
    r1 = t1;
    r6 = 0;
    r0 = 0x2deaf0;
    if (t1 == 1) {
        t2 = *G<u32>(r4 + 0x10);
        r0 = t2;
        r1 = t2 & 0xfffffffe;
        if ((t2 & 0xfffffffe) != 0) {
            t3 = (u32)sub_20CCA8(r0 & 0xfffffffe, r1, r2, r3);
            *G<u32>(r4 + 0x10) = r6;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    t4 = *G<u32>(r4 + 0x10);
    r5 = r4 + 8;
    r0 = t4;
    r1 = t4 & 0xfffffffe;
    r4 = r4 + 0x10;
    if ((t4 & 0xfffffffe) != 0) {
        t5 = (u32)sub_20CCA8(r0 & 0xfffffffe, r1, r2, r3);
        *G<u32>(r4) = r6;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r5 - 8;
}

// 0x23e3e4: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e3e4, u32, sub_23E3E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r4);
        t3 = *G<u32>(((r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2)) + 0x10b0);
        *G<float>(t3 + 0x34) = f16;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x40000;
        r0 = 1;
        r1 = t4 | 0x40000;
    }
    return r0;
}

// 0x254d2c: machine-generated draft
GFUNC(0x254d2c, u32, sub_254D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r2 = t2;
    r3 = t1;
    r4 = r1;
    r0 = 0;
    r1 = 0x2f0bc8;
    if (t2 == 0x80000000) goto L_254d74;
    if (r2 != 0x40000000) goto L_254d70;
    t4 = fcall(*G<u32>(r1 + 4), r3, r4);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
L_254d68:
    if (r0 != 0) { *G<u32>(r0 + 4) = r4; }
L_254d70:
    return r0;
L_254d74:
    t6 = fcall(*G<u32>(r1), r3, r4);
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    goto L_254d68;
}

// 0x2a383c: machine-generated draft
// not decompiled yet: sub_2A3B48
GFUNC(0x2a383c, u32, sub_2A383C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2a388c{};
    t1 = *G<u32>(r1 + 0x3c);
    t2 = *G<u32>(r1 + 0x40);
    r1 = r1 + 0x3c;
    r7 = r0;
    r4 = t1;
    r6 = t2;
    r8 = ((t1 != t2) ? 1 : r8);
    if (t1 != t2) {
    L_2a3858:
        t3 = *G<u32>(r4);
        t4 = *G<u8>(t3 + 0x231);
        r0 = t3;
        r1 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(r0 + 0x220);
            t6 = *G<u8>(t5 + 0x18);
            r5 = t5;
            r0 = t6;
            if (t6 == 0) {
                t7 = *G<u32>(r7 + 8);
                t9 = (u32)sub_2A3B48(t7, r5, *G<u32>(r7 + 0x10), r3);
                *G<u8>(r5 + 0x18) = r8;
                r0 = t9;
                r2 = 0;
                r1 = 0;
                r3 = 0;
            }
        }
        cnd_2a388c = (r4 + 4) != r6;
        r4 = r4 + 4;
        if (cnd_2a388c) goto L_2a3858;
    }
    return r0;
}

// 0x2a9960: machine-generated draft
GFUNC(0x2a9960, u32, sub_2A9960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + t1);
    if (t2 != 0) { t3 = *G<u32>((r0 + t1) + 4); }
    if (t2 == 0) { *G<u32>(r1) = 0xffffffff; }
    if (t2 != 0) { *G<u32>(r1) = ((t2 != 0) ? t3 : t2); }
    t4 = *G<u32>(r0 + t1);
    if (t4 > 1) { t5 = *G<u32>((r0 + t1) + 8); }
    if (t4 <= 1) { *G<u32>(r1 + 4) = 0xffffffff; }
    if (t4 > 1) { *G<u32>(r1 + 4) = ((t4 > 1) ? t5 : t4); }
    t6 = *G<u32>(r0 + t1);
    if (t6 > 2) { t7 = *G<u32>((r0 + t1) + 0xc); }
    if (t6 <= 2) { *G<u32>(r1 + 8) = 0xffffffff; }
    if (t6 > 2) { *G<u32>(r1 + 8) = ((t6 > 2) ? t7 : t6); }
    t8 = *G<u32>(r0 + t1);
    if (t8 > 3) { t9 = *G<u32>((r0 + t1) + 0x10); }
    if (t8 <= 3) { *G<u32>(r1 + 0xc) = 0xffffffff; }
    if (t8 > 3) { *G<u32>(r1 + 0xc) = ((t8 > 3) ? t9 : (r0 + t1)); }
    return ((t8 > 3) ? t9 : (r0 + t1));
}

// 0x2aa664: machine-generated draft
// not decompiled yet: sub_2A98BC
GFUNC(0x2aa664, u32, sub_2AA664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{}, t9{};
    t3 = (u32)sub_2A98BC(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u16>(r0);
        *G<u32>(r4 + 4) = *G<u16>(r0 + 2);
        *G<u32>(r4 + 8) = *G<u16>(r0 + 4);
        *G<u32>(r4 + 0xc) = *G<u16>(r0 + 6);
        *G<u32>(r4 + 0x10) = *G<u16>(r0 + 8);
        t9 = *G<u16>(r0 + 0xa);
        *G<u32>(r4 + 0x14) = t9;
        *G<u32>(r4 + 0x18) = *G<u16>(r0 + 0xc);
        r1 = t9;
        r0 = 1;
    }
    return r0;
}

// 0x131050: machine-generated draft
// not decompiled yet: sub_1FF7B8
GFUNC(0x131050, u32, sub_131050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 != 0) {
        t1 = *G<u8>(r1);
        r0 = t1;
        if (t1 != 0) {
            t2 = (u32)sub_1FF7B8(0x2e7184, r1, r2, r3);
            r0 = ((t2 != 0) ? 0 : t2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t2 != 0) return ((t2 != 0) ? 0 : t2);
        }
    }
    return 0x2e718c;
}

// 0x1a7960: machine-generated draft
// not decompiled yet: sub_1D7D14
GFUNC(0x1a7960, u32, sub_1A7960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t6{}, t8{};
    t1 = *G<u8>(0x2fe84e);
    r5 = 0x2fe84c;
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(r0 + 4);
        *G<u32>(r5 + 0x74) = *G<u32>(r0 + 8);
        *G<u32>(r5 + 0x6c) = t2;
        *G<u32>(r5 + 0x70) = t3;
        t6 = (u32)Forward_2ef990(*G<u32>(0x2ef998), t2);
        t8 = (u32)sub_1D7D14(*G<u32>(0x2ef830), t3, 1);
        *G<u8>(r5 + 1) = 1;
        *G<u8>(r5 + 2) = 1;
        r1 = 0;
        r4 = t3;
        r2 = 0;
        r0 = 1;
        r3 = 0;
    }
    return r0;
}

// 0x1a7a30: machine-generated draft
GFUNC(0x1a7a30, u32, sub_1A7A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r2 = r1;
    r1 = r0;
    r0 = 0x2fe850;
    goto L_1a7a58;
L_1a7a58:
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x14) = r2;
    return r0 + 0xc;
}

// 0x1bdb68: machine-generated draft
// not decompiled yet: sub_2A9BA0, sub_2A9C0C
GFUNC(0x1bdb68, u32, sub_1BDB68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t5{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = *G<u32>(r1);
    if (t1 == 0x51455343) { t2 = *G<u32>(r1 + 8); }
    r4 = r0;
    r2 = t1;
    r0 = (((t1 != 0x51455343) || (((t1 == 0x51455343) ? t2 : 0x51455343) != 0x1000000)) ? r0 : ((t1 == 0x51455343) ? t2 : 0x51455343));
    if (!((t1 != 0x51455343) || (((t1 == 0x51455343) ? t2 : 0x51455343) != 0x1000000))) {
        *G<u32>(r4) = r1;
        t3 = (u32)sub_2A9BA0(r1, r1, r2, r3);
        *G<u32>(r4 + 4) = t3 + 8;
        t5 = (u32)sub_2A9C0C(*G<u32>(r4));
        *G<u32>(r4 + 8) = t5 + 8;
        r0 = r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1ec9bc: machine-generated draft
// not decompiled yet: sub_20C300
GFUNC(0x1ec9bc, u32, sub_1EC9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u8>(r0 + 0x19);
    t2 = *G<u16>(r0 + 4);
    t3 = *G<u16>(r0 + 6);
    t5 = (u32)sub_20C300(*G<u32>(r0 + 8), (t1 * t2) * t3, t1 * t2, r3);
    *G<u8>(r0 + 0x1c) = 1;
    return 1;
}

// 0x208adc: machine-generated draft
// not decompiled yet: sub_11E754, sub_209040, sub_209060
GFUNC(0x208adc, u32, sub_208ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_209060(r0 + 0x30, r1, r2, r3);
    t2 = *G<u32>(r0 + 0x24);
    r6 = r0;
    r4 = r0 + 0x30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t2;
    r0 = t1;
    if (t2 != 0) {
        *G<u32>(r6 + 0x24) = *G<u32>(r5);
        *G<u32>(r6 + 0x2c) = *G<u32>(r6 + 0x2c) + 1;
        t5 = *G<u32>(r6 + 0x14);
        t6 = *G<u32>(r6 + 0x18);
        r0 = r5;
        r1 = t6;
        if ((t5 & 1) != 0) {
            t7 = (u32)sub_11E754(r0, r1 + r0, 0, r3);
            r1 = 0;
            r2 = 0;
            r0 = t7;
            r3 = 0;
        }
    }
    t8 = (u32)sub_209040(r4, r1, r2, r3);
    return r5;
}

// 0x23a564: machine-generated draft
GFUNC(0x23a564, u32, sub_23A564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x1ff81004);
}

// 0x26acf8: machine-generated draft
// not decompiled yet: sub_1BBFA0, sub_1BC278
GFUNC(0x26acf8, u32, sub_26ACF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1BBFA0(r0, r1, r2, r3);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x54) = 0;
    *G<u32>(t1 + 0x44) = 0x2e2318;
    *G<u32>(t1 + 0x50) = 0x2e232c;
    *G<u32>(t1) = 0x2e22e8;
    *G<u32>(t1 + 0x58) = 0;
    t2 = (u32)sub_1BC278(t1 + 0x7c, 0x2e2318, 0x2e232c, 0x2e22e8);
    *G<u8>(t1 + 0x90) = 0;
    *G<u8>(t1 + 0x91) = 0;
    *G<u8>(t1 + 0x92) = 0;
    *G<u8>(t1 + 0x93) = 0;
    *G<u8>(t1 + 0x94) = 0;
    return t1;
}

// 0x26df1c: machine-generated draft
// not decompiled yet: sub_240708
GFUNC(0x26df1c, u32, sub_26DF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_26df6c{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_26df38:
        t2 = *G<u32>(r5 + (r4 << 2));
        r0 = t2;
        if (t2 != 0) {
            r1 = 0;
            if (r6 != 0) {
                r1 = ((r6 == 1) ? 1 : r1);
                if (r6 != 1) {
                    r1 = ((r6 == 2) ? 2 : r1);
                }
            }
            t3 = (u32)sub_240708(r0, r1, r2, r3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t4 = *G<u32>(r5 + 8);
        cnd_26df6c = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r4 = r4 + 1;
        if (cnd_26df6c) goto L_26df38;
    }
    return r0;
}

// 0x2a72a8: machine-generated draft
// not decompiled yet: sub_2A72A8
GFUNC(0x2a72a8, u32, sub_2A72A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2a72a8{};
    t3 = vcall(r0, 26, r1, r2);
    t4 = *G<u32>(r0 + 0x14);
    cnd_2a72a8 = t4 == (r0 + 0x14);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r4 = t4;
    r0 = r0 + 0x14;
    r1 = 0;
    r2 = 0;
    if (!(cnd_2a72a8)) {
    L_2a72d8:
        t5 = *G<u8>(r4 + 0xb3);
        r0 = t5;
        if ((t5 & 1) != 0) {
            t6 = (u32)sub_2A72A8(r4 - 4, r6, r7, r3);
            r0 = t6;
            r2 = 0;
            r1 = 0;
            r3 = 0;
        }
        t7 = *G<u32>(r4);
        r4 = t7;
        r0 = r5 + 0x14;
        if (t7 != (r5 + 0x14)) goto L_2a72d8;
    }
    return r0;
}

// 0x112cbc: machine-generated draft
// not decompiled yet: sub_123EE8
GFUNC(0x112cbc, u32, sub_112CBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_123EE8(r0, r1, r2, r3);
    *G<u32>(t1) = 0x2e26e4;
    return t1;
}

// 0x1236d8: machine-generated draft
GFUNC(0x1236d8, u32, sub_1236D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r0;
    r1 = 0x2f0bb0;
    r2 = t2;
    r0 = t1;
    if (t2 != 0x10000001) {
        if (r2 == 0x10000002) {
            t4 = fcall(*G<u32>(r1 + 4), r0);
            t5 = *G<u32>(r4);
            t6 = *G<u32>(r4);
            t7 = *G<u32>(t5 + 0x18);
            *G<u32>(t6 + 0x18) = t7 & 0xfffffffe;
            r1 = t6;
            r0 = t7 & 0xfffffffe;
            r2 = 0;
            r3 = 0;
        }
        return r0;
    }
    t9 = fcall(*G<u32>(r1), r0);
    t10 = *G<u32>(r4);
    t11 = *G<u32>(r4);
    t12 = *G<u32>(t10 + 0x18);
    *G<u32>(t11 + 0x18) = t12 & 0xfffffffe;
    return t12 & 0xfffffffe;
}

// 0x139c00: machine-generated draft
GFUNC(0x139c00, u32, sub_139C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{};
    t3 = vcall(r0, 2, 0x20, 4);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 4) = r4;
        *G<u8>(r0 + 8) = 0;
        *G<u8>(r0 + 9) = 0;
        *G<float>(r0 + 0xc) = 0.5f;
        *G<float>(r0 + 0x10) = 0.5f;
        *G<float>(r0 + 0x14) = 0.5f;
        *G<float>(r0 + 0x18) = 0.5f;
        *G<u32>(r0) = 0x2e1a20;
        *G<u32>(r0 + 0x1c) = r5;
        r1 = 0x2e1a20;
        f0 = 0.5f;
    }
    return r0;
}

// 0x1bc7f8: machine-generated draft
// not decompiled yet: sub_1BBA98, sub_1BBAA8, sub_1BDE4C
GFUNC(0x1bc7f8, u32, sub_1BC7F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1bc834{};
    t1 = *G<u8>(r0 + 0x14);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        r6 = 0;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_1bc820:
            t3 = *G<u32>(r5 + (r4 << 2));
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_1BBA98(r0, r1, r2, r3);
                *G<u32>(r5 + (r4 << 2)) = r6;
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            t5 = *G<u32>(r5 + 8);
            cnd_1bc834 = (s32)t5 > (s32)(r4 + 1);
            r0 = t5;
            r4 = r4 + 1;
            if (cnd_1bc834) goto L_1bc820;
        }
        *G<u32>(r5 + 8) = r6;
        t6 = (u32)sub_1BDE4C(r0, r1, r2, r3);
        t7 = (u32)sub_1BBAA8(t6, r5);
        *G<u8>(r5 + 0x14) = r6;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x20deec: machine-generated draft
GFUNC(0x20deec, u32, sub_20DEEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u32>(r0 + 0xc) = r1;
    t1 = *G<u32>(0x2f0818);
    r3 = 0x2f0818;
    r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r1));
    r2 = t1;
    if (t1 == 0) goto L_20df2c;
    *G<u32>(r1 + 4) = r2;
    *G<u32>(*G<u32>(r2) + 4) = r1;
    t3 = *G<u32>(r2);
    *G<u32>(r1) = t3;
    *G<u32>(r2) = r1;
    r0 = t3;
L_20df24:
    return 0;
L_20df2c:
    *G<u32>(r0 + 8) = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r1));
    *G<u32>(r0 + 4) = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r1));
    *G<u32>(r3) = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r0));
    r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r1));
    r0 = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r0));
    goto L_20df24;
}

// 0x23e37c: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e37c, u32, sub_23E37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r4);
        t3 = *G<u32>(((r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2)) + 0x10b0);
        *G<u8>(t3 + 0x38) = r6;
        if (r6 == 0) { *G<u8>(t3 + 0x39) = r7; }
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x20000;
        r0 = 1;
        r1 = t4 | 0x20000;
    }
    return r0;
}

// 0x25dfb0: machine-generated draft
// not decompiled yet: sub_207734, sub_207E38
GFUNC(0x25dfb0, u32, sub_25DFB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    bool cnd_25dfb0{}, cnd_25dfe4{};
    t1 = *G<u32>(r0 + 4);
    cnd_25dfb0 = t1 == (r0 + 4);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 4;
    if (!(cnd_25dfb0)) {
    L_25dfc4:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_207734(r5, r4, r2, r3);
        t4 = *G<u8>(r4 + 0x25);
        r6 = r4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t2;
        if (t4 == 0) {
            cnd_25dfe4 = r6 == 4;
            r6 = r6 - 4;
            if (!(cnd_25dfe4)) {
                t7 = vcall(r6, 0);
                t8 = (u32)sub_207E38(r6);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
        r0 = r5 + 4;
        if (r4 != (r5 + 4)) goto L_25dfc4;
    }
    return r5;
}

// 0x26d62c: machine-generated draft
// not decompiled yet: sub_1BBFA0
GFUNC(0x26d62c, u32, sub_26D62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    bool cnd_26d668{};
    t1 = (u32)sub_1BBFA0(r0, r1, r2, r3);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x54) = 0;
    *G<u32>(t1 + 0x58) = 0;
    *G<u32>(t1 + 0x50) = 0x2e243c;
    *G<u32>(t1 + 0x44) = 0x2e2428;
    *G<u32>(t1) = 0x2e23f4;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = 0x2e23f4;
L_26d668:
    *G<u32>((r0 + (r3 << 2)) + 0x8c) = r1;
    *G<u32>((r0 + ((r3 + 1) << 2)) + 0x8c) = r1;
    cnd_26d668 = (s32)(r2 + 2) < (s32)0x10;
    r12 = r0 + (r3 << 2);
    r2 = r2 + 2;
    r3 = r3 + 2;
    if (cnd_26d668) goto L_26d668;
    return r0;
}

// 0x26ddc8: machine-generated draft
GFUNC(0x26ddc8, u32, sub_26DDC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(r0 + 0x14);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x16); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4);
        if (t3 != 0) { t4 = *G<u32>(r4 + 0x1c); }
        r0 = ((t3 != 0) ? t4 : t3);
        if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
            t5 = *G<u8>(r0 + 0x11);
            r0 = t5;
            if (t5 == 3) {
                t6 = *G<u32>(r4 + 0xc);
                r3 = t6;
                if (t6 != 0) {
                    t8 = fcall(r3, r4, 0, *G<u32>(r4 + 0x10));
                    r2 = 0;
                    r1 = 0;
                    r0 = t8;
                    r3 = 0;
                }
                *G<u8>(r4 + 0x16) = 0;
                *G<u8>(r4 + 0x15) = 0;
                r0 = 0;
            }
        }
    }
    return r0;
}

// 0x285460: machine-generated draft
// not decompiled yet: sub_109F40, sub_23BDF0
GFUNC(0x285460, u32, sub_285460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    r4 = r0;
    r5 = r1;
    if (r1 != 4) {
        t1 = (u32)sub_23BDF0(r1, r1, r2, r3);
        t2 = *G<u8>(r4 + r5);
        *G<u8>(r4 + r5) = t2 + 1;
        return t2 + 1;
    }
    t3 = (u32)sub_109F40(7, r1, r2, r3);
    t4 = *G<u8>(r4);
    t5 = *G<u8>(r4 + 1);
    t6 = *G<u8>(r4 + 2);
    t7 = *G<u8>(r4 + 3);
    *G<u8>(r4) = t4 + 1;
    *G<u8>(r4 + 1) = t5 + 1;
    *G<u8>(r4 + 2) = t6 + 1;
    *G<u8>(r4 + 3) = t7 + 1;
    return t4 + 1;
}

// 0x2abbcc: machine-generated draft
GFUNC(0x2abbcc, u32, sub_2ABBCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2abc20{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x7001;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_2abc14;
L_2abbec:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_2abc20;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    r5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2))) != 0)) ? ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2))) + r0) : r5);
    r1 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
L_2abc14:
    return r5;
L_2abc20:
    cnd_2abc20 = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_2abc20) goto L_2abbec;
    goto L_2abc14;
}

// 0x107be4: machine-generated draft
// not decompiled yet: sub_10E66C
GFUNC(0x107be4, u32, sub_107BE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{};
    bool cnd_107be4{}, cnd_107c28{};
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = (r2 + 7) & 0xfffffffc;
    t1 = (u32)sub_10E66C((r1 + 1) * ((r2 + 7) & 0xfffffffc), r1, r2, r3);
    *G<u32>(r0 + 0x18) = t1;
    *G<u32>(r0 + 0x10) = t1;
    *G<u32>(r0 + 0x14) = (r1 * ((r2 + 7) & 0xfffffffc)) + t1;
    cnd_107be4 = r1 <= 0;
    r6 = r0 + 0x10;
    r5 = (r2 + 7) & 0xfffffffc;
    r4 = r1;
    r3 = 0;
    r0 = t1;
    r2 = (r1 * ((r2 + 7) & 0xfffffffc)) + t1;
    r1 = 0;
    if (!(cnd_107be4)) {
    L_107c28:
        *G<u32>(r0) = r0 + r5;
        cnd_107c28 = r4 > (r1 + 1);
        r2 = r0 + r5;
        r1 = r1 + 1;
        r3 = r0;
        r0 = r0 + r5;
        if (cnd_107c28) goto L_107c28;
    }
    *G<u32>(r3) = 0;
    return 0;
}

// 0x12366c: machine-generated draft
GFUNC(0x12366c, u32, sub_12366C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t11{}, t12{}, t13{}, t3{}, t4{}, t8{};
    t1 = *G<u32>(r0);
    *G<u32>(t1 + 0x2c) = *G<u32>(t1 + 0x2c) & 0xfffffff7;
    t3 = *G<u32>(r0);
    t4 = *G<u32>(t3 + 0x60);
    r1 = t4;
    r4 = r0;
    r0 = t3;
    if (t4 != 0) {
        t8 = vcall(*G<u32>(r0 + 0x80), 3, r1);
        *G<u32>(*G<u32>(r4) + 0x60) = 0;
        *G<u32>(*G<u32>(r4) + 0x64) = 0;
        t11 = *G<u32>(r4);
        t12 = *G<u32>(t11 + 0x68);
        r0 = 0;
        r2 = t12;
        r1 = t11;
        r3 = 0;
        if (t12 != 0) {
            *G<u32>(r1 + 0x68) = r0;
            t13 = *G<u32>(r4);
            *G<u32>(t13 + 0x6c) = r0;
            r1 = t13;
        }
    }
    return r0;
}

// 0x1266ec: machine-generated draft
// not decompiled yet: sub_1FF7B8
GFUNC(0x1266ec, u32, sub_1266EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 != 0) {
        t1 = *G<u8>(r1);
        r0 = t1;
        if (t1 != 0) {
            t2 = (u32)sub_1FF7B8(0x2e7294, r1, r2, r3);
            r0 = ((t2 != 0) ? 0 : t2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t2 != 0) return ((t2 != 0) ? 0 : t2);
        }
    }
    return 0x2e729c;
}

// 0x12d598: machine-generated draft
GFUNC(0x12d598, u32, sub_12D598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_12d5c8{};
    r3 = r0 | r1;
    r2 = r0;
    r12 = ((((r0 | r1) & 3) == 0) ? 0x1010101 : r12);
    if (((r0 | r1) & 3) == 0) {
    L_12d5b0:
        t1 = *G<u32>(r1);
        if ((((t1 - r12) & ~t1) & (r12 << 7)) == 0) { *G<u32>(r2) = t1; }
        r3 = t1;
        r1 = r1 + 4;
        r4 = (t1 - r12) & ~t1;
        r2 = (((((t1 - r12) & ~t1) & (r12 << 7)) == 0) ? (r2 + 4) : r2);
        if ((((t1 - r12) & ~t1) & (r12 << 7)) == 0) goto L_12d5b0;
    L_12d5c8:
        *G<u8>(r2) = r3 & 0xff;
        cnd_12d5c8 = (r3 & 0xff) != 0;
        r1 = r3 & 0xff;
        r2 = r2 + 1;
        r3 = (((r3 & 0xff) != 0) ? (r3 >> 8) : r3);
        if (cnd_12d5c8) goto L_12d5c8;
        return r0;
    }
L_12d5dc:
    t2 = *G<u8>(r1);
    *G<u8>(r2) = t2;
    r3 = t2;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (t2 == 0) return r0;
    t3 = *G<u8>(r1);
    *G<u8>(r2) = t3;
    r3 = t3;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (t3 != 0) goto L_12d5dc;
    return r0;
}

// 0x15a6d8: machine-generated draft
// not decompiled yet: sub_20BDE8, sub_20DE98
GFUNC(0x15a6d8, u32, sub_15A6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{}, t4{};
    *G<u32>(r0 + 0x4dc) = r1;
    *G<u32>(r0 + 0x4ec) = *G<u32>(r2);
    *G<u32>(r0 + 0x4f0) = *G<u32>(r2 + 4);
    t3 = (u32)sub_20BDE8(r0 + 0x4e0, 0x2fe9dc, r2, r3);
    *G<u8>(r0 + 0x4f4) = 0;
    *G<u8>(r0 + 0x4f5) = 0;
    *G<u8>(r0 + 0x4f6) = 0;
    *G<u32>(r0 + 0x4f8) = 0;
    *G<u32>(r0 + 0x4fc) = 0;
    *G<u32>(r0 + 0x500) = 0;
    *G<u32>(r0 + 0x504) = 0;
    *G<u32>(r0 + 0x588) = 0;
    t4 = (u32)sub_20DE98(r0 + 0x508, 0x80);
    *G<u32>(r0 + 0x58c) = 0;
    return t4;
}

// 0x161004: machine-generated draft
// not decompiled yet: sub_1E8188
GFUNC(0x161004, u32, sub_161004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_161040{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r1 = 0x4b;
    r6 = 0x4c;
    r5 = t1;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)Object_Lookup(*G<u32>(0x2ef478), r1);
        *G<u32>(r5 + 8) = t4;
        t5 = *G<u32>(r5 + 4);
        r7 = 0x2ef478;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = 0;
        if (t5 > 0) {
        L_161040:
            t6 = *G<u32>(r5);
            t8 = (u32)sub_1E8188(*G<u32>(r7), r6, r4, t6 + (r4 << 1));
            t9 = *G<u32>(r5 + 4);
            cnd_161040 = t9 > (r4 + 1);
            r0 = t9;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r4 = r4 + 1;
            if (cnd_161040) goto L_161040;
        }
    }
    return r0;
}

// 0x1bbee0: machine-generated draft
GFUNC(0x1bbee0, u32, sub_1BBEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u64 t1{}, t2{};
    r2 = ((r1 == 0) ? r0 : 0);
    if (r1 != 0) {
        r2 = ((r1 == 1) ? (r0 << 1) : r2);
        if (r1 != 1) {
            if (r1 == 3) {
                t1 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                t2 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                r3 = (u32)(t2 >> 32);
                r1 = r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1);
                r12 = (u32)t2;
                r2 = (((r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1)) != 0) ? ((((r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1)) != 0) ? ((((u32)(t2 >> 32) >> 2) << 4) + (r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1))) : (((u32)(t2 >> 32) >> 2) << 4)) + 2) : (((r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1)) != 0) ? ((((u32)(t2 >> 32) >> 2) << 4) + (r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1))) : (((u32)(t2 >> 32) >> 2) << 4))) >> 1;
                r0 = (((r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1)) != 0) ? ((((r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1)) != 0) ? ((((u32)(t2 >> 32) >> 2) << 4) + (r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1))) : (((u32)(t2 >> 32) >> 2) << 4)) + 2) : (((r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1)) != 0) ? ((((u32)(t2 >> 32) >> 2) << 4) + (r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1))) : (((u32)(t2 >> 32) >> 2) << 4)));
            }
        }
    }
    return r2;
}

// 0x1c6b2c: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x1c6b2c, u32, sub_1C6B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r5 = r0;
    r4 = r1;
    r6 = r2;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
        *G<u16>(((t3 + 4) + (r4 << 1)) + 0x20) = r6;
        if (r4 == 0) { t4 = *G<u32>(t3); }
        r0 = t3;
        r1 = ((r4 == 0) ? (((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 1))) | 0x40) : ((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 1))));
        if (r4 != 0) {
            if (r4 == 1) { t5 = *G<u32>(r0); }
            r1 = ((r4 == 1) ? (((r4 == 1) ? t5 : r1) | 0x80) : ((r4 == 1) ? t5 : r1));
            if (r4 != 1) goto L_1c6b8c;
        }
        *G<u32>(r0) = r1;
    L_1c6b8c:
        r0 = 1;
    }
    return r0;
}

// 0x1c6b98: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x1c6b98, u32, sub_1C6B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r5 = r0;
    r4 = r1;
    r6 = r2;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
        *G<u16>(((t3 + 4) + (r4 << 1)) + 0x24) = r6;
        if (r4 == 0) { t4 = *G<u32>(t3); }
        r0 = t3;
        r1 = ((r4 == 0) ? (((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 1))) | 0x100) : ((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 1))));
        if (r4 != 0) {
            if (r4 == 1) { t5 = *G<u32>(r0); }
            r1 = ((r4 == 1) ? (((r4 == 1) ? t5 : r1) | 0x200) : ((r4 == 1) ? t5 : r1));
            if (r4 != 1) goto L_1c6bf8;
        }
        *G<u32>(r0) = r1;
    L_1c6bf8:
        r0 = 1;
    }
    return r0;
}

// 0x1ce7cc: machine-generated draft
// not decompiled yet: sub_1FEC30
GFUNC(0x1ce7cc, u32, sub_1CE7CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t5{};
    bool cnd_1ce7e0{};
    t1 = *G<u32>(r1 + 0xec);
    t2 = *G<u32>(r1 + 0xf0);
    r6 = r2;
    r4 = t1;
    r5 = t2;
    if (t1 != t2) {
    L_1ce7e0:
        t5 = (u32)sub_1FEC30(*G<u32>(*G<u32>(r4) + 0x28), r6, r2, r3);
        cnd_1ce7e0 = (r4 + 4) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 4;
        if (cnd_1ce7e0) goto L_1ce7e0;
    }
    return r0;
}

// 0x1ffbd8: machine-generated draft
// not decompiled yet: sub_12FE18
GFUNC(0x1ffbd8, u32, sub_1FFBD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ffbec{};
    t1 = *G<u32>(r0 + 0x88);
    r4 = r0;
    r0 = t1;
    if ((t1 & 2) != 0) {
        t2 = (u32)(s32)*G<s8>(r4 + 0x2f);
        if (t2 != (r0 & 1)) { *G<u32>(r4 + 0x88) = ((t2 != (r0 & 1)) ? (r0 & 0xfffffffd) : r0); }
        cnd_1ffbec = t2 == (r0 & 1);
        r1 = t2;
        r2 = r0 & 1;
        r0 = ((t2 != (r0 & 1)) ? (r0 & 0xfffffffd) : r0);
        if (cnd_1ffbec) goto L_1ffc40;
    }
    t3 = *G<u32>(r4 + 0x24);
    t4 = *G<u32>(r4 + 0x28);
    t5 = *G<u32>(r4 + 0x2c);
    t6 = *G<u32>(r4 + 0x30);
    *G<u32>(r4 + 0x34) = t3;
    *G<u32>(r4 + 0x38) = t4;
    *G<u32>(r4 + 0x3c) = t5;
    *G<u32>(r4 + 0x40) = t6;
    t7 = (u32)sub_12FE18(r4, 0, 0, t6);
    t8 = *G<u32>(r4 + 0x88);
    t9 = *G<u32>(r4 + 0x24);
    t10 = *G<u32>(r4 + 0x28);
    t11 = *G<u32>(r4 + 0x2c);
    t12 = *G<u32>(r4 + 0x30);
    *G<u32>(r4 + 0x88) = t8 | 2;
    *G<u32>(r4 + 0x34) = t9;
    *G<u32>(r4 + 0x38) = t10;
    *G<u32>(r4 + 0x3c) = t11;
    *G<u32>(r4 + 0x40) = t12;
    r0 = t9;
    r12 = t8 | 2;
    r1 = t10;
    r2 = t11;
    r3 = t12;
    r4 = r4 + 0x34;
L_1ffc40:
    return r0;
}

// 0x23a64c: machine-generated draft
GFUNC(0x23a64c, u32, sub_23A64C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u16>(r1);
    r2 = t1;
    r0 = ((t1 != 0x2f) ? 0xe0e046c9 : r0);
    if (t1 == 0x2f) {
        t2 = *G<u16>(r1 + 2);
        r2 = t2;
        if (t2 == 0x2f) {
        L_23a668:
            t3 = *G<u16>(r1 + 4);
            r1 = r1 + 2;
            r2 = t3;
            if (t3 == 0x2f) goto L_23a668;
        }
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = r1;
        *G<u32>(r0 + 8) = r1 + 2;
        t4 = *G<u16>(r1 + 2);
        r3 = r0 + 4;
        r2 = r1 + 2;
        r1 = t4;
        if (t4 == 0x2f) {
        L_23a694:
            t5 = *G<u32>(r0 + 8);
            *G<u32>(r0 + 8) = t5 + 2;
            t6 = *G<u16>(t5 + 2);
            r1 = t6;
            if (t6 == 0x2f) goto L_23a694;
        }
        r0 = 0;
    }
    return r0;
}

// 0x23fd84: machine-generated draft
GFUNC(0x23fd84, u32, sub_23FD84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    t7 = *G<u32>(r1 + 0x18);
    t8 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0 + 0x34) = t1;
    *G<u32>(r0 + 0x38) = t2;
    *G<u32>(r0 + 0x3c) = t3;
    *G<u32>(r0 + 0x40) = t4;
    *G<u32>(r0 + 0x44) = t5;
    *G<u32>(r0 + 0x48) = t6;
    *G<u32>(r0 + 0x4c) = t7;
    *G<u32>(r0 + 0x50) = t8;
    t9 = *G<u32>(r1 + 0x20);
    t10 = *G<u32>(r1 + 0x24);
    t11 = *G<u32>(r1 + 0x28);
    t12 = *G<u32>(r1 + 0x2c);
    *G<u32>(r0 + 0x54) = t9;
    *G<u32>(r0 + 0x58) = t10;
    *G<u32>(r0 + 0x5c) = t11;
    *G<u32>(r0 + 0x60) = t12;
    t13 = *G<u32>(r0 + 0x68);
    t14 = *G<u32>(r1);
    t15 = *G<u32>(r1 + 4);
    t16 = *G<u32>(r1 + 8);
    t17 = *G<u32>(r1 + 0xc);
    t18 = *G<u32>(r1 + 0x10);
    t19 = *G<u32>(r1 + 0x14);
    t20 = *G<u32>(r1 + 0x18);
    t21 = *G<u32>(r1 + 0x1c);
    *G<u32>(t13 + 0x38) = t14;
    *G<u32>(t13 + 0x3c) = t15;
    *G<u32>(t13 + 0x40) = t16;
    *G<u32>(t13 + 0x44) = t17;
    *G<u32>(t13 + 0x48) = t18;
    *G<u32>(t13 + 0x4c) = t19;
    *G<u32>(t13 + 0x50) = t20;
    *G<u32>(t13 + 0x54) = t21;
    t22 = *G<u32>(r1 + 0x20);
    t23 = *G<u32>(r1 + 0x24);
    t24 = *G<u32>(r1 + 0x28);
    *G<u32>(t13 + 0x64) = *G<u32>(r1 + 0x2c);
    *G<u32>(t13 + 0x58) = t22;
    *G<u32>(t13 + 0x5c) = t23;
    *G<u32>(t13 + 0x60) = t24;
    *G<u16>(t13 + 0x6c) = *G<u16>(t13 + 0x6c) | 1;
    return t13;
}

// 0x240680: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x240680, u32, sub_240680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_209060(r0 + 0x70, r1, r2, r3);
    t2 = *G<u32>(r0 + 0x30);
    r4 = r0;
    r5 = r0 + 0x70;
    r1 = 3;
    r2 = 0;
    r3 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_2406a4:
        t3 = *G<u32>(r0 + 0x14);
        *G<u8>(r0 + 0x11) = r1;
        r2 = r0;
        r0 = t3;
        if (t3 != 0) goto L_2406a4;
    }
    *G<u32>(r4 + 0x30) = 0;
    *G<u16>(r4 + 0x34) = 0;
    *G<u16>(r4 + 0x36) = 0;
    t4 = (u32)sub_209040(r5, r1, r2, r3);
    t5 = *G<u16>(r4 + 0x6c);
    t6 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 0x6c) = t5 | 0x8000;
    *G<u16>(r4 + 4) = t6 + 1;
    return t6 + 1;
}

// 0x2706f8: machine-generated draft
// not decompiled yet: sub_209FA8
GFUNC(0x2706f8, u32, sub_2706F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x244);
    t2 = *G<u8>(r0 + 0x25);
    *G<u32>(r0 + 0x240) = t1;
    *G<u32>(r0 + 0x244) = (((t2 << 2) << 0x14) - 0x100000) | 0xf02c1;
    t4 = (u32)sub_209FA8(*G<u32>(0x2f01a8), r0 + 0x238, ((t2 << 2) << 2) + 0x10, (t2 << 2) << 2);
    t5 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t5 + ((((t2 << 2) << 2) + 0x10) & 0xfffffffc);
    *G<u8>(r0 + 0x25) = 0;
    return t5 + ((((t2 << 2) << 2) + 0x10) & 0xfffffffc);
}

// 0x2a8b00: machine-generated draft
GFUNC(0x2a8b00, u32, sub_2A8B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2a8b38{}, cnd_2a8b58{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x6800;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_2a8b50;
L_2a8b24:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_2a8b58;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    cnd_2a8b38 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2))) == 0);
    r0 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2))) != 0)) ? ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2))) + r5) : r0);
    r1 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    if (cnd_2a8b38) goto L_2a8b50;
L_2a8b50:
    return r0;
L_2a8b58:
    cnd_2a8b58 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_2a8b58) goto L_2a8b24;
    return r0;
}

// 0x2ab7a0: machine-generated draft
GFUNC(0x2ab7a0, u32, sub_2AB7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2ab7d8{}, cnd_2ab7f8{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x5800;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_2ab7f0;
L_2ab7c4:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_2ab7f8;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    cnd_2ab7d8 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2))) == 0);
    r0 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2))) != 0)) ? ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2))) + r5) : r0);
    r1 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    if (cnd_2ab7d8) goto L_2ab7f0;
L_2ab7f0:
    return r0;
L_2ab7f8:
    cnd_2ab7f8 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_2ab7f8) goto L_2ab7c4;
    return r0;
}

// 0x2abc34: machine-generated draft
GFUNC(0x2abc34, u32, sub_2ABC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2abc6c{}, cnd_2abc8c{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x7000;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_2abc84;
L_2abc58:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_2abc8c;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    cnd_2abc6c = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2))) == 0);
    r0 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2))) != 0)) ? ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2))) + r5) : r0);
    r1 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    if (cnd_2abc6c) goto L_2abc84;
L_2abc84:
    return r0;
L_2abc8c:
    cnd_2abc8c = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_2abc8c) goto L_2abc58;
    return r0;
}

// 0x1bbe28: machine-generated draft
// not decompiled yet: sub_1BC7C0
GFUNC(0x1bbe28, u32, sub_1BBE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1bbe68{};
    t1 = *G<u8>(r0 + 0xe);
    t2 = *G<u8>(r0 + 0x8d);
    t3 = (u32)(s32)*G<s8>(r0 + 0x8c);
    r5 = r0;
    r6 = ((t2 != 0) ? 1 : ((t1 != 0) ? 1 : 0));
    r0 = t3;
    if (t3 != ((t2 != 0) ? 1 : ((t1 != 0) ? 1 : 0))) {
        t4 = *G<u32>(r5 + 0xeb0);
        r0 = t4;
        r4 = 0;
        if ((s32)t4 > (s32)0) {
        L_1bbe68:
            t5 = *G<u32>((r5 + ((r4 + (r4 << 4)) << 5)) + 0xee4);
            if (t5 != 0) { t6 = (u32)sub_1BC7C0(t5, ((t5 != 0) ? r6 : r1), r2, r3); }
            t7 = *G<u32>(r5 + 0xeb0);
            cnd_1bbe68 = (s32)t7 > (s32)(r4 + 1);
            r0 = t7;
            r1 = ((t5 != 0) ? r6 : r1);
            r4 = r4 + 1;
            if (cnd_1bbe68) goto L_1bbe68;
        }
        *G<u8>(r5 + 0x8c) = r6;
    }
    return r0;
}

// 0x1bddd0: machine-generated draft
// not decompiled yet: sub_20A638
GFUNC(0x1bddd0, u32, sub_1BDDD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x2fd628);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd628, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != 0) {
            *G<u32>(0x342e1c) = 0;
            *G<u32>(0x342e20) = 0;
            *G<u32>(0x342e24) = 0x342e24;
            *G<u32>(0x342e28) = 0x342e24;
            *G<u8>(0x342e2c) = 0;
            *G<u32>(0x342e30) = 0;
            r0 = 0x2fd628;
            r2 = 0x100000;
            r1 = 0x26a004;
            r3 = 0x342e24;
        }
    }
    return 0x342e1c;
}

// 0x1c6c04: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x1c6c04, u32, sub_1C6C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r5 = r0;
    r4 = r1;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
        *G<float>(((t3 + 4) + (r4 << 2)) + 4) = f16;
        if (r4 == 0) { t4 = *G<u32>(t3); }
        r0 = t3;
        r1 = ((r4 == 0) ? (((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 2))) | 0x1000000) : ((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 2))));
        if (r4 != 0) {
            if (r4 == 1) { t5 = *G<u32>(r0); }
            r1 = ((r4 == 1) ? (((r4 == 1) ? t5 : r1) | 0x2000000) : ((r4 == 1) ? t5 : r1));
            if (r4 != 1) goto L_1c6c68;
        }
        *G<u32>(r0) = r1;
    }
L_1c6c68:
    return r0;
}

// 0x20037c: machine-generated draft
GFUNC(0x20037c, u32, sub_20037C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_2003b8{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = t2;
    r2 = 1 + (u32)((s32)(t3 - t2) >> 4);
    r3 = 1;
    r0 = ((t1 <= t2) ? 0 : ((t1 > t2) ? (((t1 > t2) ? ((t3 - t2) << 0x1b) : t1) >> 0x1f) : ((t1 > t2) ? ((t3 - t2) << 0x1b) : t1))) + 1;
    if ((s32)(1 + (u32)((s32)(t3 - t2) >> 4)) > (s32)(((t1 <= t2) ? 0 : ((t1 > t2) ? (((t1 > t2) ? ((t3 - t2) << 0x1b) : t1) >> 0x1f) : ((t1 > t2) ? ((t3 - t2) << 0x1b) : t1))) + 1)) {
    L_2003b8:
        cnd_2003b8 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_2003b8) goto L_2003b8;
    }
    *G<u32>(r4 + 8) = r1;
    t4 = *G<u32>(r4);
    r0 = t4;
    if (!((t4 == 0) || (r1 == 0))) {
        t7 = vcall(r0, 3, r1);
        r2 = 0;
        r0 = t7;
        r1 = 0;
        r3 = 0;
    }
    return r4;
}

// 0x2691a0: machine-generated draft
// not decompiled yet: sub_26E904
GFUNC(0x2691a0, u32, sub_2691A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t3{}, t4{};
    u64 t2{};
    bool cnd_2691d0{};
    t1 = *G<u8>(r0);
    r7 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u64)0xaaaaaaab * (u64)r2;
        r0 = (u32)(t2 >> 32);
        r4 = r1;
        r5 = 0;
        r8 = (u32)(t2 >> 32) >> 6;
        r1 = (u32)t2;
        if ((s32)((u32)(t2 >> 32) >> 6) > (s32)0) {
        L_2691d0:
            if (r4 != 0) { t3 = (u32)sub_26E904(((r4 == 0) ? 0 : r4), r1, r2, r3); }
            t4 = (u32)List_InsertBefore(r7 + 0x10, r7 + 0x14, ((r4 != 0) ? t3 : ((r4 == 0) ? 0 : r4)) + 0x58);
            cnd_2691d0 = (s32)(r5 + 1) < (s32)r8;
            r0 = t4;
            r6 = r7 + 0x10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r5 = r5 + 1;
            r4 = r4 + 0x60;
            if (cnd_2691d0) goto L_2691d0;
        }
        *G<u8>(r7) = 1;
        r0 = 1;
    }
    return r0;
}

// 0x26f4fc: machine-generated draft
// not decompiled yet: sub_129DAC
GFUNC(0x26f4fc, u32, sub_26F4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_129DAC(*G<u32>(r0), ((r1 + 0x1f) & 0xffffffe0) + 0x20, 0x20, r3);
    r5 = r0;
    r4 = r1;
    r7 = r2;
    r8 = r3;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = r0 + 0x20;
        *G<u32>(r0 + 0xc) = r4;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r8;
        t3 = *G<u32>(r5 + 0xc);
        t4 = (u32)List_InsertBefore(t3 + 8, t3 + 0xc, r0);
        r1 = 0;
        r2 = 0;
        r6 = r0 + 0x20;
        r3 = 0;
        r0 = r0 + 0x20;
    }
    return r0;
}

// 0x2964d0: machine-generated draft
// not decompiled yet: sub_2064D8
GFUNC(0x2964d0, u32, sub_2964D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2064D8(r0, r1, 0, r3);
    *G<u32>(t1 + 0x10) = 7;
    *G<u32>(t1) = 0x2e0a50;
    *G<float>(t1 + 0x14) = 0.0f;
    *G<float>(t1 + 0x18) = 0.0f;
    *G<float>(t1 + 0x1c) = 0.0f;
    *G<float>(t1 + 0x30) = 0.0f;
    *G<float>(t1 + 0x34) = 0.0f;
    *G<float>(t1 + 0x38) = 0.0f;
    *G<float>(t1 + 0x3c) = 1.0f;
    *G<float>(t1 + 0x40) = 1.0f;
    *G<float>(t1 + 0x44) = 1.0f;
    return t1;
}

// 0x2a8d64: machine-generated draft
GFUNC(0x2a8d64, float, sub_2A8D64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_2a8d98{};
    t1 = *G<u32>(r0);
    r5 = 0;
    r4 = t1;
    r3 = 1;
    r1 = 0;
    r2 = 0;
    r12 = 2;
    r6 = 1;
L_2a8d84:
    if ((r4 & lslr(r6, r2)) != 0) {
        r1 = r1 + 1;
        r5 = ((r2 == r3) ? 1 : r5);
    }
    cnd_2a8d98 = r12 != 1;
    r12 = r12 - 1;
    r2 = r2 + 1;
    if (cnd_2a8d98) goto L_2a8d84;
    if (r5 != 0) {
        if (r1 != 0) {
            return *G<float>(r0 + (r1 << 2));
        }
    }
    return 1.0f;
}

// 0x10237c: machine-generated draft
GFUNC(0x10237c, u32, sub_10237C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t8{};
    t1 = *G<u16>(r0 + 0x10);
    r4 = r0;
    r7 = 0;
    r5 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_102398:
        t2 = *G<u32>(r4 + 0xc);
        t3 = *G<u32>(r4);
        t4 = *G<u16>(t2 + (r5 << 1));
        t5 = *G<u32>(t3 + (t4 << 2));
        r0 = t5;
        r1 = t2 + (r5 << 1);
        r6 = t4;
        if (t5 != 0) {
            t8 = vcall(r0, 1);
            *G<u32>(*G<u32>(r4) + (r6 << 2)) = r7;
            t10 = *G<u16>(r4 + 6);
            *G<u16>(r4 + 6) = t10 - 1;
            r1 = 0;
            r0 = t10 - 1;
            r2 = 0;
            r3 = 0;
        }
        t11 = *G<u16>(r4 + 0x10);
        r0 = t11;
        r1 = r5 + 1;
        r5 = (u32)(u16)(r5 + 1);
        if (t11 > (u32)(u16)(r5 + 1)) goto L_102398;
    }
    *G<u16>(r4 + 0x10) = r7;
    return r0;
}

// 0x112d24: machine-generated draft
GFUNC(0x112d24, u32, sub_112D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_112d6c{};
    t1 = *G<u16>(r0 + 0x30);
    r1 = r0;
    r0 = t1;
    if (t1 == 0x3000) {
        t2 = *G<u32>(r1 + 0x18);
        r0 = t2;
        if ((t2 & 0x10000000) == 0) goto L_112d48;
    }
    r0 = 0;
L_112d44:
    return r0;
L_112d48:
    t3 = *G<u32>(r1 + 8);
    r1 = t3;
    r3 = 0;
    r0 = 0;
    if (t3 == 0) goto L_112d44;
L_112d5c:
    t4 = *G<u32>(r1 + 0x5a8);
    r2 = t4;
    r12 = (t4 & 0x80) >> 7;
    if (((t4 & 0x80) >> 7) == 0) {
        cnd_112d6c = ((r2 & 0x100) >> 8) == 0;
        r2 = (r2 & 0x100) >> 8;
        if (cnd_112d6c) goto L_112d88;
    }
    t5 = *G<u32>(r1 + 0x4d8);
    r2 = t5;
    r0 = ((t5 >= r3) ? r1 : r0);
    r3 = ((t5 >= r3) ? t5 : r3);
L_112d88:
    t6 = *G<u32>(r1);
    r1 = t6;
    if (t6 != 0) goto L_112d5c;
    return r0;
}

// 0x11987c: machine-generated draft
// not decompiled yet: sub_202738, sub_20DE98
GFUNC(0x11987c, u32, sub_11987C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(0x2f0500) = r0;
    t1 = (u32)sub_20DE98(r0, 0x854, r2, r3);
    t2 = (u32)sub_202738(t1);
    t3 = *G<u32>(0x2f0500);
    *G<u32>(t3 + 0x800) = t2;
    r4 = 0x2f0500;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = t3;
    if (t2 != 0) {
        *G<u32>(r4 + 4) = 1;
        return 0;
    }
    t4 = *G<u32>(0x2efd7c);
    r0 = 0x2efd7c;
    r12 = t4;
    if (t4 != 0) {
        t5 = fcall(r12, 0x10000, 0x100, 0);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
    }
    *G<u32>(r4) = 0;
    return 0xffffffff;
}

// 0x1f8490: machine-generated draft
GFUNC(0x1f8490, u32, sub_1F8490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1f8490{};
    if (r1 < 0x400) { t1 = *G<u32>(r0 + 0x14); }
    if (r1 >= 0x400) { t2 = *G<u32>(((r1 < 0x400) ? t1 : r0) + 0x10); }
    cnd_1f8490 = ((r1 >= 0x400) ? t2 : ((r1 < 0x400) ? t1 : r0)) == 0;
    r0 = ((r1 >= 0x400) ? t2 : ((r1 < 0x400) ? t1 : r0));
    if (cnd_1f8490) goto L_1f84c4;
L_1f84a4:
    t3 = *G<u32>(r0);
    r12 = t3;
    if (t3 != r1) goto L_1f84cc;
    if (r0 != 0) {
        t4 = *G<u8>(r0 + 8);
        r1 = t4;
        if (t4 == 0) goto L_1f84dc;
    }
L_1f84c4:
    return 0;
L_1f84cc:
    t5 = *G<u32>(r0 + 0x1c);
    r0 = t5;
    if (t5 != 0) goto L_1f84a4;
    goto L_1f84c4;
L_1f84dc:
    if (r2 != 0) { t6 = *G<u32>(r0 + 0x14); }
    if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t6 : r1); }
    *G<u16>(r0 + 6) = *G<u16>(r0 + 6) + 1;
    if (r3 != 0) { *G<u32>(r3) = r0; }
    return *G<u32>(r0 + 0x10);
}

// 0x20d470: machine-generated draft
GFUNC(0x20d470, u32, sub_20D470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0522);
    return t1;
}

// 0x25cdac: machine-generated draft
GFUNC(0x25cdac, u32, sub_25CDAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t3{}, t4{};
    bool cnd_25cdcc{};
    t1 = *G<u32>(r0 + 0x38);
    r3 = 0xc;
    r5 = t1;
    r12 = 0;
    if ((s32)t1 > (s32)0) {
        r4 = *G<u32>(r0 + 0x3c);
        r6 = 0;
    L_25cdcc:
        t3 = *G<u32>(((r4 == 0) ? r6 : ((r4 != 0) ? ((r0 + 0x3c) + r4) : (r0 + 0x3c))) + (r12 << 2));
        t4 = *G<u32>(((t3 == 0) ? r6 : ((t3 != 0) ? ((((r4 == 0) ? r6 : ((r4 != 0) ? ((r0 + 0x3c) + r4) : (r0 + 0x3c))) + (r12 << 2)) + t3) : (((r4 == 0) ? r6 : ((r4 != 0) ? ((r0 + 0x3c) + r4) : (r0 + 0x3c))) + (r12 << 2)))) + 8);
        cnd_25cdcc = (s32)(r12 + 1) < (s32)r5;
        r2 = t4;
        r7 = t3;
        r12 = r12 + 1;
        r3 = (((t4 & 1) == 0) ? ((((t4 & 1) != 0) ? (r3 + 6) : r3) + 4) : (((t4 & 1) != 0) ? (r3 + 6) : r3));
        if (cnd_25cdcc) goto L_25cdcc;
    }
    return (((s32)*G<u32>(r1 + 0x10) >= (s32)0) ? (r3 + 4) : r3) << 2;
}

// 0x261074: machine-generated draft
// not decompiled yet: sub_1D3FBC
GFUNC(0x261074, u32, sub_261074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t8{}, t9{};
    *G<u32>(r0 + 0x10) = (*G<u32>(r0 + 0x10) & 0xffffff80) | 0x90;
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u16>(r0 + 8) = *G<u16>(r1 + 8);
    *G<u16>(r0 + 0xa) = *G<u16>(r1 + 0xa);
    *G<u16>(r0 + 0xc) = *G<u16>(r1 + 0xc);
    *G<u16>(r0 + 0xe) = *G<u16>(r1 + 0xe);
    t8 = *G<u8>(r1 + 0x10);
    t9 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = (t9 & 0xfffff0ff) | (0xf00 & (t8 << 8));
    t10 = (u32)sub_1D3FBC(r0, (t9 & 0xfffff0ff) | (0xf00 & (t8 << 8)), 0xf00 & (t8 << 8), t8);
    return r0;
}

// 0x2692f8: machine-generated draft
// not decompiled yet: sub_269210, sub_26DF80
GFUNC(0x2692f8, u32, sub_2692F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2692f8{};
    List_Remove(r0 + 4, r1 + 0x58);
    t1 = (u32)List_InsertBefore(r0 + 0x10, r0 + 0x14, r1 + 0x58);
    t2 = (u32)sub_269210(r0, r1);
    cnd_2692f8 = (r1 + 0x58) == (r0 + 8);
    r5 = r0 + 8;
    r4 = r1 + 0x58;
    r2 = 0;
    r3 = 0;
    r6 = (((r1 + 0x58) != (r0 + 8)) ? 0x7fff : r6);
    r0 = t2;
    r1 = 0;
    if (!(cnd_2692f8)) {
    L_269340:
        t3 = *G<u32>(r4 - 0x18);
        r0 = t3;
        if ((s32)t3 > (s32)1) {
            if (r0 != r6) { t4 = (u32)sub_26DF80(((r0 != r6) ? (r4 - 0x58) : r0), r1, r2, r3); }
            t5 = *G<u32>(r4);
            r0 = ((r0 != r6) ? t4 : ((r0 != r6) ? (r4 - 0x58) : r0));
            r4 = t5;
            if (t5 != r5) goto L_269340;
        }
    }
    return r0;
}

// 0x2a8e8c: machine-generated draft
GFUNC(0x2a8e8c, float, sub_2A8E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_2a8ec4{};
    t1 = *G<u32>(r0 + 4);
    r6 = r0 + 4;
    r12 = 0;
    r4 = t1;
    r2 = 3;
    r1 = 0;
    r3 = 4;
    r5 = 1;
    r0 = 0;
L_2a8eb0:
    if ((r4 & lslr(r5, r1)) != 0) {
        r0 = r0 + 1;
        r12 = ((r1 == r2) ? 1 : r12);
    }
    cnd_2a8ec4 = r3 != 1;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_2a8ec4) goto L_2a8eb0;
    if (r12 != 0) {
        if (r0 != 0) {
            return *G<float>(r6 + (r0 << 2));
        }
    }
    return 1.0f;
}

// 0x2aa204: machine-generated draft
// not decompiled yet: sub_2A9644, sub_2A9A3C, sub_2A9A68, sub_2A9A8C
GFUNC(0x2aa204, u32, sub_2AA204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2aa230{};
    t2 = (u32)sub_2A9644(*G<u32>(r0 + 0x3c), r1, r2, r3);
    r4 = r2;
    r0 = t2;
    r1 = 0;
    r3 = 0;
    r5 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_2A9A68(r0, r1, r2, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t3 != 0) {
            if (r0 == 1) goto L_2aa264;
            cnd_2aa230 = r0 == 2;
            r0 = ((r0 == 2) ? 0 : r0);
            if (cnd_2aa230) goto L_2aa274;
            goto L_2aa270;
        }
        t4 = (u32)sub_2A9A8C(r5, r1, r2, r3);
        t5 = *G<u32>(t4 + 8);
        *G<u32>(r4) = t5;
        t6 = *G<u32>(t4 + 4);
        *G<u32>(r4 + 4) = (((t6 + 1) != 0) ? (t6 + 8) : t6);
        r0 = (((t6 + 1) != 0) ? (t6 + 8) : t6);
        r1 = t5;
        r2 = 0;
        r3 = 0;
        goto L_2aa270;
    L_2aa264:
        t7 = (u32)sub_2A9A3C(r5, r1, r2, r3);
        *G<u32>(r4 + 8) = t7;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    L_2aa270:
        r0 = 1;
    }
L_2aa274:
    return r0;
}

// 0x2aa388: machine-generated draft
// not decompiled yet: sub_1AF764, sub_1AF794, sub_2A98EC, sub_2A9914, sub_2A9B54
GFUNC(0x2aa388, u32, sub_2AA388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{}, t4{}, t5{}, t8{}, t9{};
    t3 = (u32)sub_1AF794(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_1AF764(r0, r1, r2, r3);
        r0 = ((t4 != 3) ? 0 : t4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 == 3) {
            t5 = (u32)sub_2A9B54(r5, r1, r2, r3);
            *G<u32>(r4) = *G<u32>(t5);
            *G<u32>(r4 + 4) = *G<u32>(t5 + 4);
            t8 = (u32)sub_2A98EC(t5);
            *G<u8>(r4 + 8) = t8;
            t9 = (u32)sub_2A9914(t5);
            *G<u8>(r4 + 9) = ((t9 != 0) ? 1 : t9);
            r0 = 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r5 = t5;
        }
    }
    return r0;
}

// 0x10e748: machine-generated draft
// not decompiled yet: sub_127EE0, sub_205BE8
GFUNC(0x10e748, u32, sub_10E748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_10e7b0{};
    r4 = 0;
    r6 = r0;
    r7 = 0;
L_10e758:
    t1 = *G<u32>((r6 + ((r4 + (r4 << 2)) << 3)) + 0x18);
    r0 = t1;
    r5 = r6 + ((r4 + (r4 << 2)) << 3);
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        r1 = (t2 & 8) >> 3;
        if (((t2 & 8) >> 3) != 0) {
            t3 = *G<u32>(r6 + 8);
            r1 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_205BE8(r0, r1, r2, r3);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            } else {
                t6 = (u32)sub_205BE8(r0, *G<u32>(r6 + 0x498), r2, r3);
                r1 = 0;
                r0 = t6;
                r2 = 0;
                r3 = 0;
            }
        }
        t7 = *G<u32>(r6 + 4);
        t9 = (u32)sub_127EE0(t7, *G<u32>(r5 + 0x18), r2, r3);
        *G<u32>(r5 + 0x18) = r7;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    cnd_10e7b0 = (s32)(r4 + 1) < (s32)0xa;
    r4 = r4 + 1;
    if (cnd_10e7b0) goto L_10e758;
    return r0;
}

// 0x15b5e0: machine-generated draft
GFUNC(0x15b5e0, u32, sub_15B5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_15b644{};
    u32 fl_15b5e0a{}, fl_15b5e0b{};
    t1 = *G<u16>(r0 + 0x12);
    fl_15b5e0a = t1;
    fl_15b5e0b = 0;
    r5 = r0;
    r6 = r1;
    r4 = ((t1 != 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
        if ((s32)fl_15b5e0a > (s32)fl_15b5e0b) {
        L_15b600:
            t2 = *G<u32>(r5 + 0x18);
            t3 = *G<u16>(r5 + 0x10);
            t4 = *G<u16>(t2 + (r4 << 1));
            r0 = t4;
            r1 = t3;
            if (t3 > t4) {
                t5 = *G<u32>(r5 + 0x14);
                t6 = *G<u32>(t5 + (r0 << 2));
                r1 = t5;
                r0 = t6;
                if (t6 != 0) {
                    t7 = *G<u16>(r0 + 4);
                    r1 = t7;
                    if ((t7 & 1) != 0) {
                        t10 = vcall(r0, 3, r6);
                        r1 = 0;
                        r2 = 0;
                        r0 = t10;
                        r3 = 0;
                    }
                }
            }
            t11 = *G<u16>(r5 + 0x12);
            cnd_15b644 = (s32)t11 > (s32)(r4 + 1);
            r0 = t11;
            r4 = r4 + 1;
            if (cnd_15b644) goto L_15b600;
        }
    }
    return r0;
}

// 0x1bad7c: machine-generated draft
// not decompiled yet: sub_1E793C
GFUNC(0x1bad7c, u32, sub_1BAD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    u64 t3{}, t4{};
    t1 = (u32)sub_1E793C(r0, 0, r2, r3);
    t2 = *G<u8>(r0 + 0x1a);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    if (t2 != 1) {
        t3 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)r0;
        r1 = ((u32)((s32)(u32)(t3 >> 32) >> 5) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 0xffffffe7;
        r2 = 0xffffffe7;
        r3 = (u32)((s32)(u32)(t3 >> 32) >> 5);
        r0 = (r0 + ((((u32)((s32)(u32)(t3 >> 32) >> 5) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 0xffffffe7) << 2)) + 0x8b4;
    } else {
        t4 = (u64)(s64)(s32)0x10624dd3 * (s64)(s32)r0;
        r1 = ((u32)((s32)(u32)(t4 >> 32) >> 6) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) * 0xffffff83;
        r2 = 0xffffff83;
        r3 = (u32)((s32)(u32)(t4 >> 32) >> 6);
        r0 = (r0 + ((((u32)((s32)(u32)(t4 >> 32) >> 6) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) * 0xffffff83) << 3)) + 0x4cb;
    }
    return (u32)(u16)r0;
}

// 0x1f9290: machine-generated draft
GFUNC(0x1f9290, u32, sub_1F9290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t7{};
    u64 t3{};
    bool cnd_1f92d0{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(t2 - t1);
    r1 = t1;
    r2 = ((u32)((s32)(u32)(t3 >> 32) >> 3) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 1;
    r4 = r0;
    r3 = 0x2aaaaaab;
    r0 = ((t2 <= t1) ? 0 : ((t2 > t1) ? (((u32)((s32)(u32)(t3 >> 32) >> 3) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 1) : (u32)(t3 >> 32))) + 1;
    if ((s32)(((u32)((s32)(u32)(t3 >> 32) >> 3) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 1) > (s32)(((t2 <= t1) ? 0 : ((t2 > t1) ? (((u32)((s32)(u32)(t3 >> 32) >> 3) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 1) : (u32)(t3 >> 32))) + 1)) {
    L_1f92d0:
        cnd_1f92d0 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_1f92d0) goto L_1f92d0;
    }
    *G<u32>(r4 + 8) = r1;
    t4 = *G<u32>(r4);
    r0 = t4;
    if (!((t4 == 0) || (r1 == 0))) {
        t7 = vcall(r0, 3, r1);
        r2 = 0;
        r0 = t7;
        r1 = 0;
        r3 = 0;
    }
    return r4;
}

// 0x205430: machine-generated draft
GFUNC(0x205430, u32, sub_205430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x6d);
    t2 = *G<u32>(r0 + 0x44);
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        r1 = r0 >> 0x1c;
        r0 = r0 | ((r0 >> 0x1c) << 4);
    }
    return r0;
}

// 0x207ff0: machine-generated draft
GFUNC(0x207ff0, u32, sub_207FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t7{};
    u64 t3{};
    bool cnd_208030{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(t2 - t1);
    r1 = t1;
    r2 = ((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 1;
    r4 = r0;
    r3 = 0x2aaaaaab;
    r0 = ((t2 <= t1) ? 0 : ((t2 > t1) ? (((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 1) : (u32)(t3 >> 32))) + 1;
    if ((s32)(((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 1) > (s32)(((t2 <= t1) ? 0 : ((t2 > t1) ? (((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 1) : (u32)(t3 >> 32))) + 1)) {
    L_208030:
        cnd_208030 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_208030) goto L_208030;
    }
    *G<u32>(r4 + 8) = r1;
    t4 = *G<u32>(r4);
    r0 = t4;
    if (!((t4 == 0) || (r1 == 0))) {
        t7 = vcall(r0, 3, r1);
        r2 = 0;
        r0 = t7;
        r1 = 0;
        r3 = 0;
    }
    return r4;
}

// 0x271654: machine-generated draft
// not decompiled yet: sub_1F9968, sub_209FA8
GFUNC(0x271654, u32, sub_271654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{}, t4{}, t7{}, t8{};
    t3 = vcall(r0, 3, 0);
    t4 = (u32)sub_1F9968(r0 + 0x34, r1 + 4);
    *G<u32>(r0 + 0x30) = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x34) = 0x13f02c1;
    t7 = (u32)sub_209FA8(*G<u32>(0x2f01a8), r0 + 0x28, 0x60);
    t8 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t8 + 0x60;
    return t8 + 0x60;
}

// 0x2aa5ec: machine-generated draft
// not decompiled yet: sub_1AF764, sub_1AF794, sub_2A9960, sub_2A99C0, sub_2A99E0, sub_2A9A08, sub_2A9B94
GFUNC(0x2aa5ec, u32, sub_2AA5EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t10{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t3 = (u32)sub_1AF794(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_1AF764(r0, r1, r2, r3);
        r0 = ((t4 != 1) ? 0 : t4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 == 1) {
            t5 = (u32)sub_2A9B94(r5, r1, r2, r3);
            t6 = (u32)sub_2A99C0(t5);
            *G<u32>(r4) = t6;
            *G<u32>(r4 + 0x14) = *G<u32>(t5 + 8);
            t8 = (u32)sub_2A99E0(t5);
            *G<u8>(r4 + 0x18) = t8;
            t9 = (u32)sub_2A9A08(t5);
            *G<u8>(r4 + 0x19) = t9;
            t10 = (u32)sub_2A9960(t5, r4 + 4);
            r0 = 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r5 = t5;
        }
    }
    return r0;
}

// 0x20b08c: machine-generated draft
GFUNC(0x20b08c, u32, sub_20B08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_20b08c{}, cnd_20b0a4{};
    t1 = *G<u32>(0x3157a4);
    cnd_20b08c = r0 == 0x400;
    r1 = t1;
    r2 = r0;
    r0 = 0;
    if (!(cnd_20b08c)) {
        t2 = *G<u32>(0x3157a8);
        cnd_20b0a4 = (r2 - 0x400) == 1;
        r3 = r2 - 0x401;
        r2 = t2;
        if (cnd_20b0a4) goto L_20b0d0;
        if (r3 != 1) goto L_20b0cc;
        if (r1 != r2) goto L_20b0d8;
    }
L_20b0c8:
    r0 = r1;
L_20b0cc:
    return r0;
L_20b0d0:
    return r2;
L_20b0d8:
    if (!(((r1 + 0x80000002) == 0) && (r2 == 0))) {
        if (!(((r2 + 0x80000002) == 0) && (r1 == 0))) {
            if ((s32)r2 <= (s32)r1) goto L_20b0d0;
            goto L_20b0c8;
        }
    }
    return 0x7ffffffe;
}

// 0x23d178: machine-generated draft
// not decompiled yet: sub_1C6CC0
GFUNC(0x23d178, u32, sub_23D178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1C6CC0(r0, r1, r2, r3);
    if (*G<u8>(t1 + 0x30) == 0) { *G<u8>(t1 + 8) = r0; }
    return t1;
}

// 0x26550c: machine-generated draft
// not decompiled yet: sub_20A638
GFUNC(0x26550c, u32, sub_26550C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x2fd65c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd65c, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != 0) {
            *G<u32>(0x3434b4) = 0;
            *G<u8>(0x3434b8) = 1;
            *G<u32>(0x3434bc) = 0;
            *G<u32>(0x3434c0) = 0;
            *G<u32>(0x3434c4) = 0xffffffff;
            *G<u8>(0x3434c8) = 0;
            *G<u8>(0x3434c9) = 0;
            r0 = 0x2fd65c;
            r2 = 0x100000;
            r1 = 0x265748;
            r3 = 0xffffffff;
        }
    }
    return 0x3434b4;
}

// 0x2697d4: machine-generated draft
// not decompiled yet: sub_26E960, sub_26F04C
GFUNC(0x2697d4, u32, sub_2697D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2697d4{};
    t1 = *G<u8>(r0 + 5);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc4); }
    cnd_2697d4 = (t1 == 0) || (((t1 != 0) ? t2 : r4) == 0);
    r5 = r0;
    r4 = ((t1 != 0) ? t2 : r4);
    r0 = t1;
    if (!(cnd_2697d4)) {
    L_2697f0:
        t3 = *G<u32>(r4 + 0x120);
        if ((s32)t3 > (s32)0) { *G<u32>(r4 + 0x120) = (((s32)t3 > (s32)0) ? (t3 - 1) : t3); }
        t4 = *G<u32>(r4 + 0x120);
        r0 = r4;
        r1 = t4;
        if (t4 == 0) {
            t5 = *G<u8>(r0 + 0x90);
            r1 = t5;
            if (t5 != 4) {
                t6 = *G<u8>(r5 + 0x4c);
                if (t6 == 0) { t7 = (u32)sub_26F04C(r0, t6, r2, r3); }
                r1 = t6;
                r0 = ((t6 == 0) ? t7 : r0);
            }
        }
        t8 = *G<u8>(r4 + 0xc8);
        r0 = t8;
        if (t8 == 0) {
            t9 = (u32)sub_26E960(r4, 1, r2, r3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
        }
        t10 = *G<u32>(r4 + 0x138);
        r4 = t10;
        if (t10 != 0) goto L_2697f0;
    }
    return r0;
}

// 0x2aa2b8: machine-generated draft
// not decompiled yet: sub_1AF794, sub_2A9AB4, sub_2A9AD8, sub_2A9B04, sub_2A9B28, sub_2A9B60
GFUNC(0x2aa2b8, u32, sub_2AA2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t10{}, t11{}, t3{}, t7{}, t8{}, t9{};
    t3 = (u32)sub_1AF794(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r5);
        *G<u32>(r4 + 4) = *G<u32>(r5 + 4);
        *G<u32>(r4 + 0x10) = *G<u8>(r5 + 8);
        t7 = (u32)sub_2A9AB4(r5, r1, r2, r3);
        *G<u8>(r4 + 0x14) = t7;
        t8 = (u32)sub_2A9AD8(r5);
        *G<u8>(r4 + 0x15) = t8;
        t9 = (u32)sub_2A9B60(r5);
        *G<u32>(r4 + 0xc) = t9;
        t10 = (u32)sub_2A9B28(r5);
        *G<u32>(r4 + 8) = t10;
        t11 = (u32)sub_2A9B04(r5);
        *G<u8>(r4 + 0x16) = t11;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1284f0: machine-generated draft
// not decompiled yet: sub_1FDF34
GFUNC(0x1284f0, u32, sub_1284F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1FDF34(r0, r1, r2, r3);
    *G<u8>(t1 + 0x1c) = 5;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x30) = 0;
    *G<u32>(t1 + 0x34) = 0;
    *G<u32>(t1 + 0x38) = r0;
    t2 = (u32)sub_1FDF34(t1 + 0x3c, t1 + 0x34);
    *G<u8>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = t1;
    t3 = (u32)sub_1FDF34(t2 + 0x24);
    *G<u8>(t3 + 0x1c) = 0;
    *G<u8>(t3 + 0x1d) = 0;
    *G<u32>(t3 + 0x20) = t2 - 0x3c;
    t4 = (u32)sub_1FDF34(t3 + 0x24);
    *G<u8>(t4 + 0x1c) = 0;
    *G<u8>(t4 + 0x1d) = 0;
    *G<u32>(t4 + 0x20) = t3 - 0x60;
    return t4 - 0x84;
}

// 0x1689b8: machine-generated draft
GFUNC(0x1689b8, u32, sub_1689B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r5 + 6);
        r0 = t2;
        r4 = 0;
        r7 = ((t2 > 0) ? 0x2ef708 : r7);
        r6 = ((t2 > 0) ? 0 : r6);
        if (t2 > 0) {
        L_1689e4:
            t3 = *G<u32>(r5);
            t4 = *G<u32>(t3 + (r4 << 2));
            r0 = t3;
            r1 = t4;
            if (t4 != 0) {
                t6 = (u32)NodeList_Retire(*G<u32>(r7), r1);
                *G<u32>(*G<u32>(r5) + (r4 << 2)) = r6;
                t8 = *G<u16>(r5 + 4);
                *G<u16>(r5 + 4) = ((t8 - 1) << 0x10) >> 0x10;
                r0 = ((t8 - 1) << 0x10) >> 0x10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                if ((((t8 - 1) << 0x10) >> 0x10) == 0) goto L_168a30;
            }
            t9 = *G<u16>(r5 + 6);
            r0 = t9;
            r1 = r4 + 1;
            r4 = (u32)(u16)(r4 + 1);
            if (t9 > (u32)(u16)(r4 + 1)) goto L_1689e4;
        }
    }
L_168a30:
    return r0;
}

// 0x1bde4c: machine-generated draft
// not decompiled yet: sub_20A638
GFUNC(0x1bde4c, u32, sub_1BDE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x2fd67c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd67c, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != 0) {
            *G<u8>(0x343580) = 0;
            *G<u32>(0x343584) = 0;
            *G<u32>(0x343588) = 0x343588;
            *G<u32>(0x34358c) = 0x343588;
            *G<u32>(0x343590) = 0;
            *G<u32>(0x343594) = 0x343594;
            *G<u32>(0x343598) = 0x343594;
            r3 = 0x343580;
            r1 = 0x26947c;
            r0 = 0x2fd67c;
            r2 = 0x100000;
        }
    }
    return 0x343580;
}

// 0x1be904: machine-generated draft
// not decompiled yet: sub_1C29EC, sub_207E38
GFUNC(0x1be904, u32, sub_1BE904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1be968{};
    t1 = *G<u8>(r0);
    r5 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 < r1) {
        t2 = *G<u32>(r5 + 4);
        r0 = t2;
        r7 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_207E38(r0, r1, r2, r3);
            *G<u32>(r5 + 4) = r7;
            *G<u8>(r5) = r7;
            *G<u8>(r5 + 1) = r7;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t4 = (u32)sub_1C29EC((r6 << 2) << 3, 4, r2, r3);
        r4 = r6 << 2;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        if (t4 != 0) {
            r7 = r0;
            r0 = 0;
            if (r4 > 0) {
            L_1be968:
                cnd_1be968 = r4 > (r0 + 1);
                r0 = r0 + 1;
                if (cnd_1be968) goto L_1be968;
            }
        }
        *G<u32>(r5 + 4) = r7;
        if (r7 != 0) { *G<u8>(r5) = r6; }
    }
    return r0;
}

// 0x1ce844: machine-generated draft
GFUNC(0x1ce844, u32, sub_1CE844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t15{};
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r1 + 0x10) = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0x20) = *G<u32>(r1 + 0x1c);
    *G<u32>(r1 + 0x30) = *G<u32>(r1 + 0x2c);
    *G<u32>(r1 + 0x40) = *G<u32>(r1 + 0x3c);
    *G<u32>(r1 + 0x70) = *G<u32>(r1 + 0x6c);
    *G<u32>(r1 + 0x80) = *G<u32>(r1 + 0x7c);
    *G<u32>(r1 + 0x90) = *G<u32>(r1 + 0x8c);
    *G<u32>(r1 + 0xa0) = *G<u32>(r1 + 0x9c);
    *G<u32>(r1 + 0xb0) = *G<u32>(r1 + 0xac);
    *G<u32>(r1 + 0x50) = *G<u32>(r1 + 0x4c);
    *G<u32>(r1 + 0x60) = *G<u32>(r1 + 0x5c);
    *G<u32>(r1 + 0xc0) = *G<u32>(r1 + 0xbc);
    *G<u32>(r1 + 0xd0) = *G<u32>(r1 + 0xcc);
    *G<u32>(r1 + 0xe0) = *G<u32>(r1 + 0xdc);
    t15 = *G<u32>(r1 + 0xec);
    *G<u32>(r1 + 0xf0) = t15;
    return t15;
}

// 0x202490: machine-generated draft
// not decompiled yet: sub_20A638
GFUNC(0x202490, u32, sub_202490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x2fd864);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd864, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != 0) {
            *G<float>(0x347fbc) = 1.0f;
            *G<float>(0x347fc0) = 0.0f;
            *G<float>(0x347fc4) = 0.0f;
            *G<float>(0x347fc8) = 0.0f;
            *G<float>(0x347fcc) = 0.0f;
            *G<float>(0x347fd0) = 1.0f;
            *G<float>(0x347fd4) = 0.0f;
            *G<float>(0x347fd8) = 0.0f;
            *G<float>(0x347fdc) = 0.0f;
            *G<float>(0x347fe0) = 0.0f;
            *G<float>(0x347fe4) = 1.0f;
            *G<float>(0x347fe8) = 0.0f;
            r0 = 0x2fd864;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x347fe0;
        }
    }
    return 0x347fbc;
}

// 0x23c8a4: machine-generated draft
// not decompiled yet: sub_23DBC0
GFUNC(0x23c8a4, u32, sub_23C8A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 3);
    r1 = t1;
    r4 = r0;
    r0 = ((t1 == 0) ? 0xdf0c : 0xcd78);
    if (t1 != 0) {
        r0 = ((r1 == 1) ? 0xd930 : r0);
        if (r1 != 1) {
            if (r1 == 2) goto L_23c8f8;
        }
    }
L_23c8d4:
    t2 = *G<u8>(r4 + 2);
    r1 = t2;
    r0 = ((t2 == 0) ? (((t2 == 0) ? (r0 + 0x400) : r0) + 0x1dc) : ((t2 == 0) ? (r0 + 0x400) : r0));
    if (t2 != 0) {
        r0 = ((r1 == 1) ? (((r1 == 1) ? (r0 + 0x2000) : r0) + 0x710) : ((r1 == 1) ? (r0 + 0x2000) : r0));
    }
    return r0;
L_23c8f8:
    t3 = (u32)sub_23DBC0(r0, r1, r2, r3);
    r0 = ((t3 == 0) ? 0x37140 : ((t3 != 0) ? 0x30bb0 : t3));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_23c8d4;
}

// 0x2624d8: machine-generated draft
GFUNC(0x2624d8, u32, sub_2624D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0xffffffff;
    *G<u32>(r0 + 0x18) = 0xffffffff;
    *G<u32>(r0 + 0x2c) = *G<u32>(r0 + 0x2c) & 0xfffff800;
    *G<u32>(r0 + 0x30) = *G<u32>(r0 + 0x30) & 0xfffff800;
    *G<u8>(r0 + 0x4d) = 0;
    *G<u32>(r0 + 0x34) = 0;
    return r0;
}

// 0x2670ac: machine-generated draft
// not decompiled yet: sub_2ABBCC, sub_2ABC34
GFUNC(0x2670ac, u32, sub_2670AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0;
    t1 = *G<u32>(r1);
    r4 = r0;
    r2 = t1;
    r0 = 0x56415743;
    if (t1 == 0x56415743) {
        t2 = *G<u32>(r1 + 8);
        r0 = t2 - 0x2000000;
        if ((t2 - 0x2000000) <= 0x10000) {
            t3 = (u32)sub_2ABC34(r1, r1, r2, r3);
            t4 = (u32)sub_2ABBCC(r1);
            r6 = r1;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r5 = t3;
            r1 = 0;
            if (t3 != 0) {
                if (r0 != 0) {
                    *G<u32>(r4 + 4) = r0 + 8;
                    *G<u32>(r4) = r5 + 8;
                    return r4;
                }
            }
        }
    }
    return r4;
}

// 0x112b48: machine-generated draft
// not decompiled yet: sub_12081C
GFUNC(0x112b48, u32, sub_112B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e2624;
    t1 = (u32)sub_12081C(r0 + 4, 0x2e2624, r2, r3);
    t2 = (u32)sub_12081C(t1 + 0x10);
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
    *G<u32>(t2 + 0x654) = t2 + 0x80;
    *G<u32>(t2 + 0x658) = t2 + 0x230;
    *G<u32>(t2 + 0x65c) = t2 + 0x440;
    *G<u32>(t2 + 0x660) = t2 + 0x270;
    *G<u8>(t2 + 0x670) = 0;
    return t2 - 0x14;
}

// 0x1afff0: machine-generated draft
// not decompiled yet: sub_1BED88, sub_209FA8
GFUNC(0x1afff0, u32, sub_1AFFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x690);
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r0 = t1;
    if (t1 != r2) {
        t2 = *G<u8>(r4 + 0x24);
        if (t2 != 0) { t3 = (u32)sub_1BED88(r4, t2, r2, r3); }
        *G<u32>(r4 + 0x690) = r5;
        r1 = t2;
        r0 = ((t2 != 0) ? t3 : r4);
    }
    if (r5 != 0) {
        if ((s32)r5 >= (s32)2) {
            t4 = *G<u8>(r4 + 0x24);
            if (t4 != 0) { t5 = (u32)sub_1BED88(r4, t4, r2, r3); }
            r1 = t4;
            r0 = ((t4 != 0) ? t5 : r4);
        }
        t6 = *G<u8>(r4 + 0x26);
        *G<float>(r4 + 0x660) = (float)t6;
        t8 = (u32)sub_209FA8(*G<u32>(r4 + 0x670) + (t6 << 4), r6, r5 << 4, r3, (float)t6);
        t9 = *G<u8>(r4 + 0x26);
        *G<u8>(r4 + 0x26) = t9 + r5;
        r0 = t9 + r5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2054a8: machine-generated draft
GFUNC(0x2054a8, u32, sub_2054A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 8);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r2 + 0xb7);
        r3 = t2 & 1;
        if ((t2 & 1) == 0) goto L_2054e0;
    } else {
        t3 = *G<u32>(r0 + 0x498);
        r3 = t3;
        if (t3 == 0) goto L_2054e0;
        t4 = *G<u8>(r3 + 0xb7);
        r3 = t4 & 1;
        if ((t4 & 1) == 0) goto L_2054e0;
    }
    r3 = 1;
L_2054e0:
    if (r3 != r1) {
        t5 = *G<u32>(r0 + 0x5a8);
        *G<u32>(r0 + 0x5a8) = t5 | 0x20000;
        r12 = t5 | 0x20000;
        if (r2 == 0) goto L_205510;
        t6 = *G<u8>(r2 + 0xb7);
        *G<u8>(r2 + 0xb7) = (t6 & 0xfe) | r1;
        r0 = (t6 & 0xfe) | r1;
    }
L_20550c:
    return r0;
L_205510:
    t7 = *G<u32>(r0 + 0x498);
    r0 = t7;
    if (t7 == 0) goto L_20550c;
    *G<u8>(r0 + 0xb7) = r1 | (*G<u8>(r0 + 0xb7) & 0xfe);
    return r0;
}

// 0x1d7b64: machine-generated draft
GFUNC(0x1d7b64, u32, sub_1D7B64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(0x3156ec);
    t2 = *G<u32>(0x2f01a8);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    r3 = 0x315650;
    r1 = 0x2f01a8;
    r12 = t1;
    r0 = t2;
    r2 = t2 - t3;
    if (((t2 - t3) & 8) != 0) {
        t4 = *G<u32>(0x2f01ac);
        r2 = t4;
        if (t4 > r0) {
            *G<u32>(r0 + 4) = 0x8025e;
            *G<u32>(r0) = 0;
            *G<u32>(r1) = r0 + 8;
            r4 = 0x8025e;
            r12 = 0;
            r5 = r0 + 8;
        }
    }
    *G<u8>(r3 + 0x13) = 1;
    t5 = *G<u32>(r3 + 0x9c);
    t6 = *G<u32>(r1);
    *G<u32>(r3 + 0x168) = t6 - *G<u32>(t5 + 4);
    t8 = *G<u32>(t5 + 0x20);
    *G<u32>(r3 + 0x16c) = t8;
    return t8;
}

// 0x1ec930: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x1ec930, u32, sub_1EC930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    t1 = (u32)sub_20DE98(r0 + 0x44, 0x48, r2, r3);
    *G<u32>(r0 + 0x8c) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<u32>(r0 + 0x98) = 0;
    *G<u8>(r0 + 0xe7) = 0;
    *G<u8>(r0 + 0xe6) = 0;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u8>(r0 + 0xf9) = 0;
    return r0;
}

// 0x26926c: machine-generated draft
// not decompiled yet: sub_26DDC8, sub_26E100, sub_26E57C
GFUNC(0x26926c, u32, sub_26926C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26926c{};
    t1 = *G<u32>(r0 + 8);
    cnd_26926c = t1 == (r0 + 8);
    r4 = r0;
    r5 = t1;
    r0 = r0 + 8;
    if (!(cnd_26926c)) {
    L_269280:
        t2 = *G<u32>(r5);
        t3 = (u32)sub_26DDC8(r5 - 0x58, r1, r2, r3);
        r0 = r4 + 8;
        r5 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != (r4 + 8)) goto L_269280;
    }
    t4 = *G<u32>(r4 + 8);
    r5 = t4;
    r0 = r4 + 8;
    if (t4 != (r4 + 8)) {
    L_2692ac:
        t5 = *G<u32>(r5);
        t6 = (u32)sub_26E100(r5 - 0x58, r1, r2, r3);
        r0 = r4 + 8;
        r5 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t5 != (r4 + 8)) goto L_2692ac;
    }
    t7 = *G<u32>(r4 + 8);
    r5 = t7;
    r0 = r4 + 8;
    if (t7 != (r4 + 8)) {
    L_2692d8:
        t8 = *G<u32>(r5);
        t9 = (u32)sub_26E57C(r5 - 0x58, r1, r2, r3);
        r0 = r4 + 8;
        r5 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t8 != (r4 + 8)) goto L_2692d8;
    }
    return r0;
}

// 0x1d6f48: machine-generated draft
GFUNC(0x1d6f48, u32, sub_1D6F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d6f50{};
    if (r0 == 0) return r0;
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x100));
    if (t3 > r0) { *G<u32>(t1 + 0x108) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x110) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)Cursor_ElementAddr(t1 + 0xfc, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x10c) = t4;
    t5 = *G<u8>(t4 + 6);
    cnd_1d6f50 = (s32)t5 > (s32)r1;
    r6 = r1;
    r5 = 1;
    r4 = t1 + 0xfc;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r1 = t5;
    if (!(cnd_1d6f50)) {
        t6 = *G<u16>(r0 + 4);
        t7 = *G<u8>(r0 + 0xa);
        r1 = t7;
        r5 = t6 & 0xff;
        if ((s32)t7 <= (s32)r6) {
            t8 = *G<u16>(r0 + 8);
            t9 = *G<u8>(r0 + 0xe);
            if ((s32)t9 <= (s32)r6) { t10 = *G<u16>(r0 + 0xc); }
            r1 = t9;
            r5 = (((s32)t9 <= (s32)r6) ? ((((s32)t9 <= (s32)r6) ? t10 : r0) & 0xff) : (t8 & 0xff));
            r0 = (((s32)t9 <= (s32)r6) ? t10 : r0);
        }
    }
    return r5;
}

// 0x1e6b70: machine-generated draft
// not decompiled yet: sub_127EE0, sub_17DC6C, sub_205BE8
GFUNC(0x1e6b70, u32, sub_1E6B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x18);
    r5 = r0;
    r7 = r2;
    r6 = r0 + ((r1 + (r1 << 2)) << 3);
    r8 = r3;
    r4 = (r0 + ((r1 + (r1 << 2)) << 3)) + 0x18;
    r9 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        r1 = t2;
        if ((t2 & 8) != 0) {
            t3 = *G<u32>(r5 + 8);
            r1 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_205BE8(r0, r1, r2, r3);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            } else {
                t6 = (u32)sub_205BE8(r0, *G<u32>(r5 + 0x498), r2, r3);
                r1 = 0;
                r0 = t6;
                r2 = 0;
                r3 = 0;
            }
        }
        t7 = *G<u32>(r5 + 4);
        t9 = (u32)sub_127EE0(t7, *G<u32>(r4), r2, r3);
        *G<u32>(r4) = r9;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    if (r7 != 0) {
        t11 = (u32)sub_17DC6C(*G<u32>(r5 + 4), r7, r2, r3);
        *G<u32>(r6 + 0x18) = t11;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(r4 + 0x20) = 1;
    *G<u32>(r4 + 4) = r8;
    *G<u8>(r4 + 0x21) = r9;
    return 1;
}

// 0x262448: machine-generated draft
GFUNC(0x262448, u32, sub_262448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2624a0{};
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 0x2c);
        t2 = *G<u32>(r0 + 0x34);
        t3 = *G<u32>(r0 + 0x30);
        r2 = (t3 << 0x1a) >> 0x1e;
        r3 = t2;
        r4 = t1 << 0x1c;
        r12 = t2 + (((t1 << 0x1e) >> 0x19) + ((((t1 << 0x1c) >> 0x1e) + (((t1 << 0x1c) >> 0x1e) << 2)) << 2));
        if (r1 > ((t3 << 0x1a) >> 0x1e)) {
        L_26248c:
            r3 = r12 + (r2 << 2);
            if ((r12 + (r2 << 2)) != 0) {
                *G<u8>(r3) = 0;
                *G<u8>(r3 + 1) = 0;
                r5 = 0;
            }
            cnd_2624a0 = (r2 + 1) < r1;
            r2 = r2 + 1;
            if (cnd_2624a0) goto L_26248c;
        }
    }
    *G<u32>(r0 + 0x30) = (0x30 & (r1 << 4)) | (*G<u32>(r0 + 0x30) & 0xffffffcf);
    *G<u8>(r0 + 0x4d) = *G<u8>(r0 + 0x4d) & 0xfb;
    return r0;
}

// 0x18e9c8: machine-generated draft
// not decompiled yet: sub_1D42BC, sub_1EB44C
GFUNC(0x18e9c8, u32, sub_18E9C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r5 = r0;
    r4 = t1;
    r6 = 0;
    if (t1 != 0) {
    L_18e9e0:
        t2 = *G<u32>(r4);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_1D42BC(r0 + 4, r1, r2, r3);
            t4 = (u32)Game_Free(t3 - 4);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t5 = *G<u32>(r4 + 4);
        r4 = t5;
        if (t5 != 0) goto L_18e9e0;
        t6 = *G<u32>(r5);
        r0 = t6;
        if (t6 != 0) {
        L_18ea18:
            t7 = *G<u32>(r0 + 4);
            t8 = (u32)sub_1EB44C(r0, r1, r2, r3);
            r4 = t7;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t7 != 0) goto L_18ea18;
            *G<u32>(r5) = r6;
        }
    }
    t9 = *G<u32>(r5);
    r0 = t9;
    if (t9 != 0) {
    L_18ea3c:
        t10 = *G<u32>(r0 + 4);
        t11 = (u32)sub_1EB44C(r0, r1, r2, r3);
        r4 = t10;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t10 != 0) goto L_18ea3c;
    }
    *G<u32>(r5) = r6;
    return r5;
}

// 0x1bdd2c: machine-generated draft
// not decompiled yet: sub_1BCB1C, sub_2A94D4
GFUNC(0x1bdd2c, u32, sub_1BDD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = *G<u32>(r1);
    if (t1 == 0x52415743) { t2 = *G<u32>(r1 + 8); }
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = ((t1 == 0x52415743) ? t2 : 0x52415743);
    r1 = t1;
    if (!((t1 != 0x52415743) || (((t1 == 0x52415743) ? t2 : 0x52415743) != 0x1000000))) {
        *G<u32>(r4) = r5;
        t3 = (u32)sub_2A94D4(r5, r1, r2, r3);
        *G<u32>(r4 + 4) = t3 + 8;
        r0 = t3 + 8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (r6 != 0) {
            t4 = *G<u32>(r4);
            t5 = (u32)sub_1BCB1C(t4, r1, r2, r3);
            t6 = *G<u32>(t4 + t5);
            r6 = t4;
            r0 = t6;
            r1 = 0x54415743;
            r2 = 0;
            r3 = 0;
            if (t6 == 0x54415743) {
                t8 = (u32)sub_1BCB1C(*G<u32>(r4), r1, r2, r3);
                *G<u32>(r4 + 8) = (t8 + 4) + r5;
                r0 = (t8 + 4) + r5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
    }
    return r4;
}

// 0x267130: machine-generated draft
// not decompiled yet: sub_2ABCE4, sub_2ABD4C, sub_2ABDB8
GFUNC(0x267130, u32, sub_267130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = *G<u32>(r1);
    r4 = r0;
    r2 = t1;
    r0 = 0x50524743;
    if (t1 == 0x50524743) {
        t2 = *G<u32>(r1 + 8);
        r0 = t2 - 0x1000000;
        if ((t2 - 0x1000000) <= 0x10000) {
            t3 = (u32)sub_2ABD4C(r1, r1, r2, r3);
            t4 = (u32)sub_2ABCE4(r1);
            t5 = (u32)sub_2ABDB8(r1);
            r7 = r1;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r5 = t3;
            r6 = t4;
            r1 = 0;
            if (t3 != 0) {
                if (r6 != 0) {
                    *G<u32>(r4) = r5 + 8;
                    *G<u32>(r4 + 4) = r6 + 8;
                    if (r0 != 0) { *G<u32>(r4 + 8) = ((r0 != 0) ? (r0 + 8) : r0); }
                    r1 = r5 + 8;
                    r2 = r6 + 8;
                    r0 = ((r0 != 0) ? (r0 + 8) : r0);
                }
            }
        }
    }
    return r4;
}

// 0x296118: machine-generated draft
// not decompiled yet: sub_20DE98, sub_296270
GFUNC(0x296118, u32, sub_296118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0xc) = 0x2739bc;
    *G<u32>(r0 + 0x10) = r2;
    t1 = *G<u32>(r3);
    t2 = *G<u32>(r3 + 4);
    t3 = *G<u32>(r3 + 8);
    t4 = *G<u32>(r3 + 0xc);
    *G<u32>(r0 + 0x14) = t1;
    *G<u32>(r0 + 0x18) = t2;
    *G<u32>(r0 + 0x1c) = t3;
    *G<u32>(r0 + 0x20) = t4;
    *G<u8>(r0 + 0xf8) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    t5 = (u32)sub_20DE98(r0 + 0x44, 0x48, t3, r3);
    *G<u8>(r0 + 0xe7) = 0;
    *G<u8>(r0 + 0xe6) = 0;
    *G<u8>(r0 + 0xe9) = 0;
    *G<u16>(r0 + 0xe4) = 0xffffffff;
    t6 = (u32)sub_296270(r0);
    *G<u32>(r0 + 0x24) = t6;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u8>(r0 + 0xf9) = 0;
    return t6;
}

// 0x1028d4: machine-generated draft
// not decompiled yet: sub_1073F8, sub_20C4B0
GFUNC(0x1028d4, u32, sub_1028D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t11{}, t12{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r5 = r0;
    r6 = 0x2ef998;
    r7 = 0x2ef7e4;
L_1028e4:
    t1 = *G<u32>(r5 + 0xb2c);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r0 = t1;
    r1 = t2;
    r2 = t3;
    if (t3 != t2) {
        t5 = *G<u32>(*G<u32>(r0 + 0xc) + (r1 << 2));
        t6 = *G<u32>(r0);
        *G<u32>(r0 + 4) = (((s32)t6 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
        t7 = *G<u32>(t5 + 0x28);
        r2 = t6;
        r4 = t5;
        r1 = (((s32)t6 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
        r0 = t5;
        if (t7 != 0) {
            t8 = (u32)sub_1073F8(r0, r1, r2, r3);
            t9 = *G<u32>(r4 + 0x28);
            t11 = (u32)sub_20C4B0(*G<u32>(r6), t9);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            goto L_1028e4;
        }
        t12 = (u32)sub_1073F8(r0, r1, r2, r3);
        t14 = (u32)Heap_FreeNonNull(*G<u32>(r7), r4);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        goto L_1028e4;
    }
    return r0;
}

// 0x1eaa14: machine-generated draft
// not decompiled yet: sub_1E6CB0
GFUNC(0x1eaa14, u32, sub_1EAA14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)Game_Free_B(r0);
        *G<u32>(r4 + 0xc) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t3 = *G<u32>(r4);
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1E6CB0(r0, r1, r2, r3);
        *G<u32>(r4) = r5;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2029a0: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x2029a0, u32, sub_2029A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x2efd78);
    r5 = r0;
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = 0x2efd78;
    if (t1 != 0) {
        t2 = fcall(r12, 0x10000, 0x100, 0, 0x78);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r4 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20DE98(r0, 0x78, r2, r3);
            *G<u32>(r4 + 4) = 0x2600;
            *G<u32>(r4) = 0x2600;
            *G<u32>(r4 + 8) = 0x2901;
            *G<u32>(r4 + 0xc) = 0x2901;
            *G<float>(r4 + 0x24) = 0.0f;
            *G<float>(r4 + 0x28) = 0.0f;
            *G<u32>(r4 + 0x2c) = 0;
            *G<u32>(r4 + 0x14) = 0xfffffc18;
            *G<float>(r4 + 0x20) = 0.0f;
            *G<float>(r4 + 0x1c) = 0.0f;
            *G<float>(r4 + 0x18) = 0.0f;
            *G<u32>(r4 + 0x74) = r5;
            r1 = 0x2901;
            r0 = 0x2600;
            r2 = 0;
            r3 = 0xfffffc18;
            f0 = 0.0f;
        }
    }
    return r4;
}

// 0x23ab6c: machine-generated draft
// not decompiled yet: sub_23AEE0
GFUNC(0x23ab6c, u32, sub_23AB6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x2f0668);
    r12 = r0;
    r4 = 0x2f0660;
    r6 = t1;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        r3 = *G<u32>(r4 + 0xc) & lslr(1, (r1 + r2));
        r7 = r1 + r2;
        r5 = lslr(1, (r1 + r2));
        if (r12 != 0) {
            if (r3 != 0) goto L_23abf8;
            t3 = (u32)sub_23AEE0(r6, r12, r1, r2);
            t4 = *G<u32>(r4 + 0xc);
            r3 = 0;
            r2 = 0;
            r1 = t4 | r5;
            r0 = t3;
        } else {
            if (r3 == 0) goto L_23abf8;
            t5 = (u32)sub_23AEE0(r6, r12, r1, r2);
            t6 = *G<u32>(r4 + 0xc);
            r3 = 0;
            r2 = 0;
            r1 = t6 & ~r5;
            r0 = t5;
        }
        *G<u32>(r4 + 0xc) = r1;
    }
L_23abf8:
    return r0;
}

// 0x262fd4: machine-generated draft
// not decompiled yet: sub_20B310
GFUNC(0x262fd4, u32, sub_262FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 sv_262fd4_r0{}, t1{}, t3{}, t4{};
    t1 = (u32)sub_20B310(r1, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = t1;
    r6 = 0;
    r7 = 0x100;
    sv_262fd4_r0 = r1;
    r1 = r0 + 8;
    r0 = sv_262fd4_r0;
    if (t1 < 0xff) {
        if (r3 <= 0) goto L_263040;
    }
    r12 = r7 - 1;
L_263014:
    *G<u8>(r1) = *G<u8>(r0);
    t3 = *G<u8>(r0 + 1);
    r8 = t3;
    r2 = r2 + 1;
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (t3 != 0) {
        r8 = ((r12 <= r3) ? r12 : r3);
        if (((r12 <= r3) ? r12 : r3) > r2) goto L_263014;
    }
L_263040:
    *G<u8>(r1) = r6;
    t4 = *G<u8>((r5 + r3) - 1);
    r0 = t4;
    if (t4 != 0x2f) {
        *G<u8>((r4 + r3) + 8) = 0x2f;
        r0 = r4 + r3;
        r1 = 0x2f;
        r3 = r3 + 1;
    }
    *G<u8>((r4 + r3) + 8) = r6;
    return r4 + r3;
}

// 0x28c12c: machine-generated draft
// not decompiled yet: sub_168ABC, sub_20C2D4
GFUNC(0x28c12c, u32, sub_28C12C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e0754;
    *G<u8>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<u16>(r0 + 8) = r1;
    *G<u16>(r0 + 0xa) = 0;
    t1 = (u32)sub_168ABC(r0 + 0xc, 0, 0x2e0754, r3);
    *G<u32>(t1 + 8) = 0;
    t2 = (u32)sub_20C2D4(t1, 0x400);
    return t1 - 0xc;
}

// 0x1bef20: machine-generated draft
GFUNC(0x1bef20, u32, sub_1BEF20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t1 + 4);
    r12 = t1;
    r2 = t2;
    r3 = t3;
L_1bef30:
    t4 = *G<u32>(r0 + 4);
    if (t4 < r2) { t5 = *G<u32>(r0 + 0xc); }
    r4 = ((t4 < r2) ? t5 : t4);
    if (!((t4 < r2) && (r2 < ((t4 < r2) ? t5 : t4)))) {
        return 0;
    }
    *G<u32>(r1 + 4) = r2;
    *G<u32>(r1) = r12;
    t6 = *G<u32>(r3 + ((r2 + (r2 << 1)) << 2));
    *G<u8>(r1 + 8) = (((t6 & 0xff000000) != 0) ? 1 : (t6 & 0xff000000));
    t7 = *G<u32>(r3 + ((r2 + (r2 << 1)) << 2));
    t8 = *G<u32>(r12 + 0x10);
    *G<u32>(r1 + 0xc) = t8 + (t7 & 0xffffff);
    t9 = *G<u16>(t8 + (t7 & 0xffffff));
    if (t9 == 0x2e) { t10 = *G<u16>((t8 + (t7 & 0xffffff)) + 2); }
    r4 = r2 + (r2 << 1);
    r5 = ((t9 == 0x2e) ? t10 : (t8 + (t7 & 0xffffff)));
    r6 = t9;
    r2 = (((t9 == 0x2e) && (((t9 == 0x2e) ? t10 : (t8 + (t7 & 0xffffff))) == 0)) ? (r2 + 1) : r2);
    if ((t9 == 0x2e) && (((t9 == 0x2e) ? t10 : (t8 + (t7 & 0xffffff))) == 0)) goto L_1bef30;
    t11 = *G<u32>(r3 + ((r2 + (r2 << 1)) << 2));
    if ((t11 & 0xff000000) != 0) { t12 = *G<u32>((((t11 & 0xff000000) != 0) ? (r3 + (r4 << 2)) : t11) + 8); }
    *G<u32>(r0 + 8) = (((t11 & 0xff000000) == 0) ? (r2 + 1) : (((t11 & 0xff000000) != 0) ? t12 : (((t11 & 0xff000000) != 0) ? (r3 + (r4 << 2)) : t11)));
    return 1;
}

// 0x200d38: machine-generated draft
GFUNC(0x200d38, u32, sub_200D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r2 + 8);
    t2 = *G<u32>(0x2f0700);
    t3 = *G<u32>(r2);
    *G<u32>(r1) = 1;
    *G<u32>(r1 + 4) = 0xf025f;
    *G<u32>(r1 + 8) = ((t1 == 0) ? 0x80000000 : ((t1 != 0) ? 0 : r5)) | (t3 + ((0 - t2) << 3));
    *G<u32>(r1 + 0xc) = 0xf0227;
    *G<u32>(r1 + 0x10) = *G<u32>(r2 + 4);
    *G<u32>(r1 + 0x14) = 0xf0228;
    *G<u32>(r1 + 0x18) = 0;
    *G<u32>(r1 + 0x1c) = 0x10245;
    *G<u32>(r1 + 0x20) = 1;
    *G<u32>(r1 + 0x24) = 0xf022f;
    *G<u32>(r1 + 0x28) = 1;
    *G<u32>(r1 + 0x2c) = 0x10245;
    *G<u32>(r1 + 0x30) = 1;
    *G<u32>(r1 + 0x34) = 0xf0231;
    *G<u32>(r1 + 0x38) = 0;
    *G<u32>(r1 + 0x3c) = 0x8025e;
    *G<u32>(r1 + 0x40) = 0;
    *G<u32>(r1 + 0x44) = 0x8025e;
    return r1 + 0x48;
}

// 0x1022d8: machine-generated draft
GFUNC(0x1022d8, u32, sub_1022D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t12{}, t13{}, t14{}, t17{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_102340{};
    t1 = *G<u32>(r0 + 0x18);
    r5 = r0;
    r0 = t1;
    if (t1 == 0) goto L_102350;
    t4 = vcall(r0, 2);
    t5 = *G<u16>(r5 + 4);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r4 = 0;
    if ((s32)t5 <= (s32)0) goto L_102350;
L_102308:
    t7 = *G<u32>(*G<u32>(r5) + (r4 << 2));
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r0 + 0xc);
        r1 = (t8 & 0x80) >> 7;
        if (((t8 & 0x80) >> 7) == 0) goto L_102354;
        t9 = *G<u32>(r5 + 0x18);
        t12 = vcall(t9, 3, r0, t9);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r0 = t12;
    }
L_102340:
    t13 = *G<u16>(r5 + 4);
    cnd_102340 = (s32)t13 > (s32)(r4 + 1);
    r0 = t13;
    r4 = r4 + 1;
    if (cnd_102340) goto L_102308;
L_102350:
    return r0;
L_102354:
    t14 = *G<u32>(r0 + 0x38);
    r1 = t14;
    if (t14 == 0) goto L_102340;
    t17 = (u32)NodeOwner_SetVisible(r0, *G<u16>(*G<u32>(r1 + 0x10) + 4) & 1);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    goto L_102340;
}

// 0x10cacc: machine-generated draft
// not decompiled yet: sub_10E850
GFUNC(0x10cacc, u32, sub_10CACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{}, t6{};
    bool cnd_10cad8{};
    r5 = r0;
    r4 = 0;
L_10cad8:
    t3 = (u32)sub_10E850(*G<u32>(*G<u32>(r5) + (r4 << 2)), r1, r2, r3);
    t6 = (u32)sub_10E850(*G<u32>(*G<u32>(r5 + 4) + (r4 << 2)));
    cnd_10cad8 = (s32)(r4 + 1) < (s32)8;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_10cad8) goto L_10cad8;
    return r0;
}

// 0x176b20: machine-generated draft
// not decompiled yet: sub_1E6CB0, sub_209394, sub_20DE98
GFUNC(0x176b20, u32, sub_176B20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = t1;
    if (t1 != 0) {
    L_176b34:
        t2 = (u32)sub_209394(r4, 0, r2, r3);
        t3 = (u32)sub_1E6CB0(r4);
        t4 = *G<u32>(r4);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r4 = t4;
        if (t4 != 0) goto L_176b34;
    }
    *G<u32>(r5 + 0xb00) = 0;
    *G<u32>(r5 + 0xb04) = 0;
    *G<u32>(r5 + 0xb08) = 0;
    *G<u32>(r5 + 0xb0c) = 0;
    *G<u32>(r5 + 0xb7c) = 0;
    *G<u32>(r5 + 0xb80) = 0;
    *G<u8>(r5 + 0xb8d) = 0;
    *G<u32>(r5 + 0xb38) = 0;
    t5 = (u32)sub_20DE98(r5 + 0xa60, 0xa0, r2, r3);
    *G<u32>(r5 + 0xb10) = 0;
    *G<u32>(r5 + 0xb14) = 0;
    *G<u32>(r5 + 0xb18) = 0;
    *G<u32>(r5 + 0xb1c) = 0;
    *G<u32>(r5 + 0xb20) = 0;
    *G<u32>(r5 + 0xb24) = 0;
    *G<u32>(r5 + 0xb28) = 0;
    *G<u32>(r5 + 0xb2c) = 0;
    *G<u32>(r5 + 0xb30) = 0;
    *G<u32>(r5 + 0xb34) = 0;
    return t5;
}
