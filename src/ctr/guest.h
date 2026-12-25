// One source, two builds. The decompiled game code in src/game1 is compiled
//   - standalone (32-bit PC program): guest addresses are real pointers, globals are ordinary variables, callees not decompiled yet are stubs that stop with a message;
//   - as the "oracle" inside the recompilation (-DDENPA_ORACLE): guest addresses are offsets into the emulated memory (G<T>() adds the base), globals live at their
//     original address, and a callee not decompiled yet runs the translated code (guest_call). That lets every function be checked one at a time against the original.
#pragma once
#include "types.h"
#include <cstdlib>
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
  #define GUEST_GLOBAL(T, name, addr) inline T& name() { return *(T*)(uintptr_t)(addr); }      // the game's data is loaded where the program expects it (platform/image.cpp)
#endif
void guest_unimplemented(u32 addr);
#ifndef DENPA_ORACLE
// Results a function has besides the one it returns (the other floats of a vector, the upper half of a 64-bit number): the function stores them right before it returns, its caller reads them right after
struct ExtraResults { u32 r0, r1; float s0, s1, s2, s3; u32 r2; };
inline thread_local ExtraResults xr{};
// Function pointers in the game's data are addresses of the original program; they stand for the PC functions registered under them (GFUNC, SYS).
// Every function is reachable with the same list of parameters, whatever its own are: whole numbers and floats in the order of the generated functions.
typedef u32 (*GuestFn)(u32, u32, u32, u32, float, float, u32, u32, float, float, u32, u32, float, float, u32, u32, float, float, u32, u32, u32);
struct FnReg { FnReg(u32 addr, GuestFn fn, const char* name); };
GuestFn fn_lookup(u32 addr);                          // stops the program with a message if that function is not decompiled yet
inline u32 fn_call(u32 fn, u32 r0 = 0, u32 r1 = 0, u32 r2 = 0, u32 r3 = 0, float f0 = 0, float f1 = 0, u32 a4 = 0, u32 a5 = 0, float f2 = 0, float f3 = 0, u32 a6 = 0, u32 a7 = 0, float f4 = 0, float f5 = 0,
                   u32 a8 = 0, u32 a9 = 0, float f6 = 0, float f7 = 0, u32 a10 = 0, u32 a11 = 0, u32 a12 = 0) { return fn_lookup(fn)(r0, r1, r2, r3, f0, f1, a4, a5, f2, f3, a6, a7, f4, f5, a8, a9, f6, f7, a10, a11, a12); }
#include <tuple>
#include <type_traits>
template <class T> inline T fn_arg(const u32* i, const float* f, int& ni, int& nf) {
    if constexpr (std::is_floating_point_v<T>) return (T)f[nf++];
    else if constexpr (std::is_pointer_v<T>) return (T)(uintptr_t)i[ni++];
    else return (T)i[ni++];
}
template <auto F> struct FnThunk;
template <class R, class... A, R (*F)(A...)> struct FnThunk<F> {
    static u32 call(u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12) {
        const u32 i[16] = {r0, r1, r2, r3, a4, a5, a6, a7, a8, a9, a10, a11, a12};      // (the few functions with more are only called directly)
        const float f[8] = {f0, f1, f2, f3, f4, f5, f6, f7}; int ni = 0, nf = 0; (void)i; (void)f; (void)ni; (void)nf;
        std::tuple<A...> args{fn_arg<A>(i, f, ni, nf)...};
        if constexpr (std::is_void_v<R>) { std::apply(F, args); return 0; }
        else if constexpr (std::is_floating_point_v<R>) { xr.s0 = (float)std::apply(F, args); return 0; }
        else if constexpr (std::is_pointer_v<R>) return (u32)(uintptr_t)std::apply(F, args);
        else return (u32)std::apply(F, args);
    }
};
#endif

// Scratch space for a local variable whose address is passed to a callee (in the oracle the callee is translated code and needs a guest address, not a host stack address).
#ifdef DENPA_ORACLE
inline u32 scratch_addr(int slot) { return g_ov_cpu->r[13] + (u32)slot * 16u; }   // inside the 0x100 byte frame ov_invoke reserves below the caller's sp
#else
inline u32 scratch_addr(int slot) { static thread_local u32 buf[16][4]; return (u32)(uintptr_t)buf[slot & 15]; }
#endif


#ifndef DENPA_ORACLE
namespace os { extern volatile s32 best_waiting; void give_way_to_better(); }      // platform/os.h
#endif

