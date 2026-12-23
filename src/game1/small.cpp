// Small engine helpers (each is a few instructions in the original).
#include "title.h"
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"      // ftos: float to integer as the original does it (a value out of range becomes the largest integer)

GUEST_GLOBAL(u32, g_2ef650_flag, 0x2ef650)       // first word of a pair at 0x2ef650 (see 0x1dc564)
GUEST_GLOBAL(u32, g_2ef650_slot, 0x2ef654)
GUEST_GLOBAL(u32, g_2ef77c, 0x2ef77c)
GUEST_GLOBAL(u32, g_2ef780, 0x2ef780)
GUEST_GLOBAL(u32, g_2ef990, 0x2ef990)

// 0x1ed418: address of entry `index` (8 bytes each) in a table that starts 8 bytes into the object
GFUNC(0x1ed418, u32, Table_EntryAddr, (u32 obj, u32 index)) { return obj + index * 8 + 8; }

// 0x1ed424: forwards the global at 0x2ef990 to 0x10ee24 (tail call)
GFUNC(0x1ed424, u32, Forward_2ef990, (u32 /*unused*/, u32 arg)) { return sub_10EE24(g_2ef990(), arg); }

// 0x1dc564: returns the "pending" marker at 0x2ef654 and resets it to -1
GFUNC(0x1dc564, u32, ClearPendingSlot, ()) { const u32 old = g_2ef650_slot(); if ((s32)old != -1) g_2ef650_slot() = 0xFFFFFFFFu; return old; }

// 0x1ee00c / 0x1ed5f0: values of the save-data header fields 0x2d (16 bit) and 0x25 (8 bit)
GFUNC(0x1ee00c, u32, App_Field2d, (u32 /*unused*/)) { return Object_Lookup(g_app(), 0x2d) & 0xFFFF; }
GFUNC(0x1ed5f0, u32, App_Field25, (u32 /*unused*/)) { return Object_Lookup(g_app(), 0x25) & 0xFF; }

// 0x1dc524: is bit `id` set in the flag table (a bit array read 32 bits at a time through 0x1e76e0)
GFUNC(0x1dc524, u32, App_FlagBit, (u32 /*unused*/, u32 id)) {
    const u32 tmp = scratch_addr(0); *G<u32>(tmp) = 0;
    Table_ReadWords(g_app(), 0x55, 1 + (id >> 5), tmp);
    return (*G<u32>(tmp) & (1u << (id & 31))) ? 1 : 0;
}

// 0x1edf24: small counter `n` (1..13) from the save data; 0 for anything else
GFUNC(0x1edf24, u32, App_Counter, (u32 n)) {
    if (n == 0 || n >= 0xe) return 0;
    const u32 tmp = scratch_addr(0); *G<u8>(tmp) = 0;
    Table_ReadBytes(g_app(), 0x3f, n - 1, tmp);
    return *G<u8>(tmp);
}

// 0x1e3cf4: two byte values (kinds 0xa and 0xb) for `id`, added
GFUNC(0x1e3cf4, u32, App_FlagPair, (u32 app, u32 id)) {
    const u32 a = scratch_addr(0), b = scratch_addr(1); *G<u8>(a) = 0; *G<u8>(b) = 0;
    Table_ReadBytes(app, 0xa, id, a);
    Table_ReadBytes(app, 0xb, id, b);
    return (u32)*G<u8>(a) + (u32)*G<u8>(b);
}

// 0x1dc370: constructor of a small list object: a 0x14 byte block, all fields cleared
GFUNC(0x1dc370, u32, SmallList_Init, (u32 obj)) {
    *G<u32>(obj) = 0;
    *G<u16>(obj + 0x14) = 0;
    *G<u8>(obj + 0x18) = 0;
    *G<u8>(obj + 0x19) = 0xFF;
    const u32 p = Game_Alloc(0x14);
    *G<u32>(obj + 4) = p;
    for (u32 i = 0; i < 5; ++i) *G<u32>(p + i * 4) = 0;
    return obj;
}

