// Small helpers of the original's C library, written for the PC.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "../ctr/autolib.h"
#include <cmath>
#include <cstring>
static u32 two(u64 v) { xr.r1 = (u32)(v >> 32); return (u32)v; }                                   // a 64-bit result
SYS(322234) { UNUSED; memset(G<u8>(r0), 0, r1); return r0 + r1; }                                  // clear r1 bytes
SYS(321604) { UNUSED; return (u32)strcmp(G<char>(r0), G<char>(r1)); }
SYS(321600) { UNUSED; return (u32)strcmp(G<char>(r0), G<char>(r1)); }
SYS(1451A4) { UNUSED; return f2u(std::remainder(u2f(r0), u2f(r1))); }                              // floats passed as bits
SYS(318364) { UNUSED; return f2u((float)(s64)(((u64)r1 << 32) | r0)); }
// divisions; the remainder is the second result (r2 with 64-bit numbers)
SYS(313E98) { UNUSED; const u64 a = ((u64)r1 << 32) | r0, b = ((u64)r3 << 32) | r2; xr.r2 = (u32)(b ? a % b : a); return two(b ? a / b : 0); }
SYS(3227A0) { UNUSED; xr.r1 = r1 ? r0 % r1 : r0; return r1 ? r0 / r1 : 0; }
SYS(316C94) { UNUSED; const s64 a = (s64)(((u64)r1 << 32) | r0), b = (s64)(((u64)r3 << 32) | r2); xr.r2 = (u32)(b ? a % b : a); return two(b ? (u64)(a / b) : 0); }
SYS(322238) { UNUSED; for (u32 k = 0; k < r1; ++k) *G<u8>(r0 + k) = (u8)(r2 >> (8 * (k & 3))); return r0 + r1; }      // fill r1 bytes with the word r2
// 0x205df0: 64-bit whole number r1:r0 to float, rounded to nearest (halves to even). r2: 0x3f800000, with the sign of the result in its top bit; the bits of the float come back in r0
SYS(318378) { UNUSED;
    const u64 v = (u64)r1 << 32 | r0; if (!v) return 0;
    int top = 63; while (!(v >> top)) --top;                                    // highest bit that is set
    u32 bits; if (top <= 23) bits = (u32)(v << (23 - top));
    else { const int cut = top - 23; bits = (u32)(v >> cut); const u64 rest = v & (((u64)1 << cut) - 1), half = (u64)1 << (cut - 1); if (rest > half || (rest == half && (bits & 1))) ++bits; }
    return bits + ((u32)(top - 1) << 23) + r2;                                  // (rounding up to the next power of two carries into the exponent, as it must)
}
// 0x200418: signed division, the remainder in r1. Dividing by zero gives 0 and leaves the number itself as the remainder.
SYS(321E1C) { UNUSED; const s64 a = (s32)r0, b = (s32)r1; xr.r1 = b ? (u32)(a % b) : r0; return b ? (u32)(a / b) : 0; }
// 0x2a36c4: hour of the day of a point in time, given in milliseconds since 2000
SYS(2CF270) { UNUSED; const s64 t = (s64)(*G<u64>(r0) + 0x395F7CFC8400u); return (u32)((s32)(t % 86400000) / 3600000 % 24); }
// 64-bit whole number to double, and double to 64-bit whole number (cut off, never beyond the largest)
SYS(48ED80) {
    UNUSED; const u64 v = (u64)r1 << 32 | r0; double d; memcpy(&d, &v, 8); if (d != d) return two(0);
    return two(d >= 9223372036854775808.0 ? 0x7fffffffffffffffull : d < -9223372036854775808.0 ? 0x8000000000000000ull : (u64)(s64)d);
}
#endif
