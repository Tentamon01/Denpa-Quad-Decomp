// Small glitches of the original game, repaired. The player can switch this off (options::repairs).
#pragma once
#include "../ctr/guest.h"
#include "../platform/options.h"
namespace repairs {
// The ripples on the sea are two sheets (2500 to each side of their middle) that take turns: when the view leaves one, the other is laid where the view is now and the old one
// fades out. No sheet can be laid while one fades. On the title screen the first fade begins with both in the same place, the view runs past their edge before it ends, and
// for a few pictures a band without ripples shows at the bottom. So: a fade ends at once when the view comes near the edge of the newer sheet.
// sea: +68 how visible the first sheet is (+74 the second), +80 the two sheets, +8c 4b0 or more while one fades, +90 the one that fades; view: the place looked at
inline void sea(u32 sea, u32 view) {
    if (!options::repairs() || *G<u32>(sea + 0x8c) < 0x4b0) return;
    const u32 old = *G<u8>(sea + 0x90) & 1, sheet = *G<u32>(*G<u32>(*G<u32>(sea + 0x80 + (old ^ 1) * 4) + 8) + 0x10);
    const float x = *G<float>(view) - *G<float>(sheet + 0x14), z = *G<float>(view + 8) - *G<float>(sheet + 0x1c);
    if (x > 1200 || x < -1200 || z > 1750 || z < -1750) *G<float>(sea + 0x68 + old * 12) = 0;
}
}