// 0x1ed154: stores two values into the object, flags it, and notifies the two global helpers
GFUNC(0x1ed154, u32, Object_SetAndNotify, (u32 obj, u32 v0, u32 v1)) {
    *G<u32>(obj + 0x18) = v0;
    *G<u32>(obj + 0x1c) = v1;
    *G<u32>(obj + 0x28) |= 8;
    Pair_Reset(g_2ef77c());
    return Object_ResetControl(g_2ef780());
}

// A "cursor" over a table: +4 is the table, +0xc the current index, +0x10 the current element, +0x14 a flag.
// The table itself has the element size at +4 and the data pointer at +0x10.
struct TableHdr { u32 f0; u32 stride; u32 f8; u32 fc; u32 data; };
struct Cursor { u32 f0; u32 table; u32 f8; s32 index; u32 element; u8 valid; };

// 0x1f8408: address of element `index` (a negative index counts as 0); 0 when there is no table
GFUNC(0x1f8408, u32, Cursor_ElementAddr, (u32 cursor, s32 index)) {
    const u32 table = G<Cursor>(cursor)->table;
    if (table == 0) return 0;
    const TableHdr* t = G<TableHdr>(table);
    if (index < 0) index = 0;
    return t->data + t->stride * (u32)index;
}

// 0x1f2970: looks up element `index` of the table the object's cursor (at +0xc) walks, remembers it, and hands it to 0x1b5d54
GFUNC(0x1f2970, u32, Object_Lookup, (u32 obj, u32 index)) {
    const u32 cur = obj + 0xc;
    s32 eff = (s32)index;
    const u32 count = *G<u32>(*G<u32>(obj + 0x10));          // first word of the structure at +0x10: the number of elements
    if (count > index) { G<Cursor>(cur)->index = (s32)index; G<Cursor>(cur)->valid = 1; }
    else eff = -1;
    const u32 elem = Cursor_ElementAddr(cur, eff);
    G<Cursor>(cur)->element = elem;
    return BitTable_Read(obj, index, *G<u32>(elem));
}

// 0x1dc85c: is the value range of entry `mode` in the object valid (min <= max, as floats); mode 2 is tested differently
GFUNC(0x1dc85c, u32, Range_Valid, (u32 obj, u32 mode)) {
    if (mode == 2) {
        const float a = *G<float>(obj + 8), b = *G<float>(obj + 0xc);
        if (!(a >= b)) return 0;
        const float c = *G<float>(obj + 0x24), d = *G<float>(obj + 0x28);
        return c >= d ? 1 : 0;
    }
    const u32 e = obj + mode * 28 + 8;
    const float lo = *G<float>(e), hi = *G<float>(e + 4);
    return hi <= lo ? 1 : 0;
}

// Selects element `index` of the table a cursor walks (remembering it in the cursor) and returns its address.
static u32 Cursor_Select(u32 cursor, u32 index) {
    Cursor* c = G<Cursor>(cursor);
    const u32 count = *G<u32>(c->table);
    s32 eff = -1;
    if (count > index) { c->index = (s32)index; c->valid = 1; eff = (s32)index; }
    const u32 elem = Cursor_ElementAddr(cursor, eff);
    G<Cursor>(cursor)->element = elem;
    return elem;
}

// 0x1b5d54: reads one bit field out of a bit-packed table. The record `index` of the object's table says how wide the fields are
// (record byte 6 >> 2, bits) and which data block holds them (byte 6 & 3, a second table at +0x24); `bitpos` is the position in bits.
GFUNC(0x1b5d54, u32, BitTable_Read, (u32 obj, u32 index, u32 bitpos)) {
    const u32 rec = Cursor_Select(obj + 0xc, index);
    const u32 rec6 = *G<u8>(rec + 6);
    const u32 block = Cursor_Select(obj + 0x24, rec6 & 3);
    const u32 data = *G<u32>(block);
    const u32 rec_again = Cursor_Select(obj + 0xc, index);
    const u32 width = *G<u8>(rec_again + 6) >> 2;
    const u32 word = bitpos >> 5, shift = bitpos & 31;
    const u32* d = G<u32>(data);
    if (width > 1) {
        const u32 hi = shift ? d[word + 1] << (32 - shift) : 0;          // ARM: a shift by 32 gives 0
        const u32 mask = width == 32 ? 0xFFFFFFFFu : width > 32 ? 0u : ((1u << width) - 1u);    // the original has a table of masks for 0..32 bits
        return (hi | (d[word] >> shift)) & mask;
    }
    return (d[word] >> shift) & 1;
}

