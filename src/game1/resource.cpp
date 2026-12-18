// Resource manager (the layer above the pack loader): releasing packs and resources.
// A pack node (found by pack id in the list at loader+0xc) holds a record array {resource id, ...} (28 bytes each, count at +4, array at +0xc);
// resource nodes are kept in two lists by resource id (loader+0x14 for ids below 0x400, loader+0x10 otherwise), linked through +0x1c (next) and +0x20 (previous),
// with a use count (u16 at +6). Nodes come from free-list pools whose pointers are at 0x2ef998+4 (pack nodes) and 0x2ef998+8 (resource nodes).
#include "stubs.h"
#include "small.h"
#include <cstdlib>
#include <malloc.h>

// 0x20ba08: puts a node back on its pool's free list (a node has a one word header before it)
GFUNC(0x20ba08, void, FreeList_Release, (u32 pool, u32 node)) {
    if (node == 0) return;
    node -= 4;
    *G<u32>(node) = *G<u32>(pool + 0x18);
    *G<u32>(pool + 0x18) = node;
    *G<u32>(pool) -= 1;
}

// 0x20de00: gives a block back to its heap (nothing for a null pointer)
GFUNC(0x20de00, u32, Heap_FreeNonNull, (u32 heap, u32 ptr)) {
    if (ptr == 0) return 0;
#ifdef DENPA_ORACLE
    return sub_205E84(heap, ptr);
#else
    (void)heap; _aligned_free((void*)(uintptr_t)ptr); return 0;
#endif
}

// 0x20ba2c: drops resource node `node` of the loader. With `callback` set, the node's release callback (+0x18) may veto (returns 0). Unlinks it from its id list.
GFUNC(0x20ba2c, void, Resource_Free, (u32 loader, u32 node, u32 callback)) {
    if (callback && *G<u32>(node + 0x18) != 0) {
        if (fcall(*G<u32>(node + 0x18), *G<u32>(node + 0x10), *G<u32>(node)) == 0) return;
    }
    if (*G<u32>(node + 0xc) != 0) Heap_FreeNonNull(*G<u32>(node + 0xc), *G<u32>(node + 0x10));
    const u32 next = *G<u32>(node + 0x1c), prev = *G<u32>(node + 0x20);
    *G<u32>(node + 0x10) = 0;
    if (prev != 0) *G<u32>(prev + 0x1c) = next;
    else *G<u32>(loader + (*G<u32>(node) < 0x400 ? 0x14 : 0x10)) = next;
    if (next != 0) *G<u32>(next + 0x20) = *G<u32>(node + 0x20);
    FreeList_Release(*G<u32>(0x2ef998 + 8), node);
}

// 0x108abc: releases the pack with id `id`: every resource it lists loses one use (and is freed at zero), then the pack node itself is removed from the loader
GFUNC(0x108abc, void, Pack_ReleaseNow, (u32 loader, u32 id)) {
    u32 pack = *G<u32>(loader + 0xc);
    while (pack != 0 && *G<u32>(pack) != id) pack = *G<u32>(pack + 0x10);
    if (pack == 0) return;
    for (u32 i = 0; i < *G<u32>(pack + 4); ++i) {
        const u32 resid = *G<u32>(*G<u32>(pack + 0xc) + i * 28);
        u32 node = *G<u32>(loader + (resid < 0x400 ? 0x14 : 0x10));
        while (node != 0) {
            if (*G<u32>(node) == resid) {
                u16 uses = *G<u16>(node + 6);
                bool release = true;
                if (uses != 0) { *G<u16>(node + 6) = --uses; release = (uses == 0); }
                if (release) Resource_Free(loader, node, 1);
                break;
            }
            node = *G<u32>(node + 0x1c);
        }
    }
    Heap_FreeNonNull(*G<u32>(pack + 8), *G<u32>(pack + 0xc));
    const u32 next = *G<u32>(pack + 0x10), prev = *G<u32>(pack + 0x14);
    *G<u32>(pack + 0xc) = 0;
    if (prev != 0) *G<u32>(prev + 0x10) = next; else *G<u32>(loader + 0xc) = next;
    if (next != 0) *G<u32>(next + 0x14) = *G<u32>(pack + 0x14);
    FreeList_Release(*G<u32>(0x2ef998 + 4), pack);
}

// 0x108a80: releases a pack: while the loader is in its queued mode (flag 0x20 in the object at +0x5c) the id is put on the queue (count at loader+0x58), otherwise at once
GFUNC(0x108a80, void, Pack_Release, (u32 loader, u32 id)) {
    const u32 mode = *G<u32>(loader + 0x5c);
    if (mode != 0 && (*G<u32>(mode + 0x28) & 0x20)) {
        const u32 q = loader + 0x18;
        *G<u32>(q + *G<u32>(q + 0x40) * 4) = id;
        *G<u32>(q + 0x40) += 1;
        return;
    }
    Pack_ReleaseNow(loader, id);
}