// The local variables of a machine-generated function that live in memory (their address is taken or they are stack arguments of a callee): one block per activation, so
// nested generated functions never share it (`incoming`: how many of the bytes, at the top, are copies of the function's own stack arguments). Oracle: below the guest stack pointer (leaving the 0x100 bytes scratch_addr uses free); standalone: a small stack of its own.
struct Frame {
    u32 addr;
#ifdef DENPA_ORACLE
    CPU* c; u32 sp;
  #ifdef DENPA_FUZZ       // tools/fuzz.py: exactly where the original has its frame, so addresses and unwritten locals are the same on both sides
    explicit Frame(u32 size, u32 incoming = 0) : c(g_ov_cpu), sp(c->r[13]) { addr = sp + 0x100 - (size - incoming); }
  #else
    explicit Frame(u32 size, u32 incoming = 0) : c(g_ov_cpu), sp(c->r[13]) { c->r[13] = (sp - ((size + 7) & ~7u)) - 0x100; addr = c->r[13] + 0x100; }
  #endif
    ~Frame() { c->r[13] = sp; }
#else
    struct Area { alignas(8) u8 mem[256 * 1024]; u32 top = sizeof(mem); };
    static Area& area() { static thread_local Area a; return a; }
    u32 old;
    explicit Frame(u32 size, u32 incoming = 0) : old(area().top) { if (os::best_waiting != 0x7fffffff) os::give_way_to_better(); Area& a = area(); size = (size + 7) & ~7u; if (size > a.top) abort(); a.top -= size; addr = (u32)(uintptr_t)(a.mem + a.top); }
    ~Frame() { area().top = old; }
#endif
    Frame(const Frame&) = delete; Frame& operator=(const Frame&) = delete;
    operator u32() const { return addr; }
};

// Virtual calls. In the oracle a vtable is the original guest address and a call goes to whatever function (translated or decompiled) the guest vtable holds.
// In the standalone a vtable is a table of PC function pointers: GVTABLE_SLOT registers one slot of the table that stands for the original vtable at `guest_vt`.
#ifdef DENPA_ORACLE
  inline u32 vtable_addr(u32 guest_vt) { return guest_vt; }
  #define GVTABLE_SLOT(guest_vt, slot, func)
  inline u32 vcall(u32 obj, u32 slot, u32 a1 = 0, u32 a2 = 0, u32 a3 = 0) {
      const u32 vt = *G<u32>(obj), fn = *G<u32>(vt + slot * 4);
      return guest_call(fn, obj, a1, a2, a3, 0.0f, 0.0f, 0, 0);
  }
  inline u32 vcallf(u32 obj, u32 slot, float f) {                       // virtual call with one float argument
      const u32 vt = *G<u32>(obj), fn = *G<u32>(vt + slot * 4);
      return guest_call(fn, obj, 0, 0, 0, f, 0.0f, 0, 0);
  }
#else
  inline u32 vtable_addr(u32 guest_vt) { return guest_vt; }
  #define GVTABLE_SLOT(guest_vt, slot, func)
  inline u32 vcall(u32 obj, u32 slot, u32 a1 = 0, u32 a2 = 0, u32 a3 = 0) { return fn_call(*G<u32>(*G<u32>(obj) + slot * 4), obj, a1, a2, a3); }
  inline u32 vcallf(u32 obj, u32 slot, float f) { return fn_call(*G<u32>(*G<u32>(obj) + slot * 4), obj, 0, 0, 0, f); }
#endif


// Calls a function through a stored function pointer (a callback field of a structure). Oracle: the pointer is a guest address; standalone: a PC function pointer.
// Calls that also pass floats or stack arguments, in the fixed order of the generated functions (a1..a3, f0, f1, a4, a5, f2, f3, a6, a7, ...)
#ifdef DENPA_ORACLE
  template <class... A> inline u32 vcallx(u32 obj, u32 slot, A... a) { return guest_call(*G<u32>(*G<u32>(obj) + slot * 4), obj, a...); }
  template <class... A> inline u32 fcallx(u32 fn, A... a) { return guest_call(fn, a...); }
#else
  template <class... A> inline u32 vcallx(u32 obj, u32 slot, A... a) { return fn_call(*G<u32>(*G<u32>(obj) + slot * 4), obj, a...); }
  template <class... A> inline u32 fcallx(u32 fn, A... a) { return fn_call(fn, a...); }
#endif
#ifdef DENPA_ORACLE
  inline u32 fcall(u32 fn, u32 a0 = 0, u32 a1 = 0, u32 a2 = 0, u32 a3 = 0) { return guest_call(fn, a0, a1, a2, a3, 0.0f, 0.0f, 0, 0); }
#else
  inline u32 fcall(u32 fn, u32 a0 = 0, u32 a1 = 0, u32 a2 = 0, u32 a3 = 0) { return fn_call(fn, a0, a1, a2, a3); }
#endif


// The address of a decompiled function as a value stored in data (a callback passed to another function). Oracle: the original guest address; standalone: the PC function.
#ifdef DENPA_ORACLE
  #define GUEST_FN(addr, func) ((u32)(addr))
#else
  #define GUEST_FN(addr, func) ((u32)(addr))
#endif