// Common part of 0x1e76e0 and 0x1e7ea8: for table `index`, entry number `entry` (a record of `n` fields), reads the fields into out[].
template <class Store>
static void Table_ReadEntry(u32 obj, u32 index, u32 entry, u32 out, Store store) {
    u32 rec = Cursor_Select(obj + 0xc, index);
    if (entry >= *G<u16>(rec + 4)) return;
    rec = Cursor_Select(obj + 0xc, index);
    const u32 data = *G<u32>(rec);
    rec = Cursor_Select(obj + 0xc, index);
    const u32 field_bytes = *G<u8>(rec + 6) >> 2;
    rec = Cursor_Select(obj + 0xc, index);
    const u32 n = *G<u8>(rec + 7);
    u32 pos = data + field_bytes * n * entry;
    for (u32 i = 0; i < n; ++i) { store(out, i, BitTable_Read(obj, index, pos)); pos += field_bytes; }
}

// 0x1e76e0: reads entry `entry` of table `index` as 32-bit values; 0x1e7ea8: the same as bytes
GFUNC(0x1e76e0, void, Table_ReadWords, (u32 obj, u32 index, u32 entry, u32 out)) {
    Table_ReadEntry(obj, index, entry, out, [](u32 o, u32 i, u32 v) { *G<u32>(o + i * 4) = v; });
}
GFUNC(0x1e7ea8, void, Table_ReadBytes, (u32 obj, u32 index, u32 entry, u32 out)) {
    Table_ReadEntry(obj, index, entry, out, [](u32 o, u32 i, u32 v) { *G<u8>(o + i) = (u8)v; });
}

// 0x1b5bf4: writes `value` (cut to the table's bit width) at bit position `bitpos` of table `index`; the inverse of BitTable_Read
GFUNC(0x1b5bf4, void, BitTable_Write, (u32 obj, u32 index, u32 value, u32 bitpos)) {
    const u32 rec6 = *G<u8>(Cursor_Select(obj + 0xc, index) + 6);
    const u32 block = Cursor_Select(obj + 0x24, rec6 & 3);
    u32* d = G<u32>(*G<u32>(block));
    const u32 width = *G<u8>(Cursor_Select(obj + 0xc, index) + 6) >> 2;
    auto mask = [](u32 w) -> u32 { return w == 32 ? 0xFFFFFFFFu : w > 32 ? 0u : ((1u << w) - 1u); };
    u32 clz = 0;                                              // number of leading zero bits (32 for 0)
    while (clz < 32 && !((value << clz) & 0x80000000u)) ++clz;
    if (32 - clz > width) value &= mask(width);
    const u32 word = bitpos >> 5, shift = bitpos & 31;
    if (width > 1) {
        const u32 m = mask(width);
        d[word] = (d[word] & ~(m << shift)) | (value << shift);
        const u32 end = width + shift;
        if (end >= 32) {                                      // the value continues in the next word
            const u32 spill = end - 32;
            const u32 amount = width - spill;                 // ARM: a register shift by 32 or more gives 0
            d[word + 1] = (d[word + 1] & ~mask(spill)) | (amount >= 32 ? 0u : (value >> amount));
        }
        return;
    }
    d[word] = value ? (d[word] | (1u << shift)) : (d[word] & ~(1u << shift));
}

