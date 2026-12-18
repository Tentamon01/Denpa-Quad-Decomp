#pragma once
#include "../ctr/guest.h"
#define STUB(a) u32 sub_##a(u32 a0 = 0, u32 a1 = 0, u32 a2 = 0, u32 a3 = 0, float f0 = 0.0f);
#include "stubs.inc"
#undef STUB
