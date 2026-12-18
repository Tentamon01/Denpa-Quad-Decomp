#include "compress.h"
#include <cstring>

static bool read_size(const u8*& p, const u8* end, u32& size) {    // 24 bit size after the type byte, or 0 and a 32 bit size
    if (end - p < 4) return false;
    size = p[1] | p[2] << 8 | p[3] << 16; p += 4;
    if (size == 0) { if (end - p < 4) return false; size = p[0] | p[1] << 8 | p[2] << 16 | (u32)p[3] << 24; p += 4; }
    return true;
}

bool lz77_decode(const u8* p, u32 n, std::vector<u8>& out) {
    const u8* end = p + n; u32 size;
    if (n < 4 || (p[0] & 0xF0) != 0x10) return false;
    const bool ex = (p[0] & 0x0F) != 0;                            // 0x11: extended lengths
    if (!read_size(p, end, size)) return false;
    out.clear(); out.reserve(size);
    while (out.size() < size) {
        if (p >= end) return false;
        u8 flags = *p++;
        for (int bit = 0; bit < 8 && out.size() < size; ++bit) {
            if (!(flags & (0x80 >> bit))) { if (p >= end) return false; out.push_back(*p++); continue; }
            if (p >= end) return false;
            u32 len, disp; u8 b = *p;
            if (!ex) { if (end - p < 2) return false; len = (b >> 4) + 3; disp = ((b & 15) << 8 | p[1]) + 1; p += 2; }
            else switch (b >> 4) {
                case 0:  if (end - p < 3) return false; len = ((b & 15) << 4 | p[1] >> 4) + 17; disp = ((p[1] & 15) << 8 | p[2]) + 1; p += 3; break;
                case 1:  if (end - p < 4) return false; len = ((b & 15) << 12 | p[1] << 4 | p[2] >> 4) + 273; disp = ((p[2] & 15) << 8 | p[3]) + 1; p += 4; break;
                default: if (end - p < 2) return false; len = (b >> 4) + 1; disp = ((b & 15) << 8 | p[1]) + 1; p += 2; break;
            }
            if (disp > out.size()) return false;
            if (len > size - out.size()) len = size - (u32)out.size();     // the original clamps the last run
            for (u32 i = 0; i < len; ++i) out.push_back(out[out.size() - disp]);
        }
    }
    return true;
}

bool rle_decode(const u8* p, u32 n, std::vector<u8>& out) {
    const u8* end = p + n; u32 size;
    if (n < 4 || (p[0] & 0xF0) != 0x30 || !read_size(p, end, size)) return false;
    out.clear(); out.reserve(size);
    while (out.size() < size) {
        if (p >= end) return false;
        u8 f = *p++; u32 len = f & 0x7F;
        if (f & 0x80) { len += 3; if (p >= end) return false; u8 v = *p++; if (len > size - out.size()) len = size - (u32)out.size(); out.insert(out.end(), len, v); }
        else { len += 1; if (len > size - out.size()) len = size - (u32)out.size(); if ((u32)(end - p) < len) return false; out.insert(out.end(), p, p + len); p += len; }
    }
    return true;
}

