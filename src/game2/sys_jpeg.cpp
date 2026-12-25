// The picture encoder of game 2 (JPEG): writing one block of coefficients as Huffman codes. The original keeps its values in registers across an inner routine.
#ifndef DENPA_ORACLE
#include "sys.h"
static u32& W(u32 a) { return *G<u32>(a); }
static u8& B(u32 a) { return *G<u8>(a); }

namespace {
// zigzag order as byte offsets into a block of 64 shorts, from the second coefficient on; 0 ends it
const u8 ORDER[64] = {0x02,0x10,0x20,0x12,0x04,0x06,0x14,0x22,0x30,0x40,0x32,0x24,0x16,0x08,0x0a,0x18,0x26,0x34,0x42,0x50,0x60,0x52,0x44,0x36,0x28,0x1a,0x0c,0x0e,0x1c,0x2a,0x38,0x46,
                      0x54,0x62,0x70,0x72,0x64,0x56,0x48,0x3a,0x2c,0x1e,0x2e,0x3c,0x4a,0x58,0x66,0x74,0x76,0x68,0x5a,0x4c,0x3e,0x4e,0x5c,0x6a,0x78,0x7a,0x6c,0x5e,0x6e,0x7c,0x7e,0x00};

// the writer's state in memory: +0 free bits, +4 bits waiting (from the top), +8 where the next byte goes, +0xc the end of the buffer
struct Writer {
    u32 at, table;
    bool put(u32 value, u32 bits) {
        u32 left = W(at) - bits, wait = W(at + 4), out = W(at + 8); const u32 end = W(at + 0xc);
        if (left < 32) wait |= value << left;
        while ((s32)left <= 0x18) {
            const u32 byte = wait >> 24; B(out) = (u8)byte; out++; wait <<= 8; left += 8;
            if (out >= end) return false;                       // full: the state stays as it was
            if (byte == 0xff) { B(out) = 0; out++; }            // a 0xff in the data is followed by a zero
        }
        W(at) = left; W(at + 4) = wait; W(at + 8) = out; return true;
    }
    // the code of a symbol (lengths at +0, codes at +0x104), then the extra bits of the number
    bool symbol(u32 s, u32 extra, u32 bits) {
        const u32 n = B(table + s);
        return put(W(table + 0x104 + 4 * s) & ~(~0u << n), n) && (!bits || put(extra & ~(~0u << bits), bits));
    }
};
u32 bits_of(s32 v) { u32 a = v < 0 ? 0u - (u32)v : (u32)v, n = 0; while (a) { n++; a >>= 1; } return n; }
u32 extra_of(s32 v) { return v < 0 ? (u32)v - 1 : (u32)v; }
}

// r0 the encoder, r1 a component: the block, +0x80 the last block's first coefficient, +0x84 and +0x88 the two tables. 0 when the buffer is full
SYS(28CC00) {
    UNUSED; Writer w{r0 + 0x34c, W(r1 + 0x84)};
    const s32 first = *G<s16>(r1), change = first - (s32)W(r1 + 0x80); W(r1 + 0x80) = (u32)first;
    if (!w.symbol(bits_of(change), extra_of(change), bits_of(change))) return 0;
    w.table = W(r1 + 0x88); u32 zeros = 0;
    for (int k = 0; ORDER[k]; k++) {
        const s32 v = *G<s16>(r1 + ORDER[k]);
        if (!v) { zeros++; continue; }
        for (; zeros >= 16; zeros -= 16) if (!w.symbol(0xf0, 0, 0)) return 0;
        if (!w.symbol(zeros << 4 | bits_of(v), extra_of(v), bits_of(v))) return 0;
        zeros = 0;
    }
    return !zeros || w.symbol(0, 0, 0);
}
#endif
