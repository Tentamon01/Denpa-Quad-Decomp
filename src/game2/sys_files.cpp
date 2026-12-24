// File functions only game 2 has: folders, the memory card, sizes of the saved data.
#ifndef DENPA_ORACLE
#include "sys.h"
#include <cstring>
static u32& W(u32 a) { return *G<u32>(a); }
SYS(330D4C) { UNUSED; return 0xC8804471; }                              // open a folder: there is none
SYS(33123C) { UNUSED; W(r1) = 0; return 0; }                            // what is in it
SYS(331290) { UNUSED; return 0; }
SYS(330E74) { UNUSED; *G<u8>(r1) = 1; return 0; }                       // is there a memory card, can it be written to
SYS(330EAC) { UNUSED; *G<u8>(r1) = 1; return 0; }
SYS(330EE4) { UNUSED; return 0; }                                       // make and remove a folder: the PC side makes what it needs
SYS(330F38) { UNUSED; return 0; }
SYS(330F88) { UNUSED; W(r1) = 512; W(r1 + 4) = 0x4000; W(r1 + 8) = 0x10000; W(r1 + 12) = 0x8000; return 0; }      // bytes per sector and cluster, clusters, free ones: plenty
SYS(330FD8) { UNUSED; const u64 all = 0x10000, left = 0x8000; memcpy(G<u8>(r1), &all, 8); memcpy(G<u8>(r2), &left, 8); W(r3) = 512; return 0; }      // blocks of an extra data archive, free ones, bytes in each
#endif
