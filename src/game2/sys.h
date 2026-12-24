// SYS(ADDRESS): a function of the original written by hand for the PC, with the parameters every stub has.
#pragma once
#include "stubs.h"
#define SYS(a) u32 sub_##a(u32, u32, u32, u32, float, float, u32, u32, float, float, u32, u32, float, float, u32, u32, float, float, u32, u32); static FnReg reg_##a(0x##a, &sub_##a, "sub_" #a); \
    u32 sub_##a(u32 r0, u32 r1, u32 r2, u32 r3, [[maybe_unused]] float f0, [[maybe_unused]] float f1, u32 a4, u32 a5, [[maybe_unused]] float f2, [[maybe_unused]] float f3, u32 a6, u32 a7, float, float, u32 a8, u32 a9, float, float, u32 a10, u32 a11, u32)
#define UNUSED (void)r0, (void)r1, (void)r2, (void)r3, (void)a4, (void)a5, (void)a6, (void)a7, (void)a8, (void)a9, (void)a10, (void)a11
