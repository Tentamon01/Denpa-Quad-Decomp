#include "cstm.h"
#include "../platform/platform.h"
#include <cstring>
static u32 rd32(const u8* p) { u32 v; memcpy(&v, p, 4); return v; }
static u16 rd16(const u8* p) { u16 v; memcpy(&v, p, 2); return v; }
static void dsp_adpcm_stream(const u8* data, const s16* coef, u32 count, s16* out, int& h1, int& h2) {   // same codec as CWAV, history carried across calls
    u32 pos = 0, done = 0;
    while (done < count) {
        const u8 hdr = data[pos++]; const int scale = 1 << (hdr & 15), idx = (hdr >> 4) & 7;
        const int c1 = coef[idx * 2], c2 = coef[idx * 2 + 1];
        for (u32 i = 0; i < 14 && done < count; ++i, ++done) {
            const u8 b = data[pos + (i >> 1)]; int nib = (i & 1) ? (b & 15) : (b >> 4); if (nib >= 8) nib -= 16;
            int s = (nib * scale * 2048 + 1024 + c1 * h1 + c2 * h2) >> 11;
            if (s > 32767) s = 32767; if (s < -32768) s = -32768;
            out[done] = (s16)s; h2 = h1; h1 = s;
        }
        pos += 7;
    }
}
bool cstm_decode(const u8* f, u32 size, Wave& o) {
    if (size < 0x40 || memcmp(f, "CSTM", 4)) return false;
    const u32 n = rd16(f + 0x10); const u8 *info = nullptr, *data = nullptr;
    for (u32 i = 0; i < n; ++i) { const u8* e = f + 0x14 + 12 * i; if (rd16(e) == 0x4000) info = f + rd32(e + 4); if (rd16(e) == 0x4002) data = f + rd32(e + 4); }
    if (!info || !data) return false;
    const u8* base = info + 8;                                        // references inside INFO are relative to here
    const u8* si = base + rd32(base + 4);                             // stream info
    const int enc = si[0]; o.loop = si[1] != 0; const u32 channels = si[2];
    o.rate = rd32(si + 4); o.loop_start = rd32(si + 8); const u32 samples = rd32(si + 12); o.loop_end = samples;
    const u32 blocks = rd32(si + 16), block_size = rd32(si + 20), block_samples = rd32(si + 24);
    const u32 last_size = rd32(si + 28), last_samples = rd32(si + 32), last_padded = rd32(si + 36);
    const u8* sdata = data + 8 + rd32(si + 0x34);                     // sample data reference's offset (DATA block start + 8 + offset)
    if (enc != 2 || channels < 1 || channels > 2 || !blocks) return false;
    o.channels = (int)channels;
    const u8* ct = base + rd32(base + 0x14);                          // channel info reference table: count, then {flag u16, pad u16, offset u32}
    if (rd32(ct) != channels) return false;
    for (u32 ch = 0; ch < channels; ++ch) {
        const u8* ci = ct + rd32(ct + 8 + 8 * ch);                    // channel info: ref to the ADPCM info
        const u8* ai = ci + rd32(ci + 4); s16 coef[16]; memcpy(coef, ai, 32);
        o.pcm[ch].assign(samples, 0); int h1 = 0, h2 = 0; u32 done = 0;
        for (u32 b = 0; b < blocks; ++b) {
            const bool last = b + 1 == blocks;
            const u32 stride = last ? last_padded : block_size, count = last ? last_samples : block_samples;
            // blocks hold all channels one after another; earlier blocks are all `block_size`
            const u8* blk = sdata + (u64)b * block_size * channels + (last ? 0 : 0) + (u64)ch * stride;
            (void)last_size;
            dsp_adpcm_stream(blk, coef, count, o.pcm[ch].data() + done, h1, h2); done += count;
        }
    }
    return true;
}
bool cstm_load(const char* path, Wave& out) {
    void* p; u32 size; if (!platform::read_file(path, &p, &size)) return false;
    return cstm_decode((const u8*)p, size, out);
}
