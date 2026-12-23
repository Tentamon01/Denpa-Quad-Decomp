// Small helpers of the original's C library, written for the PC.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "../ctr/autolib.h"
#include <cmath>
#include <cstring>
static u32 two(u64 v) { xr.r1 = (u32)(v >> 32); return (u32)v; }                                   // a 64-bit result
SYS(20DE98) { UNUSED; memset(G<u8>(r0), 0, r1); return r0 + r1; }                                  // clear r1 bytes
SYS(1FF7B8) { UNUSED; return (u32)strcmp(G<char>(r0), G<char>(r1)); }
SYS(1FF7B4) { UNUSED; return (u32)strcmp(G<char>(r0), G<char>(r1)); }
SYS(13A718) { UNUSED; return f2u(std::remainder(u2f(r0), u2f(r1))); }                              // floats passed as bits
SYS(205DDC) { UNUSED; return f2u((float)(s64)(((u64)r1 << 32) | r0)); }
SYS(11A3AC) { UNUSED; const u64 a = ((u64)r1 << 32) | r0, b = ((u64)r3 << 32) | r2; return two(b ? a / b : 0); }                     // (the remainder in r2, r3 has no reader)
SYS(205E34) { UNUSED; const s64 a = (s64)(((u64)r1 << 32) | r0), b = (s64)(((u64)r3 << 32) | r2); return two(b ? (u64)(a / b) : 0); }
SYS(20DE9C) { UNUSED; for (u32 k = 0; k < r1; ++k) *G<u8>(r0 + k) = (u8)(r2 >> (8 * (k & 3))); return r0 + r1; }      // fill r1 bytes with the word r2
// 0x205df0: 64-bit whole number r1:r0 to float, rounded to nearest (halves to even). r2: 0x3f800000, with the sign of the result in its top bit; the bits of the float come back in r0
SYS(205DF0) { UNUSED;
    const u64 v = (u64)r1 << 32 | r0; if (!v) return 0;
    int top = 63; while (!(v >> top)) --top;                                    // highest bit that is set
    u32 bits; if (top <= 23) bits = (u32)(v << (23 - top));
    else { const int cut = top - 23; bits = (u32)(v >> cut); const u64 rest = v & (((u64)1 << cut) - 1), half = (u64)1 << (cut - 1); if (rest > half || (rest == half && (bits & 1))) ++bits; }
    return bits + ((u32)(top - 1) << 23) + r2;                                  // (rounding up to the next power of two carries into the exponent, as it must)
}
#endif
