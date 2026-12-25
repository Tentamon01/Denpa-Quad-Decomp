// Requests to parts of the console's system that a PC does not have: answered with "done", results zero. Made by a script from the shape of the originals.
#ifndef DENPA_ORACLE
#include "sys.h"
#include <vector>
SYS(10EEEC) { UNUSED; *G<u32>(r0) = 0; return 0; }                                                            // power, request b
SYS(117B1C) { UNUSED; return 0; }                                                                             // power, request a
SYS(1182EC) { UNUSED; return 0; }                                                                             // the HOME menu, request 42
SYS(118324) { UNUSED; return 0; }                                                                             // the HOME menu, request 3b
SYS(118360) { UNUSED; *G<u8>(r1) = 0; return 0; }                                                             // the HOME menu, request b
SYS(1247DC) { UNUSED; *G<u64>(r1) = 0; return 0; }                                                            // console settings, request 3
SYS(124924) { UNUSED; return 0; }                                                                             // request 0
SYS(1253DC) { UNUSED; return 0; }                                                                             // network tasks, request 7
SYS(125450) { UNUSED; return 0; }                                                                             // network tasks, request 9
SYS(1261DC) { UNUSED; return 0; }                                                                             // the HOME menu, request c
SYS(126234) { UNUSED; return 0; }                                                                             // the HOME menu, request f
SYS(12631C) { UNUSED; return 0; }                                                                             // the HOME menu, request 3e
SYS(126360) { UNUSED; return 0; }                                                                             // the HOME menu, request 3f
SYS(12F650) { UNUSED; return 0; }                                                                             // request 12
SYS(12F984) { UNUSED; return 0; }                                                                             // network tasks, request 8
SYS(12FF78) { UNUSED; return 0; }                                                                             // request 1a
SYS(130178) { UNUSED; return 0; }                                                                             // the HOME menu, request 2c
SYS(1301CC) { UNUSED; *G<u8>(r1) = 0; *G<u32>(r2) = 0; *G<u32>(r3) = 0; return 0; }                           // the HOME menu, request 5
SYS(130318) { UNUSED; return 0; }                                                                             // the HOME menu, request 2b
SYS(130348) { UNUSED; return 0; }                                                                             // the HOME menu, request 19
SYS(134920) { UNUSED; return 0; }                                                                             // request 19
SYS(134998) { UNUSED; return 0; }                                                                             // request 14
SYS(13A174) { UNUSED; return 0; }                                                                             // the HOME menu, request 40
SYS(141204) { UNUSED; return 0; }                                                                             // request 4
SYS(141280) { UNUSED; *G<u32>(r1 + 28) = 0; return 0; }                                                       // request 18
SYS(2890AC) { UNUSED; *G<u8>(r0) = 0; return 0; }                                                             // network connection, request 1
SYS(32EAAC) { UNUSED; return 0; }                                                                             // data exchange in passing, request 8
SYS(32EAF4) { UNUSED; *G<u8>(r1) = 0; return 0; }                                                             // data exchange in passing, request 3e
SYS(32EB40) { UNUSED; return 0; }                                                                             // data exchange in passing, request 4
SYS(32EB98) { UNUSED; return 0; }                                                                             // data exchange in passing, request 24
SYS(32EBF8) { UNUSED; return 0; }                                                                             // data exchange in passing, request 5
SYS(32EC34) { UNUSED; *G<u8>(r1) = 0; return 0; }                                                             // data exchange in passing, request 27
SYS(32EC84) { UNUSED; *G<u32>(r0) = 0; return 0; }                                                            // data exchange in passing, request a
SYS(32ED00) { UNUSED; return 0; }                                                                             // data exchange in passing, request 7
SYS(32ED3C) { UNUSED; return 0; }                                                                             // data exchange in passing, request 1
SYS(32ED8C) { UNUSED; return 0; }                                                                             // data exchange in passing, request 2d
SYS(32EDFC) { UNUSED; return 0; }                                                                             // data exchange in passing, request 30
SYS(334120) { UNUSED; return 0; }                                                                             // cameras or sound, request 3
SYS(3341A0) { UNUSED; *G<u32>(r0) = 0; return 0; }                                                            // cameras or sound, request e
SYS(3341DC) { UNUSED; *G<u32>(r2) = 0; return 0; }                                                            // cameras or sound, request 12
SYS(33424C) { UNUSED; return 0; }                                                                             // cameras or sound, request 11
SYS(3342A4) { UNUSED; return 0; }                                                                             // cameras or sound, request 7
SYS(334324) { UNUSED; *G<u32>(r0) = 0; return 0; }                                                            // cameras or sound, request 10
SYS(334360) { UNUSED; *G<u32>(r3) = 0; return 0; }                                                            // cameras or sound, request 1
SYS(3343B0) { UNUSED; return 0; }                                                                             // cameras or sound, request c
SYS(3343E8) { UNUSED; return 0; }                                                                             // cameras or sound, request b
SYS(334420) { UNUSED; return 0; }                                                                             // cameras or sound, request 8
SYS(33447C) { UNUSED; return 0; }                                                                             // cameras or sound, request 9
SYS(3344C4) { UNUSED; return 0; }                                                                             // cameras or sound, request a
SYS(334598) { UNUSED; return 0; }                                                                             // cameras or sound, request 3
SYS(334618) { UNUSED; *G<u32>(r0) = 0; return 0; }                                                            // cameras or sound, request e
SYS(334654) { UNUSED; *G<u32>(r2) = 0; return 0; }                                                            // cameras or sound, request 12
SYS(3346C4) { UNUSED; return 0; }                                                                             // cameras or sound, request 11
SYS(33471C) { UNUSED; return 0; }                                                                             // cameras or sound, request 7
SYS(33479C) { UNUSED; *G<u32>(r0) = 0; return 0; }                                                            // cameras or sound, request 10
SYS(3347D8) { UNUSED; *G<u32>(r3) = 0; return 0; }                                                            // cameras or sound, request 1
SYS(334828) { UNUSED; return 0; }                                                                             // cameras or sound, request c
SYS(334860) { UNUSED; return 0; }                                                                             // cameras or sound, request b
SYS(334898) { UNUSED; return 0; }                                                                             // cameras or sound, request 8
SYS(3348F4) { UNUSED; return 0; }                                                                             // cameras or sound, request 9
SYS(33493C) { UNUSED; return 0; }                                                                             // cameras or sound, request a
SYS(3356D4) { UNUSED; *G<u8>(r0) = 0; return 0; }                                                             // console settings, request 2
SYS(336DD4) { UNUSED; *G<u32>(r0) = 0; *G<u32>(r0 + 4) = 0; *G<u32>(r0 + 8) = 0; *G<u32>(r0 + 12) = 0; *G<u16>(r0 + 16) = 0; return 0; }// pad, request 16
SYS(336E30) { UNUSED; return 0; }                                                                             // pad, request 15
SYS(37ECEC) { UNUSED; *G<u32>(r2) = 0; return 0; }                                                            // request 22
SYS(37ED28) { UNUSED; return 0; }                                                                             // request 11
SYS(37ED88) { UNUSED; return 0; }                                                                             // request 39
SYS(37EDB0) { UNUSED; return 0; }                                                                             // request 1e
SYS(37EE1C) { UNUSED; return 0; }                                                                             // request 1a
SYS(37EE60) { UNUSED; return 0; }                                                                             // request e
SYS(37EE90) { UNUSED; return 0; }                                                                             // request 4
SYS(37EEC0) { UNUSED; return 0; }                                                                             // request 2
SYS(37EF18) { UNUSED; return 0; }                                                                             // request 3
SYS(37EF48) { UNUSED; return 0; }                                                                             // request 25
SYS(37EF7C) { UNUSED; return 0; }                                                                             // request a
SYS(37EFAC) { UNUSED; *G<u32>(r2) = 0; *G<u32>(r3) = 0; return 0; }                                           // request 6
SYS(37EFF4) { UNUSED; *G<u32>(r2) = 0; return 0; }                                                            // request 2a
SYS(37F030) { UNUSED; return 0; }                                                                             // request 28
SYS(37F064) { UNUSED; return 0; }                                                                             // request 15
SYS(37F0A0) { UNUSED; return 0; }                                                                             // request 1
SYS(37F0E4) { UNUSED; return 0; }                                                                             // request 1d
SYS(37F114) { UNUSED; return 0; }                                                                             // request 8
SYS(37F14C) { UNUSED; return 0; }                                                                             // request 38
SYS(37F18C) { UNUSED; return 0; }                                                                             // request b
SYS(37F1D0) { UNUSED; return 0; }                                                                             // request 24
SYS(38C31C) { UNUSED; return 0; }                                                                             // the HOME menu, request 1e
SYS(38C3A4) { UNUSED; return 0; }                                                                             // the HOME menu, request 18
SYS(38D58C) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 6
SYS(390194) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 12
SYS(3901FC) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 17
SYS(390268) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request a
SYS(3902EC) { UNUSED; return 0; }                                                                             // request 1
SYS(390330) { UNUSED; return 0; }                                                                             // request 19
SYS(390358) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request d
SYS(3903D4) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 1a
SYS(390450) { UNUSED; return 0; }                                                                             // request 8
SYS(3904F4) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 20
SYS(39056C) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 5
SYS(3905CC) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 14
SYS(390658) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request b
SYS(39069C) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 13
SYS(3906E8) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 9
SYS(39076C) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 2
SYS(3907B8) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 7
SYS(39083C) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request c
SYS(390880) { UNUSED; *G<u32>(r1) = 0; return 0; }                                                            // request 16
SYS(3925CC) { UNUSED; return 0; }                                                                             // network connection, request 10
SYS(392628) { UNUSED; return 0; }                                                                             // network connection, request 8
SYS(392678) { UNUSED; *G<u32>(r0 + 12) = 0; return 0; }                                                       // network connection, request 5
SYS(3926C0) { UNUSED; *G<u32>(r0) = 0; return 0; }                                                            // network connection, request 27
SYS(392704) { UNUSED; return 0; }                                                                             // network connection, request 32
SYS(392744) { UNUSED; return 0; }                                                                             // network connection, request 23
SYS(392774) { UNUSED; *G<u64>(r0) = 0; return 0; }                                                            // network connection, request 2e
SYS(3927B0) { UNUSED; return 0; }                                                                             // network connection, request 2b
SYS(392800) { UNUSED; return 0; }                                                                             // network connection, request 2a
SYS(392884) { UNUSED; return 0; }                                                                             // network connection, request 29
SYS(3928D4) { UNUSED; return 0; }                                                                             // network connection, request 28
SYS(392964) { UNUSED; return 0xE0A09D2E; }                                                                    // network connection, request 3: connect. There is no such network, so this fails at once,
                                                                                                              // as on a console without a connection ("done" here made the game wait for it forever: "Communicating...")
// The console's own window for online matters: r1 what to show (+0: 2 = the network's user agreement, 0 = the error with the number at +4; the answer goes to +f70), r0 gets the result.
// There is no such window on a PC, and the game would wait forever for the console to open it. It counts as closed at once, the agreement as accepted; the connection itself then fails.
SYS(270CF4) { UNUSED; *G<u32>(r1 + 0xf70) = 1; *G<u8>(r0) = 0; return 0; }
SYS(2CD44C) { UNUSED; return 1; }                                                                             // was the console's network agreement accepted? Not needed on a PC
SYS(3929A4) { UNUSED; return 0; }                                                                             // network connection, request 4
SYS(121070) { UNUSED; *G<u32>(r0) = 1; return 0; }      // number of this program
// calls r2 with room for r1 words
SYS(1337F4) { UNUSED; std::vector<u32> room((r1 + 3) & ~1u); return fn_call(r2, r0, (u32)(uintptr_t)(((uintptr_t)room.data() + 7) & ~(uintptr_t)7)); }
#endif