// Common part of 0x1e7d84 (bytes) and the word version: writes the `n` fields of entry `entry` of table `index` from in[]
template <class Load>
static void Table_WriteEntry(u32 obj, u32 index, u32 entry, u32 in, Load load) {
    u32 rec = Cursor_Select(obj + 0xc, index);
    if (entry >= *G<u16>(rec + 4)) return;
    rec = Cursor_Select(obj + 0xc, index);
    const u32 data = *G<u32>(rec);
    rec = Cursor_Select(obj + 0xc, index);
    const u32 field_bytes = *G<u8>(rec + 6) >> 2;
    rec = Cursor_Select(obj + 0xc, index);
    const u32 n = *G<u8>(rec + 7);
    u32 pos = data + field_bytes * n * entry;
    for (u32 i = 0; i < n; ++i) { BitTable_Write(obj, index, load(in, i), pos); pos += field_bytes; }
}
// 0x1ddbdc: writes entry `entry` of table `index` from 32-bit values; 0x1e7d84: from bytes
GFUNC(0x1ddbdc, void, Table_WriteWords, (u32 obj, u32 index, u32 entry, u32 in)) {
    Table_WriteEntry(obj, index, entry, in, [](u32 p, u32 i) { return *G<u32>(p + i * 4); });
}
GFUNC(0x1e7d84, void, Table_WriteBytes, (u32 obj, u32 index, u32 entry, u32 in)) {
    Table_WriteEntry(obj, index, entry, in, [](u32 p, u32 i) { return (u32)*G<u8>(p + i); });
}

// 0x1e62f8: adds `count` (may be negative) of item `id` to the inventory, clamped to 0..99. A first-time gain of an item whose table flag (+0x18) is set
// is also recorded in the "seen items" bit table (table 0x55, one bit per item).
GFUNC(0x1e62f8, void, Inventory_Add, (u32 app_obj, u32 id, s32 count)) {
    if (count > 0) {
        const u32 ui = *G<u32>(0x2ec8d0);                       // a global that holds the item-table object
        const u32 cur = ui + 0x134;
        const u32 limit = *G<u32>(*G<u32>(ui + 0x138));
        s32 idx = -1;
        if (limit > id) { *G<u32>(cur + 0xc) = id; *G<u8>(cur + 0x14) = 1; idx = (s32)id; }
        const u32 elem = Cursor_ElementAddr(cur, idx);
        *G<u32>(cur + 0x10) = elem;
        if (*G<u8>(elem + 0x18) != 0) {
            const u32 app = g_app();
            const u32 tmp = scratch_addr(2);
            *G<u32>(tmp) = 0;
            const u32 word = 1 + (id >> 5), bit = id & 31;
            Table_ReadWords(app, 0x55, word, tmp);
            *G<u32>(tmp) |= 1u << bit;
            Table_WriteWords(app, 0x55, word, tmp);
        }
    }
    const u32 a = scratch_addr(0), b = a + 4;
    Table_ReadBytes(app_obj, 0xa, id, a);
    Table_ReadBytes(app_obj, 0xb, id, b);
    s32 total = (s32)*G<u8>(a) + (s32)*G<u8>(b) + count;
    if (total < 0) total = 0; else if (total > 99) total = 99;
    *G<u8>(a) = (u8)(total - (s32)*G<u8>(b));
    Table_WriteBytes(app_obj, 0xa, id, a);
}

// ---- the pool of 16 handle slots (20 bytes each: {object, handle, state@8, kind@0xc, phase@0xd, flag@0xe, ...}); a generation counter is at pool+0x140 ----
// 0x1ece40: puts `obj` into the first free slot and returns its handle (slot index + generation * 0x10000), also stored in obj+4; 0 when the pool is full
GFUNC(0x1ece40, u32, HandlePool_Add, (u32 pool, u32 obj, u32 flag)) {
    if (obj == 0) return 0;
    u32 idx = 0;
    while (*G<u32>(pool + idx * 20) != 0) { idx = (idx + 1) & 0xffff; if (idx >= 16) return 0; }
    u16* gen = G<u16>(pool + 0x140);
    *gen = (u16)(*gen + 1);
    if (*gen == 0xffff) *gen = 1;
    const u32 handle = idx + ((u32)*gen << 16);
    *G<u32>(obj + 4) = handle;
    const u32 e = pool + idx * 20;
    *G<u32>(e) = obj;
    *G<u32>(e + 4) = handle;
    *G<u8>(e + 0xd) = 0;
    *G<u32>(e + 8) = 0;
    *G<u8>(e + 0xc) = (u8)flag;
    *G<u8>(e + 0xe) = 1;
    *G<u8>(e + 0xf) = 0; *G<u8>(e + 0x10) = 0; *G<u8>(e + 0x12) = 0; *G<u8>(e + 0x11) = 0; *G<u8>(e + 0x13) = 0;
    return handle;
}

