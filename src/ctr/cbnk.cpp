#include "cbnk.h"
#include <cstring>
#include <cstdio>
#include <cstdlib>
static u32 rd32(const u8* p) { u32 v; memcpy(&v, p, 4); return v; }
static u16 rd16(const u8* p) { u16 v; memcpy(&v, p, 2); return v; }
struct Ctx { const u8* f; u32 size; Bank* b; };
static bool ok(const Ctx& c, const u8* p, u32 n) { return p >= c.f && p + n <= c.f + c.size; }
// the region at a velocity-region struct
static int region_at(Ctx& c, const u8* r) {
    if (!ok(c, r, 8)) return -1;
    Region g; g.wave_id = rd32(r); const u32 flags = rd32(r + 4); const u8* q = r + 8;
    if (flags & 1) { g.root_key = (u8)rd32(q); q += 4; }
    if (flags & 2) { g.volume = (u8)rd32(q); q += 4; }
    if (flags & 4) { g.pan = (u8)rd32(q); q += 4; }
    if (flags & 8) { memcpy(&g.pitch, q, 4); q += 4; }
    if (flags & 0x10) q += 4;
    if (flags & 0x200) {                                   // a reference (offset relative to the reference itself)
        const u8* ref = r + rd32(q); const u8* e = ref + rd32(ref + 4);          // the field is an offset (from the region) to a reference to the envelope
        if (ok(c, e, 5)) { g.attack = e[0]; g.decay = e[1]; g.sustain = e[2]; g.hold = e[3]; g.release = e[4]; }
    }
    g.valid = true;
    c.b->regions.push_back(g); return (int)c.b->regions.size() - 1;
}
// resolve one level: `s` is a structure holding a reference of type 0x6000 (direct) or 0x6002 (range); calls back for every target reference
template <class F> static bool level(Ctx& c, const u8* s, F target) {
    if (!ok(c, s, 8)) return false;
    const u16 type = rd16(s); const u8* x = s + rd32(s + 4);
    if (type == 0x6000) { if (!ok(c, x, 8)) return false; return target(0, 127, x + rd32(x + 4)); }
    if (type == 0x6002) {
        if (!ok(c, x, 4)) return false; const u32 first = x[0], last = x[1];
        for (u32 i = first; i <= last; ++i) { const u8* r = x + 4 + 8 * (i - first); if (!ok(c, r, 8)) return false; if (rd32(r + 4) == 0xffffffff) continue; if (!target(i, i, x + rd32(r + 4))) return false; }
        return true;
    }
    if (type == 0x6001) {                                  // index: {u32 count, count bytes of upper bounds padded to 4, then one reference per entry}
        if (!ok(c, x, 4)) return false; const u32 n = rd32(x); const u8* bounds = x + 4; const u8* refs = x + 4 + ((n + 3) & ~3u);
        u32 lo = 0;
        for (u32 i = 0; i < n; ++i) {
            const u8* r = refs + 8 * i; if (!ok(c, r, 8) || !ok(c, bounds, n)) return false;
            const u32 hi = bounds[i]; if (hi >= lo && rd32(r + 4) != 0xffffffff && !target(lo, hi, x + rd32(r + 4))) return false;
            lo = hi + 1;
        }
        return true;
    }
    if (getenv("DENPA_DEBUG_BANK")) printf("  unsupported region reference type %04x\n", type);
    return false;
}
bool bank_parse(const u8* f, u32 size, Bank& out) {
    if (size < 0x40 || memcmp(f, "CBNK", 4)) return false;
    Ctx c{ f, size, &out }; const u8* info = nullptr;
    for (u32 i = 0, n = rd16(f + 0x10); i < n; ++i) { const u8* e = f + 0x14 + 12 * i; if (rd16(e) == 0x5800) info = f + rd32(e + 4); }
    if (!info) return false;
    const u8* base = info + 8;
    const u8* wt = base + rd32(base + 4); const u32 nw = rd32(wt);
    for (u32 i = 0; i < nw; ++i) out.waves.push_back({ rd32(wt + 4 + 8 * i), rd32(wt + 8 + 8 * i) });
    const u8* it = base + rd32(base + 0xc); const u32 ni = rd32(it);
    out.map.assign(ni, std::vector<u16>());
    for (u32 p = 0; p < ni; ++p) {
        if (rd32(it + 8 + 8 * p) == 0xffffffff) continue;
        const u8* inst = it + rd32(it + 8 + 8 * p);
        std::vector<u16>& m = out.map[p]; m.assign(128 * 128, 0xffff);
        bool good = level(c, inst, [&](u32 k0, u32 k1, const u8* kref) {          // key level: kref is the key region
            const u8* kr = kref; if (!ok(c, kr, 8)) return false;
            return level(c, kr, [&](u32 v0, u32 v1, const u8* vref) {            // velocity level: vref is the region
                const int rg = region_at(c, vref); if (rg < 0) return false;
                for (u32 k = k0; k <= k1; ++k) for (u32 v = v0; v <= v1; ++v) m[k * 128 + v] = (u16)rg;
                return true; });
        });
        if (!good) return false;
    }
    return true;
}
const Region* bank_find(const Bank& b, u32 program, u32 key, u32 velocity) {
    if (program >= b.map.size() || b.map[program].empty() || key > 127 || velocity > 127) return nullptr;
    const u16 r = b.map[program][key * 128 + velocity]; return r == 0xffff ? nullptr : &b.regions[r];
}
