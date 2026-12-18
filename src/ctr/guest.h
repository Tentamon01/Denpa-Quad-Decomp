// One source, two builds. The decompiled game code in src/game1 is compiled
//   - standalone (32-bit PC program): guest addresses are real pointers, globals are ordinary variables, callees not decompiled yet are stubs that stop with a message;
//   - as the "oracle" inside the recompilation (-DDENPA_ORACLE): guest addresses are offsets into the emulated memory (G<T>() adds the base), globals live at their
//     original address, and a callee not decompiled yet runs the translated code (guest_call). That lets every function be checked one at a time against the original.
#pragma once
#include "types.h"
#ifdef DENPA_ORACLE
  #include "rt.h"
  #include "override.h"
  inline uintptr_t guest_base() { return (uintptr_t)M; }
#else
  inline uintptr_t guest_base() { return 0; }
#endif
template <class T> inline T* G(u32 addr) { return (T*)(guest_base() + addr); }          // guest address -> pointer
template <class T> inline u32 addr_of(const T* p) { return (u32)((uintptr_t)p - guest_base()); }
// a pointer stored inside a decompiled structure: always 4 bytes, so the structure has the original layout in both builds
template <class T> struct Ptr { u32 v; T* get() const { return G<T>(v); } T* operator->() const { return get(); } bool null() const { return v == 0; } };

// A global variable of the original program at a fixed address: GUEST_GLOBAL(float*, g_frame_time, 0x2ef744) then g_frame_time() is an lvalue.
#ifdef DENPA_ORACLE
  #define GUEST_GLOBAL(T, name, addr) inline T& name() { return *(T*)(guest_base() + (addr)); }
#else
  #define GUEST_GLOBAL(T, name, addr) inline T& name() { static T v{}; return v; }
#endif
void guest_unimplemented(u32 addr);                         // standalone: a function that is not decompiled yet was reached