// 0x1e6e30: address of record `i` in an array of 0x6f0 byte records (party members)
GFUNC(0x1e6e30, u32, Party_Member, (u32 base, u32 i)) { return base + i * 0x6f0; }
// 0x1e989c: clears four fields of the object
GFUNC(0x1e989c, void, Object_ClearA50, (u32 obj)) { *G<u32>(obj + 0xa50) = 0; *G<u32>(obj + 0xa54) = 0; *G<u32>(obj + 0xa58) = 0; *G<u32>(obj + 0xa5c) = 0; }
// 0x1f74a0: stores a float in slot `i` of the UI state's float array (+0x128)
GFUNC(0x1f74a0, void, Ui_SetFloat, (u32 obj, u32 i, float v)) { *G<float>(obj + 0x128 + i * 4) = v; }

// ---- background music state (0x2ef608) ----
struct BgmState { u8 busy; u8 follow_scene; u8 pad2[2]; u16 current; u16 forced; u16 previous; };
inline BgmState* bgm() { return G<BgmState>(0x2ef608); }
GUEST_GLOBAL(u32, g_ui_state, 0x2ef870)
GUEST_GLOBAL(u32, g_sound_player, 0x2efa88)

// 0x1ecff8: keeps the background music in step with the scene. mode 0: the track follows the scene's table entry; any other mode: `mode` is the track.
// `seconds` is the fade time. Without "follow_scene" the current track is simply faded out.
GFUNC(0x1ecff8, void, Bgm_Update, (u32 mode, float seconds)) {
    BgmState* b = bgm();
    const float frame_time = *G<float>(g_ui_state() + 0x114);
    if (b->follow_scene == 0) {
        const s32 fade = (s32)ftos(0.3f / frame_time);               // 0.3 s (float at 0x2d1b38)
        if (b->current != 0) { Sound_FadeOut(g_sound_player(), b->current, (u32)fade); b->current = 0; }
        return;
    }
    const s32 fade = (s32)ftos(seconds / frame_time);
    const u32 host = g_scene_host();
    const s32 sel = *G<s32>(host + 0x18);
    u32 track = mode;
    if (mode == 0) {
        if (sel == -1) return;
        UiObject* o = G<UiObject>(g_ui_object());
        s32 idx = -1;
        if (*o->p4.get() > (u32)sel) { o->f0c = (u32)sel; o->b14 = 1; idx = sel; }
        const u32 r = Cursor_ElementAddr(addr_of(o), idx);
        o->f10 = r;
        track = *G<u16>(r);
    }
    if (bgm()->forced != 0) track = bgm()->forced;
    const u32 scene_kind = *G<u32>(g_scene_host() + 8);
    if (scene_kind == 4 && sel == 3) {
        if (bgm()->current == bgm()->previous) { bgm()->previous = 0; return; }
    }
    const u32 cur = bgm()->current;
    if (cur == 0 || cur == track) return;
    if (bgm()->busy != 0) return;
    if (scene_kind == 3 && sel == 4) {
        Sound_Fade2Out(g_sound_player(), cur, (u32)fade);
        bgm()->previous = bgm()->current;
        bgm()->current = 0;
        return;
    }
    Sound_FadeOut(g_sound_player(), cur, (u32)fade);
    bgm()->previous = 0;
    bgm()->current = 0;
}

// 0x2a19f8: a pool of 16 handle slots (20 bytes each, {object, handle, ...}); a handle is valid when its low 16 bits name a slot whose stored handle is the same
// (the upper bits tell a reused slot apart). A valid handle calls virtual function 10 of its object; an invalid one returns 1.
GFUNC(0x2a19f8, u32, HandlePool_CallSlot10, (u32 pool, u32 handle)) {
    if (handle == 0) return 1;
    const u32 idx = handle & 0xffff;
    if (idx >= 0x10) return 1;
    const u32 slot = pool + idx * 20;
    if (*G<u32>(slot + 4) != handle) return 1;
    return vcall(*G<u32>(slot), 10, 0);
}
