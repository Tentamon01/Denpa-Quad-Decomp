#include "stubs.h"
#ifdef DENPA_ORACLE
  #define STUB(a) u32 sub_##a(u32 a0, u32 a1, u32 a2, u32 a3, float f0, float f1, u32 a4, u32 a5) { return guest_call(0x##a, a0, a1, a2, a3, f0, f1, a4, a5); }
#else
  #include <cstdio>
  #include <cstdlib>
  void guest_unimplemented(u32 addr) { fprintf(stderr, "not decompiled yet: function %08x\n", addr); fflush(stderr); exit(3); }
  #define STUB(a) u32 sub_##a(u32, u32, u32, u32, float, float, u32, u32) { guest_unimplemented(0x##a); return 0; }
#endif
#include "stubs.inc"
