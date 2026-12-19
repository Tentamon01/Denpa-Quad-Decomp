// Scene nodes: a node owns a list of child slots in the node table (the manager at *0x2ef858, 256 slots of 36 bytes starting at manager + 8, the number in use is the
// u16 at table + 0x2400). A node has its parent at +0xdc, its child slot numbers (u16 array) at +0xe0 and their count (u8) at +0xe4, flag bits at +0x4 and +0xc.
#include "stubs.h"
#include "small.h"

GUEST_GLOBAL(u32, g_node_mgr, 0x2ef858)

// empties one slot of the node table (slot idx = table + idx * 36) and counts it out
static void slot_clear(u32 table, u32 idx) {
    const u32 e = table + idx * 36;
    *G<u16>(e) = 0; *G<u16>(e + 2) = 0;
    *G<u32>(e + 4) = 0; *G<u32>(e + 8) = 0; *G<u32>(e + 0x18) = 0; *G<u32>(e + 0x1c) = 0;
    *G<u16>(e + 0x20) = 0xffff; *G<u8>(e + 0x22) = 2;
    *G<u16>(table + 0x2400) = (u16)(*G<u16>(table + 0x2400) - 1);
}

// 0x10f128: frees the slot whose key (+4) is `key` and whose object (+8) is `obj`; returns its number, or 0xffff when there is none
GFUNC(0x10f128, u32, NodeTable_Free, (u32 table, u32 key, u32 obj)) {
    for (u32 i = 0; i < 0x100; i++) {
        const u32 e = table + i * 36;
        if (*G<u32>(e + 4) == key && *G<u32>(e + 8) == obj) { slot_clear(table, i); return i; }
    }
    return 0xffff;
}
// 0x10f1bc: empties slot `idx`; returns the address of the slot counter
GFUNC(0x10f1bc, u32, NodeTable_Clear, (u32 table, u32 idx, u32 unused2, u32 unused3)) {
    slot_clear(table, idx);
    return table + 0x2400;
}

// 0x20725c: shows (flag != 0) or hides a node and, recursively, every child that does not have bit 0x1000 set
GFUNC(0x20725c, u32, Node_SetVisible, (u32 node, u32 flag)) {
    const u16 f = *G<u16>(node + 4);
    *G<u16>(node + 4) = (u16)(flag == 0 ? (f & ~1u) : (f | 1u));
    u32 r0 = *G<u32>(node + 0xe0);
    if (r0 != 0) {
        r0 = *G<u8>(node + 0xe4);
        for (u32 i = 0; (s32)r0 > (s32)i;) {
            const u32 arr = *G<u32>(node + 0xe0), mgr = g_node_mgr();
            const u32 child = *G<u32>((mgr + 8) + *G<u16>(arr + i * 2) * 36 + 8);
            if ((*G<u32>(child + 0x48) & 0x1000) == 0) Node_SetVisible(child, flag);
            r0 = *G<u8>(node + 0xe4);
            i++;
        }
    }
    return r0;
}
// 0x20c394: the same for the node stored at +0x10 of `obj`
GFUNC(0x20c394, u32, NodeOwner_SetVisible, (u32 obj, u32 flag)) { return Node_SetVisible(*G<u32>(obj + 0x10), flag); }

// 0x20c39c: unlinks a node from its parent (its slot is freed and removed from the parent's child list, the last child takes its place) and orphans and frees all
// of its own children; returns the number of children it had
GFUNC(0x20c39c, u32, Node_Detach, (u32 node)) {
    const u32 parent = *G<u32>(node + 0xdc);
    if (parent != 0) {
        const u32 slot = NodeTable_Free(g_node_mgr() + 8, parent, node);
        const u32 n = *G<u8>(parent + 0xe4);
        if (n > 0) {
            const u32 arr = *G<u32>(parent + 0xe0);
            for (u32 k = 0; k < n; k = (u16)(k + 1)) {
                if (*G<u16>(arr + k * 2) != slot) continue;
                if ((s32)(n - 1) > (s32)k) *G<u16>(arr + k * 2) = *G<u16>(arr + (n - 1) * 2);
                const u32 cnt = *G<u8>(parent + 0xe4);
                *G<u16>(*G<u32>(parent + 0xe0) + cnt * 2 - 2) = 0xffff;
                *G<u8>(parent + 0xe4) = (u8)(*G<u8>(parent + 0xe4) - 1);
                break;
            }
        }
        *G<u32>(node + 0xdc) = 0;
    }
    u32 r0 = *G<u8>(node + 0xe4);
    for (u32 i = 0; (s32)r0 > (s32)i;) {
        const u32 mgr = g_node_mgr();
        const u32 idx = *G<u16>(*G<u32>(node + 0xe0) + i * 2);
        const u32 child = *G<u32>((mgr + 8) + idx * 36 + 8);
        *G<u32>(child + 0xdc) = 0;
        NodeTable_Clear(mgr + 8, *G<u16>(*G<u32>(node + 0xe0) + i * 2), mgr, 0);
        r0 = *G<u8>(node + 0xe4);
        i++;
    }
    *G<u8>(node + 0xe4) = 0;
    return r0;
}

// 0x1f7de0: retires the node `obj` of a node list `list` (list[0] = slot array, +0xc = retired-slot array, +0x10 = how many): if its slot still holds it, the node's
// children are released, it is hidden, and its slot number is queued in the retired array; returns r0 of the original (the list, the slot array or the node's id)
GFUNC(0x1f7de0, u32, NodeList_Retire, (u32 list, u32 obj)) {
    if (obj == 0) return list;
    const u32 id = *G<u32>(obj + 8);
    const u32 slots = *G<u32>(list);
    const u32 idx = id & 0xfff;
    const u32 entry = *G<u32>(slots + idx * 4);
    if (entry == 0) return slots;
    const u32 eid = *G<u32>(entry + 8);
    if (eid != id) return eid;
    const u32 node = *G<u32>(entry + 0x10);
    u32 v = *G<u32>(node + 0xdc);
    if (v == 0) v = *G<u8>(node + 0xe4);
    if (v != 0) Node_Detach(node);
    vcall(entry, 2);
    NodeOwner_SetVisible(entry, 0);
    *G<u32>(entry + 0xc) = (*G<u32>(entry + 0xc) & 0xffffff7f) | 0x800;
    const u32 cnt = *G<u16>(list + 0x10);
    *G<u16>(*G<u32>(list + 0xc) + cnt * 2) = (u16)idx;
    *G<u16>(list + 0x10) = (u16)(cnt + 1);
    return cnt + 1;
}