// ---- inflate -------------------------------------------------------------------------------------------------
namespace {
struct Bits { const u8* p; const u8* end; u32 buf = 0; int cnt = 0; bool err = false;
    u32 get(int n) { while (cnt < n) { if (p >= end) { err = true; return 0; } buf |= (u32)*p++ << cnt; cnt += 8; } u32 v = buf & ((1u << n) - 1); buf >>= n; cnt -= n; return v; } };
struct Huff { u16 count[16]; u16 symbol[288]; };
void build(Huff& h, const u8* len, int n) {
    memset(h.count, 0, sizeof h.count); for (int i = 0; i < n; ++i) h.count[len[i]]++;
    u16 offs[16]; offs[1] = 0; for (int i = 1; i < 15; ++i) offs[i + 1] = offs[i] + h.count[i];
    for (int i = 0; i < n; ++i) if (len[i]) h.symbol[offs[len[i]]++] = (u16)i;
}
int decode(Bits& b, const Huff& h) {
    int code = 0, first = 0, index = 0;
    for (int l = 1; l <= 15; ++l) {
        code |= (int)b.get(1); int c = h.count[l];
        if (code - c < first) return h.symbol[index + (code - first)];
        index += c; first += c; first <<= 1; code <<= 1;
        if (b.err) return -1;
    }
    return -1;
}
const u16 LB[] = {3,4,5,6,7,8,9,10,11,13,15,17,19,23,27,31,35,43,51,59,67,83,99,115,131,163,195,227,258};
const u16 LE[] = {0,0,0,0,0,0,0,0,1,1,1,1,2,2,2,2,3,3,3,3,4,4,4,4,5,5,5,5,0};
const u16 DB[] = {1,2,3,4,5,7,9,13,17,25,33,49,65,97,129,193,257,385,513,769,1025,1537,2049,3073,4097,6145,8193,12289,16385,24577};
const u16 DE[] = {0,0,0,0,1,1,2,2,3,3,4,4,5,5,6,6,7,7,8,8,9,9,10,10,11,11,12,12,13,13};
bool codes(Bits& b, std::vector<u8>& out, const Huff& lit, const Huff& dist) {
    for (;;) {
        int s = decode(b, lit); if (s < 0) return false;
        if (s < 256) out.push_back((u8)s);
        else if (s == 256) return true;
        else {
            s -= 257; if (s >= 29) return false;
            u32 len = LB[s] + b.get(LE[s]); int d = decode(b, dist); if (d < 0 || d >= 30) return false;
            u32 dist_ = DB[d] + b.get(DE[d]); if (b.err || dist_ > out.size()) return false;
            for (u32 i = 0; i < len; ++i) out.push_back(out[out.size() - dist_]);
        }
    }
}
}
bool inflate_raw(const u8* src, u32 n, u32 out_size, std::vector<u8>& out) {
    Bits b{src, src + n}; out.clear(); out.reserve(out_size);
    for (;;) {
        u32 last = b.get(1), type = b.get(2); if (b.err) return false;
        if (type == 0) {
            b.buf = 0; b.cnt = 0; if (b.end - b.p < 4) return false;
            u32 len = b.p[0] | b.p[1] << 8; b.p += 4; if ((u32)(b.end - b.p) < len) return false;
            out.insert(out.end(), b.p, b.p + len); b.p += len;
        } else if (type == 1) {
            static Huff lit, dist; static bool init = false;
            if (!init) { u8 l[288]; int i = 0; for (; i < 144; ++i) l[i] = 8; for (; i < 256; ++i) l[i] = 9; for (; i < 280; ++i) l[i] = 7; for (; i < 288; ++i) l[i] = 8;
                build(lit, l, 288); u8 d[30]; for (i = 0; i < 30; ++i) d[i] = 5; build(dist, d, 30); init = true; }
            if (!codes(b, out, lit, dist)) return false;
        } else if (type == 2) {
            u32 nlen = b.get(5) + 257, ndist = b.get(5) + 1, ncode = b.get(4) + 4; if (b.err || nlen > 286 || ndist > 30) return false;
            static const u8 order[19] = {16,17,18,0,8,7,9,6,10,5,11,4,12,3,13,2,14,1,15};
            u8 lens[320]; memset(lens, 0, sizeof lens);
            for (u32 i = 0; i < ncode; ++i) lens[order[i]] = (u8)b.get(3);
            Huff lc; build(lc, lens, 19);
            u8 all[320]; u32 idx = 0; memset(all, 0, sizeof all);
            while (idx < nlen + ndist) {
                int s = decode(b, lc); if (s < 0) return false;
                if (s < 16) all[idx++] = (u8)s;
                else { u8 prev = 0; u32 rep;
                    if (s == 16) { if (!idx) return false; prev = all[idx - 1]; rep = 3 + b.get(2); }
                    else if (s == 17) rep = 3 + b.get(3); else rep = 11 + b.get(7);
                    if (idx + rep > nlen + ndist) return false; while (rep--) all[idx++] = prev; }
            }
            Huff lit, dist; build(lit, all, nlen); build(dist, all + nlen, ndist);
            if (!codes(b, out, lit, dist)) return false;
        } else return false;
        if (b.err) return false;
        if (last) break;
    }
    return true;
}
