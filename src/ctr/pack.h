// Resource packs of game 1: each RomFS file is named by the 8 hex digits of its pack id and holds a table of resources.
//   header  : u32 version (5), u32 pack id, u32 count
//   table   : count entries of 28 bytes: u32 resource id, u32 kind, u32 stored size, u32 file offset, u32 compression (0 none, 1 zip, 6 LZ77),
//             u32 (-1), u32 unpacked size
// (layout from the original's loader at 0x209098 and its decompression switch at 0x208ed8)
#pragma once
#include "types.h"
#include <vector>
struct PackEntry { u32 id, kind, stored_size, offset, compression, reserved, unpacked_size; };
struct Pack { u32 id = 0; std::vector<u8> file; std::vector<PackEntry> entries; };
bool pack_open(u32 pack_id, Pack& pack);                                          // reads romfs/<ID> through the platform layer
const PackEntry* pack_find(const Pack& pack, u32 resource_id);
bool pack_load(const Pack& pack, const PackEntry& e, std::vector<u8>& out);       // the resource's data, decompressed
