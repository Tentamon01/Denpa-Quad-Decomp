#include "stubs.h"
#ifdef DENPA_ORACLE
  #define STUB(a) u32 sub_##a(u32 a0, u32 a1, u32 a2, u32 a3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32) { return guest_call(0x##a, a0, a1, a2, a3, f0, f1, a4, a5, f2, f3, a6, a7, f4, f5, a8, a9, f6, f7, a10, a11); }
  #define STUBF(a) float subf_##a(u32 a0, u32 a1, u32 a2, u32 a3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32) { return guest_callf(0x##a, a0, a1, a2, a3, f0, f1, a4, a5, f2, f3, a6, a7, f4, f5, a8, a9, f6, f7, a10, a11); }
#else
  #include <cstdio>
  #include <cstdlib>
  #define STUB(a) u32 sub_##a(u32, u32, u32, u32, float, float, u32, u32, float, float, u32, u32, float, float, u32, u32, float, float, u32, u32, u32) { guest_unimplemented(0x##a); return 0; }
  #define STUBF(a) float subf_##a(u32, u32, u32, u32, float, float, u32, u32, float, float, u32, u32, float, float, u32, u32, float, float, u32, u32, u32) { guest_unimplemented(0x##a); return 0.0f; }
#endif
#ifdef DENPA_ORACLE
  #include "stubs.inc"      // (the test program: the functions written for the PC are answered by the original, too)
#else
  #include "missing.inc"
#endif
