// Standalone only: the virtual function tables of the original classes, as tables of PC function pointers.
#ifndef DENPA_ORACLE
#include "../ctr/guest.h"
#include <map>
#include <array>
#include <cstdio>
#include <cstdlib>
static std::map<u32, std::array<u32, 64>>& tables() { static std::map<u32, std::array<u32, 64>> t; return t; }
void vtable_set(u32 guest_vt, u32 slot, const void* fn) { auto& t = tables()[guest_vt]; t[slot] = (u32)(uintptr_t)fn; t[63] = guest_vt; }
u32 vtable_addr(u32 guest_vt) { return (u32)(uintptr_t)tables()[guest_vt].data(); }
void vcall_missing(const u32* vtable, u32 slot) {
    fprintf(stderr, "not decompiled yet: virtual function %u of the class with the original vtable %08x\n", slot, vtable[63]); fflush(stderr); exit(3);
}
#endif
