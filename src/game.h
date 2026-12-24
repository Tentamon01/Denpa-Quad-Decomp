// Which of the four games this program is, and what differs between them for the shared code. GAME comes from build.ps1.
#pragma once
#include "ctr/types.h"
#ifndef GAME
  #define GAME 1
#endif
namespace game {
#if GAME == 1
static const char* const TITLE = "The Denpa Men: They Came By Wave";
static const u32 CODE_END = 0x2d0000, FILE_SIZE = 0x1fe000, ALL = 0x250000;      // program from 0x100000, end of the code; size of code.bin; everything with the variables that start as zero
static const u32 START[] = {0x1001b0, 0x100394, 0x2cf368, 0x10017c, 0x1001fc, 0x100114};      // what the original start-up code runs, in its order
static const u32 LIST = 0x2f01a8, LIST_END = 0x2f01ac, ERROR_AT = 0x3157e4;      // the drawing list: next free place, end; the last error the game's library reported
#elif GAME == 2
static const char* const TITLE = "The Denpa Men 2: Beyond the Waves";
static const u32 CODE_END = 0x48f000, FILE_SIZE = 0x4b2000, ALL = 0x50c000;
static const u32 START[] = {0x103c44, 0x103ebc, 0x103cb8, 0x100848, 0x103c10, 0x103c98, 0x103dac};
static const u32 LIST = 0x54cc90, LIST_END = 0x54cc94, ERROR_AT = 0;
#endif
}
