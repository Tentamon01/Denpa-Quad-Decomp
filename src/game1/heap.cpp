// Memory allocation. The original program carves its objects out of an SDK "expanded heap" that it creates at start-up inside one big block.
// A PC program does not need that: the standalone takes memory from the PC allocator. The wrapper below keeps the original behaviour (nothing is allocated before
// the heap manager is enabled) and the original call into the pool; only the pool itself is replaced.
#include "stubs.h"
#include "small.h"
#include <cstdlib>

struct HeapMgr {                    // 0x2ef7d4
    u8  enabled;                    // +0x00
    u8  b1;                         // +0x01
    u8  group;                      // +0x02  group id every allocation is tagged with
    u8  pad[0x15];
    u32 pool;                       // +0x18  the pool allocations come from
};
static_assert(offsetof(HeapMgr, pool) == 0x18, "HeapMgr layout");
GUEST_GLOBAL(HeapMgr, g_heap_mgr, 0x2ef7d4)

// 0x20a23c in the original (pool, size, alignment, group, mode, direction); the expanded heap itself is replaced on the PC.
static u32 pool_alloc(u32 pool, u32 size, u32 align, u32 group, u32 mode, u32 dir) {
#ifdef DENPA_ORACLE
    return sub_20A23C(pool, size, align, group, 0.0f, 0.0f, mode, dir);
#else
    (void)pool; (void)group; (void)mode; (void)dir;
    if (size == 0) size = 1;
    if (align < 4) align = 4;
    return (u32)(uintptr_t)_aligned_malloc((size + 3) & ~3u, align);
#endif
}

// 0x20c340: allocates `size` bytes (4-byte aligned) from the game's main pool; 0 when the heap is not set up
GFUNC(0x20c340, u32, Game_Alloc, (u32 size)) {
    HeapMgr& m = g_heap_mgr();
    if (m.enabled == 0) return 0;
    return pool_alloc(m.pool, size, 4, m.group, 0, 0);
}
#ifndef DENPA_ORACLE
void Heap_Init() { g_heap_mgr().enabled = 1; }
#endif
