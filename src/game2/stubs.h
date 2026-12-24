#pragma once
#include "../ctr/guest.h"
#define STUB(a) u32 sub_##a(u32 a0 = 0, u32 a1 = 0, u32 a2 = 0, u32 a3 = 0, float f0 = 0.0f, float f1 = 0.0f, u32 a4 = 0, u32 a5 = 0, float f2 = 0.0f, float f3 = 0.0f, u32 a6 = 0, u32 a7 = 0, float f4 = 0.0f, float f5 = 0.0f, u32 a8 = 0, u32 a9 = 0, float f6 = 0.0f, float f7 = 0.0f, u32 a10 = 0, u32 a11 = 0, u32 a12 = 0);
#define STUBF(a) float subf_##a(u32 a0 = 0, u32 a1 = 0, u32 a2 = 0, u32 a3 = 0, float f0 = 0.0f, float f1 = 0.0f, u32 a4 = 0, u32 a5 = 0, float f2 = 0.0f, float f3 = 0.0f, u32 a6 = 0, u32 a7 = 0, float f4 = 0.0f, float f5 = 0.0f, u32 a8 = 0, u32 a9 = 0, float f6 = 0.0f, float f7 = 0.0f, u32 a10 = 0, u32 a11 = 0, u32 a12 = 0);   // returns a float
#include "stubs.inc"
#undef STUB
#undef STUBF
#include "auto.h"
