// Functions the generator cannot write by itself, finished by hand.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "small.h"
#include "engine.h"
#include "../ctr/autolib.h"
#include <cstdio>
#include <cstring>
#include <cmath>

// One placeholder of a message. r1: its number, r2: the values for it, r3: counts the values used, a4: where the text goes (or 0: only the greatest length is asked for), a5: a name for placeholder 26
SYS(26C460) {
    UNUSED; if (r1 > 0xff) { const u32 other = *G<u32>(0x540ad4); return other ? fcall(other, r1, r2, r3, a4) : 0; }
    static const u8 digits[26] = {3, 4, 2, 3, 4, 5, 6, 7, 3, 4, 5, 6, 7, 8, 0, 0, 0, 6, 7, 8, 7, 8, 9, 8, 9, 10}; u32& used = *G<u32>(r3); used = 0;
    auto text = [&](u32 p) { u32 n = 0; for (; *G<u16>(p + n * 2); ++n) if (a4) *G<u16>(a4 + n * 2) = *G<u16>(p + n * 2); return n; };
    const u32 most = r1 - 2 < 26 ? digits[r1 - 2] : 0;
    if (most) {      // a number
        if (!a4) return most; bool fraction = false; for (u32 k = 0; k < 9; ++k) fraction |= *G<u16>(0x4a11ac + k * 2) == r1;
        u32 v[2] = {*G<u32>(r2), 0}; if (fraction) { const double d = *G<float>(r2); memcpy(v, &d, 8); }
        const u32 n = sub_2B8700(0x5b9080, 0x20, 0x1f, sub_3C47E0(r1), 0, 0, v[0], v[1]); memcpy(G<u8>(a4), G<u8>(0x5b9080), n * 2); used = 1; return n;
    }
    switch (r1) {
    case 0x12: used = 1; return text(sub_2FCFD8(*G<u32>(0x540ad8), *G<u32>(r2), 0xffffffff));
    case 0x26: return text(sub_2FCFD8(*G<u32>(0x540ad8), a5, 0xffffffff));
    case 0x2c: { const u32 d = *G<u16>(r2); if (a4) *G<u16>(a4) = (u16)(d <= 9 ? d + 0x30 : 0xf); ++used; return 1; }
    case 0x25: { const u32 inner = *G<u16>(r2); u32 n = sub_26C460(r0, inner, r2 + 4, r3, 0, 0, a4, 0); if (!n) { if (a4) *G<u16>(a4) = 1, *G<u16>(a4 + 2) = (u16)inner; n = 2; } ++used; return n; }
    }
    return 0;
}

// One wide character (r1) to bytes at r0, by the table of the current language settings; r2: conversion state. Returns the number of bytes, -1 when there is no such character.
SYS(144BE4) { UNUSED; if (r1 > 0xff) return 0xffffffff; *G<u8>(r0) = (u8)r1; return 1; }
#endif
