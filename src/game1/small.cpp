// Small engine helpers (each is a few instructions in the original).
#include "title.h"
#include "stubs.h"
#include "small.h"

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
    sub_1E76E0(g_app(), 0x55, 1 + (id >> 5), tmp);
    return (*G<u32>(tmp) & (1u << (id & 31))) ? 1 : 0;
}

// 0x1edf24: small counter `n` (1..13) from the save data; 0 for anything else
GFUNC(0x1edf24, u32, App_Counter, (u32 n)) {
    if (n == 0 || n >= 0xe) return 0;
    const u32 tmp = scratch_addr(0); *G<u8>(tmp) = 0;
    sub_1E7EA8(g_app(), 0x3f, n - 1, tmp);
    return *G<u8>(tmp);
}

// 0x1e3cf4: two byte values (kinds 0xa and 0xb) for `id`, added
GFUNC(0x1e3cf4, u32, App_FlagPair, (u32 app, u32 id)) {
    const u32 a = scratch_addr(0), b = scratch_addr(1); *G<u8>(a) = 0; *G<u8>(b) = 0;
    sub_1E7EA8(app, 0xa, id, a);
    sub_1E7EA8(app, 0xb, id, b);
    return (u32)*G<u8>(a) + (u32)*G<u8>(b);
}

// 0x1dc370: constructor of a small list object: a 0x14 byte block, all fields cleared
GFUNC(0x1dc370, u32, SmallList_Init, (u32 obj)) {
    *G<u32>(obj) = 0;
    *G<u16>(obj + 0x14) = 0;
    *G<u8>(obj + 0x18) = 0;
    *G<u8>(obj + 0x19) = 0xFF;
    const u32 p = sub_20C340(0x14);
    *G<u32>(obj + 4) = p;
    for (u32 i = 0; i < 5; ++i) *G<u32>(p + i * 4) = 0;
    return obj;
}

// 0x1ed154: stores two values into the object, flags it, and notifies the two global helpers
GFUNC(0x1ed154, u32, Object_SetAndNotify, (u32 obj, u32 v0, u32 v1)) {
    *G<u32>(obj + 0x18) = v0;
    *G<u32>(obj + 0x1c) = v1;
    *G<u32>(obj + 0x28) |= 8;
    sub_1BA7C0(g_2ef77c(), *G<u32>(obj + 0x28), v1);
    return sub_28C9A8(g_2ef780());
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
    return sub_1B5D54(obj, index, *G<u32>(elem));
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
