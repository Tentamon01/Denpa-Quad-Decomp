#include "csar.h"
#include "../platform/platform.h"
#include <cstring>
static u32 rd32(const u8* p) { u32 v; memcpy(&v, p, 4); return v; }
static u16 rd16(const u8* p) { u16 v; memcpy(&v, p, 2); return v; }
// the block of kind `flag` in a sound file (header: magic, bom, size, version, filesize, count, then {flag u16, pad u16, offset, size} per block)
static const u8* find_block(const u8* f, u32 size, u16 flag, u32* bsize = nullptr) {
    const u32 n = rd16(f + 0x10);
    for (u32 i = 0; i < n; ++i) {
        const u8* e = f + 0x14 + 12 * i;
        if (rd16(e) == flag) { const u32 off = rd32(e + 4); if (off >= size) return nullptr; if (bsize) *bsize = rd32(e + 8); return f + off; }
    }
    return nullptr;
}
static std::vector<u32> info_table(const Csar& c, u32 info_base, u32 slot) {      // a table of references to entries
    std::vector<u32> out; const u8* d = c.data.data();
    const u32 t = info_base + rd32(d + info_base + 8 * slot + 4);
    const u32 n = rd32(d + t);
    for (u32 i = 0; i < n; ++i) out.push_back(t + rd32(d + t + 8 + 8 * i));
    return out;
}
bool csar_open(Csar& c) { void* p; u32 size; return platform::read_file("romfs/sound/sound.bcsar", &p, &size) && csar_open_data(c, std::vector<u8>((u8*)p, (u8*)p + size)); }
bool csar_open_data(Csar& c, std::vector<u8> data) {
    c.data = std::move(data); const u8* d = c.data.data(); const u32 size = (u32)c.data.size();
    if (size < 0x40 || memcmp(d, "CSAR", 4)) return false;
    u32 info = 0, file = 0; const u32 n = rd16(d + 0x10);
    for (u32 i = 0; i < n; ++i) { const u8* e = d + 0x14 + 12 * i; if (!memcmp(d + rd32(e + 4), "INFO", 4)) info = rd32(e + 4); if (!memcmp(d + rd32(e + 4), "FILE", 4)) file = rd32(e + 4); }
    if (!info || !file) return false;
    const u32 base = info + 8;
    c.sounds = info_table(c, base, 0); c.banks = info_table(c, base, 2); c.wave_archives = info_table(c, base, 3);
    c.groups = info_table(c, base, 4); c.players = info_table(c, base, 5); c.files = info_table(c, base, 6);
    c.file_block = file + 8;
    // STRG: {u16 flag, u16 pad, u32 offset-of-table} refs; the string table at STRG+0x18 holds {count, then {flag 0x1f01, pad, offset, size} per string},
    // offsets relative to the table's start; strings are NUL terminated and stored in item order
    for (u32 i = 0; i < n; ++i) {
        const u8* e = d + 0x14 + 12 * i; const u32 off = rd32(e + 4); if (memcmp(d + off, "STRG", 4)) continue;
        const u8* table = d + off + 8 + rd32(d + off + 12); const u32 count = rd32(table);
        for (u32 k = 0; k < count; ++k) {
            const u8* ent = table + 4 + 12 * k; const u32 so = rd32(ent + 4), sz = rd32(ent + 8);
            const u8* str = table + so; if (str + sz > d + size) { c.names.push_back(""); continue; }
            c.names.push_back(std::string((const char*)str, strnlen((const char*)str, sz)));
        }
    }
    return true;
}
const char* csar_sound_name(const Csar& c, u32 sound) { return sound < c.sounds.size() && sound < c.names.size() ? c.names[sound].c_str() : ""; }
bool csar_find_sound(const Csar& c, const char* name, u32* sound) {
    for (u32 i = 0; i < c.sounds.size() && i < c.names.size(); ++i) if (c.names[i] == name) { *sound = i; return true; }
    return false;
}
bool csar_sound(const Csar& c, u32 sound, SoundInfo& o) {
    if (sound >= c.sounds.size()) return false; const u8* s = c.data.data() + c.sounds[sound];
    o.file_id = rd32(s); o.player_id = rd32(s + 4); o.kind = rd32(s + 0xc) & 0xffff; o.body = c.sounds[sound] + rd32(s + 0x10); o.volume = s[0x20];
    return true;
}
const u8* csar_file(const Csar& c, u32 file_id, u32* size) {
    if (file_id >= c.files.size()) return nullptr; const u8* f = c.data.data() + c.files[file_id];
    if ((rd32(f) & 0xffff) != 0x220c || (rd32(f + 0xc) & 0xffff) != 0x1f00) return nullptr;   // external or empty
    const u32 off = rd32(f + 0x10); if (size) *size = rd32(f + 0x14);
    return c.data.data() + c.file_block + off;
}
static const u8* cwar_entry(const Csar& c, u32 archive_file, u32 index, u32* wsize) {
    u32 asize; const u8* a = csar_file(c, archive_file, &asize); if (!a || memcmp(a, "CWAR", 4)) return nullptr;
    const u8* info = find_block(a, asize, 0x6800); const u8* fb = find_block(a, asize, 0x6801); if (!info || !fb) return nullptr;
    if (index >= rd32(info + 8)) return nullptr;
    const u8* e = info + 12 + 12 * index;
    *wsize = rd32(e + 8); return fb + 8 + rd32(e + 4);
}
int cwar_count(const Csar& c, u32 archive_file) {
    u32 asize; const u8* a = csar_file(c, archive_file, &asize); if (!a || memcmp(a, "CWAR", 4)) return -1;
    const u8* info = find_block(a, asize, 0x6800); return info ? (int)rd32(info + 8) : -1;
}
bool csar_wave(const Csar& c, u32 archive_file, u32 index, Wave& out) {
    u32 ws; const u8* w = cwar_entry(c, archive_file, index, &ws); if (!w) return false;
    return cwav_decode(w, ws, out);
}
// DSP-ADPCM: frames of 8 bytes (1 header byte: predictor index in the high nibble, scale exponent in the low; 7 bytes = 14 signed 4-bit samples)
static void dsp_adpcm(const u8* data, const s16* coef, u32 count, s16* out) {
    int h1 = 0, h2 = 0; u32 pos = 0, done = 0;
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
bool cwav_decode(const u8* w, u32 size, Wave& o) {
    if (size < 0x40 || memcmp(w, "CWAV", 4)) return false;
    const u8* I = find_block(w, size, 0x7000); const u8* D = find_block(w, size, 0x7001); if (!I || !D) return false;
    const int enc = I[8]; o.loop = I[9] != 0; o.rate = rd32(I + 0xc); o.loop_start = rd32(I + 0x10); o.loop_end = rd32(I + 0x14);
    const u32 nch = rd32(I + 0x1c); if (nch < 1 || nch > 2) return false;
    o.channels = (int)nch;
    for (u32 ch = 0; ch < nch; ++ch) {
        const u8* ci = I + 0x1c + rd32(I + 0x20 + 8 * ch + 4);
        const u8* samples = D + 8 + rd32(ci + 4);
        o.pcm[ch].assign(o.loop_end, 0);
        if (enc == 2) {
            s16 coef[16]; const u8* ai = ci + rd32(ci + 12); memcpy(coef, ai, 32);
            dsp_adpcm(samples, coef, o.loop_end, o.pcm[ch].data());
        } else if (enc == 1) memcpy(o.pcm[ch].data(), samples, o.loop_end * 2);
        else if (enc == 0) for (u32 i = 0; i < o.loop_end; ++i) o.pcm[ch][i] = (s16)((s8)samples[i] << 8);
        else return false;                                                                        // IMA ADPCM is not used by game 1
    }
    return true;
}

bool csar_sequence_sound(const Csar& c, u32 sound, SeqSoundInfo& o) {
    SoundInfo si; if (!csar_sound(c, sound, si) || si.kind != 0x2203) return false;
    const u8* d = c.data.data(); const u8* body = d + si.body; o.file_id = si.file_id;
    const u8* bt = body + rd32(body + 4); const u32 n = rd32(bt);
    o.track_mask = rd32(body + 8); const u32 flags = rd32(body + 12); const u8* q = body + 16;
    if (flags & 1) { o.start_offset = rd32(q); q += 4; }
    if (flags & 2) { o.priority = (u8)rd32(q); q += 4; }
    for (u32 i = 0; i < n; ++i) {
        const u32 item = rd32(bt + 4 + 4 * i), idx = item & 0xffffff; if ((item >> 24) != 3 || idx >= c.banks.size()) return false;
        o.bank_files.push_back(rd32(d + c.banks[idx]));
    }
    return true;
}
bool csar_archive_file(const Csar& c, u32 item, u32* file_id) {
    const u32 idx = item & 0xffffff; if ((item >> 24) != 5 || idx >= c.wave_archives.size()) return false;
    *file_id = rd32(c.data.data() + c.wave_archives[idx]); return true;
}
