// Small helpers used by the machine-generated first drafts (src/game1/auto_*.cpp, made by tools/autogen.py).
#pragma once
#include "types.h"
#include <cmath>
#include <cstring>
inline u32 f2u(float f) { u32 u; memcpy(&u, &f, 4); return u; }
inline float u2f(u32 u) { float f; memcpy(&f, &u, 4); return f; }
#ifndef DENPA_ORACLE      // the recompilation runtime (rt.h) has these two already
inline u32 ror32(u32 v, u32 n) { n &= 31; return n ? (v >> n) | (v << (32 - n)) : v; }
inline u32 clz32(u32 v) { u32 n = 0; if (!v) return 32; while (!(v & 0x80000000u)) { v <<= 1; n++; } return n; }
#endif
// two or four small numbers in one word
inline u32 rev16(u32 v) { return (v & 0xff00ff) << 8 | (v >> 8 & 0xff00ff); }
#ifndef DENPA_ORACLE
inline u32 rev32(u32 v) { return rev16(v) << 16 | rev16(v) >> 16; }
#endif
inline u32 uqsub8(u32 a, u32 b) { u32 r = 0; for (int k = 0; k < 32; k += 8) { const u32 x = a >> k & 255, y = b >> k & 255; if (x > y) r |= (x - y) << k; } return r; }
inline u32 uqadd8(u32 a, u32 b) { u32 r = 0; for (int k = 0; k < 32; k += 8) { const u32 x = (a >> k & 255) + (b >> k & 255); r |= (x > 255 ? 255 : x) << k; } return r; }
inline u32 sadd16(u32 a, u32 b) { return ((a + b) & 0xffff) | (((a >> 16) + (b >> 16)) << 16); }
inline u32 ssub16(u32 a, u32 b) { return ((a - b) & 0xffff) | (((a >> 16) - (b >> 16)) << 16); }
inline u32 ssax(u32 a, u32 b) { return ((a + (b >> 16)) & 0xffff) | (((a >> 16) - b) << 16); }
inline u32 sasx(u32 a, u32 b) { return ((a - (b >> 16)) & 0xffff) | (((a >> 16) + b) << 16); }
inline u32 uxtb16(u32 v) { return v & 0xff00ff; }
inline u32 uxtab16(u32 a, u32 b) { return sadd16(a, b & 0xff00ff); }
inline u32 qadd16(u32 a, u32 b) { auto f = [](s32 x) { return (u32)(x > 32767 ? 32767 : x < -32768 ? -32768 : x) & 0xffff; }; return f((s16)a + (s16)b) | f((s16)(a >> 16) + (s16)(b >> 16)) << 16; }
inline u32 qsub16(u32 a, u32 b) { auto f = [](s32 x) { return (u32)(x > 32767 ? 32767 : x < -32768 ? -32768 : x) & 0xffff; }; return f((s16)a - (s16)b) | f((s16)(a >> 16) - (s16)(b >> 16)) << 16; }
inline u32 half(u32 a, u32 b) { return (u32)((s32)(s16)a * (s32)(s16)b); }
inline u32 smuad(u32 a, u32 b) { return half(a, b) + half(a >> 16, b >> 16); }
inline u32 smusd(u32 a, u32 b) { return half(a, b) - half(a >> 16, b >> 16); }
inline u32 smuadx(u32 a, u32 b) { return smuad(a, b >> 16 | b << 16); }
inline u32 smusdx(u32 a, u32 b) { return smusd(a, b >> 16 | b << 16); }
inline u32 smlad(u32 a, u32 b, u32 c) { return smuad(a, b) + c; }
inline u32 smlsd(u32 a, u32 b, u32 c) { return smusd(a, b) + c; }
inline u32 smladx(u32 a, u32 b, u32 c) { return smuadx(a, b) + c; }
inline u32 usat16(u32 v, u32 n) { auto f = [n](s16 x) { const s32 m = (1 << n) - 1; return (u32)(x < 0 ? 0 : x > m ? m : x); }; return f((s16)v) | f((s16)(v >> 16)) << 16; }
// ARM register shifts: the amount is the low byte, 32 and more shift everything out
inline u32 lslr(u32 v, u32 n) { n &= 255; return n < 32 ? v << n : 0; }
inline u32 lsrr(u32 v, u32 n) { n &= 255; return n < 32 ? v >> n : 0; }
inline u32 asrr(u32 v, u32 n) { n &= 255; return (u32)((s32)v >> (n < 32 ? n : 31)); }
// float -> integer as ARM does it: towards zero, saturating, NaN = 0
inline u32 ftos(float f) { return f != f ? 0u : f >= 2147483648.0f ? 0x7fffffffu : f <= -2147483648.0f ? 0x80000000u : (u32)(s32)f; }
inline u32 ftou(float f) { return f != f || f <= 0.0f ? 0u : f >= 4294967296.0f ? 0xffffffffu : (u32)f; }
// double precision: a double from its two halves and back, comparison as -1, 0, 1 (not a number if either is not), and to whole numbers
inline double mkd(u32 lo, u32 hi) { const u64 v = (u64)hi << 32 | lo; double d; memcpy(&d, &v, 8); return d; }
inline u32 lo32(double d) { u64 v; memcpy(&v, &d, 8); return (u32)v; }
inline u32 hi32(double d) { u64 v; memcpy(&v, &d, 8); return (u32)(v >> 32); }
inline float dcmp(double a, double b) { return a < b ? -1.0f : a > b ? 1.0f : a == b ? 0.0f : u2f(0x7fc00000); }
inline u32 dtos(double f) { return f != f ? 0u : f >= 2147483647.0 ? 0x7fffffffu : f <= -2147483648.0 ? 0x80000000u : (u32)(s32)f; }
inline u32 dtou(double f) { return f != f || f <= 0.0 ? 0u : f >= 4294967295.0 ? 0xffffffffu : (u32)f; }
// usat / ssat: a signed value cut to 0..max or to n signed bits
inline u32 usat(u32 v, u32 bits) { const s32 x = (s32)v, m = (s32)((1u << bits) - 1); return (u32)(x < 0 ? 0 : x > m ? m : x); }
inline u32 ssat(u32 v, u32 bits) { const s64 x = (s32)v, m = ((s64)1 << (bits - 1)) - 1; return (u32)(s32)(x > m ? m : x < -m - 1 ? -m - 1 : x); }
// rev
inline u32 bswap32(u32 v) { return (v >> 24) | ((v >> 8) & 0xff00u) | ((v << 8) & 0xff0000u) | (v << 24); }
// c ? a : b for a minimum or maximum. Written as a plain `?:` MSVC makes it maxss/minss, which returns +0 where the original keeps -0.
inline float fselect(bool c, float a, float b) { return u2f(c ? f2u(a) : f2u(b)); }
// What the game asks of the machine: implemented with Windows in src/platform/os_win32.cpp. Handles are small numbers.
u32 os_tls();                       // 512 bytes of storage of the running thread
u64 os_ticks();                     // 268 MHz clock of the console, from the PC's clock
u32 os_close(u32 handle);
u32 os_unlock(u32 mutex);
u32 os_signal(u32 event);
u32 os_clear(u32 event);
u32 os_set_priority(u32 thread, u32 priority);
