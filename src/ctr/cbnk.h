// Instrument banks (CBNK). A bank maps (program, key, velocity) to a region: which wave to play, its root key, volume, pan, pitch and envelope.
//   INFO: ref to the wave id table (count, then {wave archive item id, wave index in that archive}), ref to the instrument table (count, refs)
//   Every reference is {u16 type, u16 pad, u32 offset}; the offset is relative to the start of the structure that holds the reference.
//   instrument / key region  = one reference: 0x6000 direct (it points at the next level's reference), 0x6002 range ({u8 first, u8 last, pad, refs...})
//   velocity region (0x5902) = {u32 wave index (in the wave id table), u32 flags, optional u32 fields in flag order: 0x1 root key, 0x2 volume, 0x4 pan,
//                               0x8 pitch (float), 0x10 interpolation etc, 0x200 reference to the envelope}
//   envelope                 = 5 bytes: attack, decay, sustain, hold, release
#pragma once
#include "types.h"
#include <vector>
struct Region { u32 wave_id = 0xffffffff; u8 root_key = 60, volume = 127, pan = 64; float pitch = 1.0f; u8 attack = 127, decay = 127, sustain = 127, hold = 0, release = 127; bool valid = false; };
struct WaveRef { u32 archive_item = 0, index = 0; };
struct Bank {
    std::vector<WaveRef> waves;
    std::vector<Region> regions;                          // all distinct regions
    std::vector<std::vector<u16>> map;                    // per instrument: 128*128 region numbers (key*128+velocity), 0xffff for none
};
bool bank_parse(const u8* file, u32 size, Bank& out);
const Region* bank_find(const Bank& b, u32 program, u32 key, u32 velocity);
