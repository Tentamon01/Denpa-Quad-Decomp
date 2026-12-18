// Basic types of the original program. The 3DS CPU is 32 bit (ILP32), so this project is built as a 32-bit executable: pointers are 4 bytes
// and structures get the same layout as in the original, which lets the decompiled structures keep their original offsets.
#pragma once
#include <cstdint>
typedef uint8_t u8; typedef uint16_t u16; typedef uint32_t u32; typedef uint64_t u64;
typedef int8_t s8; typedef int16_t s16; typedef int32_t s32; typedef int64_t s64;