inline u32& hidden_r5() { static u32 v = 0; return v; }   // value of r5 the caller left for the callee (an allocator pool in the scene factory)

// A decompiled function with its original address:  GFUNC(0x1760f4, bool, TitleScene_Tick, (TitleScene* t)) { ... }
// Standalone: an ordinary function. Oracle build: the same function plus an automatic override registration that reads the arguments from the guest registers
// (ints/enums/pointers from r0-r3 in order, floats from s0...) and puts the result in r0 (or s0 for float).
#ifdef DENPA_ORACLE
  #include <tuple>
  #include <type_traits>
  template <class T> inline T ov_arg(CPU& c, int& ri, int& fi) {
      if constexpr (std::is_floating_point_v<T>) return (T)c.s.f[fi++];
      else if constexpr (std::is_pointer_v<T>) return G<std::remove_pointer_t<T>>(c.r[ri++]);
      else { const int k = ri++; return (T)(k < 4 ? c.r[k] : *G<u32>(c.r[13] + 4u * (u32)(k - 4))); }     // the fifth and later integers are on the stack
  }
  template <class R, class... A> inline void ov_invoke(CPU& c, R (*f)(A...)) {
      int ri = 0, fi = 0; static_assert((0 + ... + (std::is_floating_point_v<A> ? 0 : 1)) <= 16 && (0 + ... + (std::is_floating_point_v<A> ? 1 : 0)) <= 16, "too many arguments for the override shim");
      std::tuple<A...> args{ov_arg<A>(c, ri, fi)...};
      c.r[13] -= 0x100;                                  // scratch frame (scratch_addr); callees run below it
      if constexpr (std::is_void_v<R>) std::apply(f, args);
      else if constexpr (std::is_floating_point_v<R>) c.s.f[0] = (float)std::apply(f, args);
      else if constexpr (std::is_pointer_v<R>) c.r[0] = addr_of(std::apply(f, args));
      else c.r[0] = (u32)std::apply(f, args);
      c.r[13] += 0x100; g_ov_ret_float = std::is_floating_point_v<R>;
      c.pc = c.r[14];
  }
  #define GFUNC(addr, ret, name, args) ret name args; \
      static void name##_shim(CPU& c) { ov_invoke(c, &name); } \
      static struct name##_reg { name##_reg() { override_register(addr, name##_shim, #name); } } name##_reg_instance; \
      ret name args
  // machine-generated functions: the body is name##_impl; `name` itself (auto.h) goes through the guest dispatcher, so every function can be switched and checked on its own
  template <u32 A> struct Extra { static constexpr int mask = 0; };                 // which extra results the function at address A has (bit 0..5: r0 r1 s0 s1 s2 s3)
  #define EXTRA_RESULTS(addr, m) template <> struct Extra<addr> { static constexpr int mask = m; };
  inline void ov_extra(CPU& c, int m) { if (m & 1) c.r[0] = xr.r0; if (m & 2) c.r[1] = xr.r1; if (m & 4) c.s.f[0] = xr.s0; if (m & 8) c.s.f[1] = xr.s1; if (m & 16) c.s.f[2] = xr.s2; if (m & 32) c.s.f[3] = xr.s3; }
  #define GFUNC_AUTO(addr, ret, name, args) ret name##_impl args; \
      static void name##_shim(CPU& c) { ov_invoke(c, &name##_impl); ov_extra(c, Extra<addr>::mask); } \
      static struct name##_reg { name##_reg() { override_register(addr, name##_shim, #name); } } name##_reg_instance; \
      ret name##_impl args
  struct QuietCalls { bool old = g_ov_quiet; QuietCalls() { g_ov_quiet = true; } ~QuietCalls() { g_ov_quiet = old; } };
  #define HAND(call) ([&] { QuietCalls q_; return call; }())        // a generated function calls a hand-decompiled one
  // same, for a function that (through the compiler) reads r5 as left by its caller: the value is made available as hidden_r5()
  #define GFUNC_R5(addr, ret, name, args) ret name args; \
      static void name##_shim(CPU& c) { hidden_r5() = c.r[5]; ov_invoke(c, &name); } \
      static struct name##_reg { name##_reg() { override_register(addr, name##_shim, #name); } } name##_reg_instance; \
      ret name args
#else
  #define EXTRA_RESULTS(addr, m)
  #define GFUNC(addr, ret, name, args) ret name args; static FnReg name##_reg((addr), &FnThunk<&name>::call, #name); ret name args
  #define GFUNC_AUTO(addr, ret, name, args) ret name args; static FnReg name##_reg((addr), &FnThunk<&name>::call, #name); ret name args
  #define HAND(call) (call)
  #define GFUNC_R5(addr, ret, name, args) ret name args; static FnReg name##_reg((addr), &FnThunk<&name>::call, #name); ret name args
#endif                         // standalone: a function that is not decompiled yet was reached
