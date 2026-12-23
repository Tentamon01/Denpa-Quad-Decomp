#include "pack.h"
#include "compress.h"
#include "../platform/platform.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>

bool pack_open(u32 pack_id, Pack& pack) {
    char name[32]; snprintf(name, sizeof name, "romfs/%08X", pack_id);
    void* data; u32 size; if (!platform::read_file(name, &data, &size)) return false;
    pack.file.assign((u8*)data, (u8*)data + size); free(data);
    if (size < 12) return false;
    u32 ver, id, count; memcpy(&ver, &pack.file[0], 4); memcpy(&id, &pack.file[4], 4); memcpy(&count, &pack.file[8], 4);
    if (ver != 5 || id != pack_id || 12 + (u64)count * 28 > size) return false;
    pack.id = id; pack.entries.resize(count); memcpy(pack.entries.data(), &pack.file[12], (size_t)count * 28);
    return true;
}
const PackEntry* pack_find(const Pack& pack, u32 resource_id) {
    for (const PackEntry& e : pack.entries) if (e.id == resource_id) return &e;
    return nullptr;
}
static bool pack_load_raw(const Pack& pack, const PackEntry& e, std::vector<u8>& out);
// The recorded unpacked size is rounded up to 4 bytes (the original allocates that much); the decoded data can be 1-3 bytes shorter, so pad with zeros.
bool pack_load(const Pack& pack, const PackEntry& e, std::vector<u8>& out) {
    if (!pack_load_raw(pack, e, out)) return false;
    if (out.size() > e.unpacked_size || e.unpacked_size - out.size() > 3) return false;
    out.resize(e.unpacked_size, 0); return true;
}
static bool pack_load_raw(const Pack& pack, const PackEntry& e, std::vector<u8>& out) {
    if ((u64)e.offset + e.stored_size > pack.file.size()) return false;
    const u8* p = &pack.file[e.offset];
    switch (e.compression) {
    case 0: out.assign(p, p + e.stored_size); return true;
    case 6: return lz77_decode(p, e.stored_size, out);
    case 2: return rle_decode(p, e.stored_size, out);
    case 1: {   // a zip local file header, then stored (0) or deflated (8) data  (0x123f28 in the original)
        if (e.stored_size < 30 || memcmp(p, "PK\x03\x04", 4) != 0) return false;
        u16 method = p[8] | p[9] << 8, nlen = p[26] | p[27] << 8, xlen = p[28] | p[29] << 8;
        u32 usize = p[22] | p[23] << 8 | p[24] << 16 | (u32)p[25] << 24; u32 hdr = 30u + nlen + xlen;
        u32 csize = p[18] | p[19] << 8 | p[20] << 16 | (u32)p[21] << 24;
        if (hdr + (u64)csize > e.stored_size) return false;
        if (method == 0) { if (usize > csize) return false; out.assign(p + hdr, p + hdr + usize); return true; }
        return method == 8 && inflate_raw(p + hdr, csize, usize, out);
    }
    default: return false;     // Huffman / the two buffered codecs (types 3-5, 7, 8) are not used by game 1's data
    }
}
