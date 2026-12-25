// Functions of game 2 the generator cannot write by itself, finished by hand.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "../ctr/autolib.h"
#include "../platform/os.h"
#include "../platform/platform.h"
#include <cstdlib>
static u32& W(u32 a) { return *G<u32>(a); }
SYS(103C08) { UNUSED; platform::log("the game ended itself"); std::_Exit(0); }
SYS(321404) { UNUSED; return r0; }                                                                    // nothing
// clears a structure of 0x79 bytes
SYS(322224) { UNUSED; memset(G<u8>(r0), 0, 0x79); return r0 + 0x78; }
// calls r1 with r2 on another stack (r0): the PC's is large enough
SYS(14A1B8) { UNUSED; return fn_call(r1, r2); }
// the ends of threads: nothing left to do
SYS(10B5EC) { UNUSED; return r0; }
SYS(113528) { UNUSED; return r0; }
SYS(12C63C) { UNUSED; return r0; }
SYS(1396A4) { UNUSED; return r0; }
SYS(4786B0) { UNUSED; return r0; }
// copies an array of objects: r0 to, r1 from, r2 size of one, r3 how many, a4 the function that copies one
SYS(103628) { UNUSED; if (a4) for (u32 i = 0; i < r3; ++i) fn_call(a4, r0 + i * r2, r1 + i * r2); return r0; }
SYS(103668) { UNUSED; return r0; }
SYS(103670) { UNUSED; return r0; }                                                                    // nothing (and at 103672: a function of an unfinished class, never called)
SYS(30ECC0) { UNUSED; return 0; }                                                                     // error number of the C library
SYS(318A60) { UNUSED; W(r0) = (u32)os::priority(r1); return 0; }                                       // how important a thread is
SYS(149848) { UNUSED; W(r0) = os::make(os::Other); return 0; }                                        // a block of memory shared with other programs
SYS(2A909C) { UNUSED; if (!W(r0 + 0x14)) return 0; W(r0 + 8) = W(r0 + 0xc) = 0; os_close(W(r0 + 0x14)); W(r0 + 0x14) = 0; return 0; }      // ...is given back
SYS(31246C) { UNUSED; return sub_312478(0, 0); }
// start-up: variables of the C++ library
SYS(1036E0) { UNUSED; W(0x5b1cec) = W(0x5b1cec + 4) = 0; return 0; }
SYS(103694) { UNUSED; W(0x5b1d08) = W(0x5b1d08 + 4) = 0; return 0; }
SYS(1036A4) { UNUSED; const u32 o = 0x5b1d14, p = fn_call(0x3219CC, 8); W(o + 4) = 2; W(o) = p; W(p) = W(p + 4) = 0; return 0; }
SYS(2C7804) { UNUSED; return sub_307734(r0, r1, r2, r3); }                                               // qsort
// the HOME menu's part: ending or pausing the game from outside. A window has no such menu
SYS(320FCC) { UNUSED; platform::log("the game closed itself"); std::_Exit(0); }
SYS(125DFC) { UNUSED; platform::log("the HOME menu was asked for (2)"); return 0; }
// 541130: +2 seconds left, +10 clock when last looked, +18 what was left over then
SYS(2C5914) {
    UNUSED; const u32 o = 0x541130; const u64 now = os_ticks(), hz = 0xffb0ff0, all = now - *G<u64>(o + 0x10) + *G<u64>(o + 0x18); s16& left = *G<s16>(o + 2);
    const s64 rest = (s64)left - (s64)(all / hz); left = (s16)(rest > 0 ? rest : 0); *G<u64>(o + 0x18) = all % hz; *G<u64>(o + 0x10) = now; return 0;
}
// more (r1) of what 2f6924 counts, between 0 and 9999999
SYS(1D2C88) {
    UNUSED; const u32 kind = *G<u8>(r0 + 0x34); s64 v = (s64)(u64)sub_2F6924(r0, 0) + (s32)r1; v = v < 0 ? 0 : v > 9999999 ? 9999999 : v;
    sub_2CCE64(r0, 0, (u32)v); sub_1D2D34(r0, kind); return *G<u8>(r0 + 0x34);
}
#endif
