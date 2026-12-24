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
