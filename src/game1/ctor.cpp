// Constructors and destructors of arrays and of small sub-objects.
#include "stubs.h"
#include "small.h"

// 0x1f6b88: constructor of a 16 byte sub-object: four words cleared
GFUNC(0x1f6b88, u32, Obj_Zero16, (u32 p)) { for (u32 i = 0; i < 4; ++i) *G<u32>(p + i * 4) = 0; return p; }
// 0x1e9eb8: destructor of the same kind of sub-object: frees the buffer at +0xc
GFUNC(0x1e9eb8, u32, SubObj_Dtor, (u32 o)) { if (*G<u32>(o + 0xc) != 0) Game_Free_B(*G<u32>(o + 0xc)); return o; }

// 0x20c120: runs a constructor (function pointer `fn`) on `count` elements of `size` bytes; returns the array
GFUNC(0x20c120, u32, VecCtor, (u32 base, u32 fn, u32 size, u32 count)) {
    if (fn == 0) return base;
    u32 p = base;
    for (u32 c = count; c > 0; --c) { fcall(fn, p); p += size; }
    return base;
}
// 0x20c734: runs a destructor on the elements from the last to the first; returns the address 8 bytes below the array (where the array's header is)
GFUNC(0x20c734, u32, VecDtor, (u32 base, u32 fn, u32 size, u32 count)) {
    if (count != 0) {
        u32 p = base + size * count;
        do { p -= size; fcall(fn, p); } while (p != base);
    }
    return base - 8;
}

// 0x290798: constructor of a list object (vtable 0x2e086c): four 16 byte sub-objects at +8, an array of ten at +0x48, a parameter at +0xe8, a time of 0.3 at +0x120
GFUNC(0x290798, u32, PageList_Ctor, (u32 o, u32 param)) {
    *G<u32>(o) = vtable_addr(0x2e086c);
    *G<u32>(o + 4) = 0;
    Obj_Zero16(o + 8); Obj_Zero16(o + 0x18); Obj_Zero16(o + 0x28); Obj_Zero16(o + 0x38);
    VecCtor(o + 0x48, GUEST_FN(0x1f6b88, Obj_Zero16), 0x10, 10);
    *G<u32>(o + 0xe8) = param;
    *G<u8>(o + 0xec) = 0; *G<u8>(o + 0xed) = 0;
    *G<u32>(o + 0xf0) = 0;
    *G<float>(o + 0x120) = 0.3f;
    return o;
}
// 0x290808: its deleting destructor (vtable slot 1): destroys the sub-objects in reverse order and frees the object
GFUNC(0x290808, void, PageList_Delete, (u32 o)) {
    *G<u32>(o) = vtable_addr(0x2e086c);
    VecDtor(o + 0x48, GUEST_FN(0x1e9eb8, SubObj_Dtor), 0x10, 10);
    SubObj_Dtor(o + 0x38); SubObj_Dtor(o + 0x28); SubObj_Dtor(o + 0x18); SubObj_Dtor(o + 8);
    Game_Free(o);
}
GVTABLE_SLOT(0x2e086c, 1, PageList_Delete)

// 0x1ddab8: destroys the object in slot (byte 8 of `entry`) of the array and clears the slot
GFUNC(0x1ddab8, void, Slot_Destroy, (u32 arr, u32 entry)) {
    const u32 idx = *G<u16>(entry + 8) & 0xff;
    const u32 o = *G<u32>(arr + idx * 4);
    if (o != 0) { vcall(o, 1); *G<u32>(arr + idx * 4) = 0; }
}
// 0x1e6e04: destroys the object a pointer points to and clears the pointer
GFUNC(0x1e6e04, void, Ptr_Destroy, (u32 pp)) {
    const u32 o = *G<u32>(pp);
    if (o != 0) { vcall(o, 1); *G<u32>(pp) = 0; }
}
