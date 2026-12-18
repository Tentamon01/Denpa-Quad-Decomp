// Decompression used by the game's resource packs. LZ77 and RLE are the 3DS system library formats (header byte: 0x10/0x11 LZ77, 0x30 RLE);
// inflate decodes the raw deflate stream inside a zip entry (the original links zlib; this is an independent implementation).
#pragma once
#include "types.h"
#include <vector>
bool lz77_decode(const u8* src, u32 src_size, std::vector<u8>& out);   // 0x11d4dc in the original (header 0x10 or 0x11)
bool rle_decode(const u8* src, u32 src_size, std::vector<u8>& out);    // 0x11d638 in the original (header 0x30)
bool inflate_raw(const u8* src, u32 src_size, u32 out_size, std::vector<u8>& out);   // deflate stream, as zlib inflate with windowBits -15
