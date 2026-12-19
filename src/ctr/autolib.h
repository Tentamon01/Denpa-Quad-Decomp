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
