#ifndef DENPA_ORACLE
#include "image.h"
#include "../game.h"
#include "../ctr/guest.h"
#include <windows.h>
#include <dbghelp.h>
#include <tlhelp32.h>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#pragma comment(lib, "dbghelp.lib")
// Original layout (game 1): program 0x100000, constant data 0x2d0000, variables 0x2e8000, then 0x4aae4 bytes that start as zero.
static const u32 LO = 0x100000; using game::FILE_SIZE; using game::ALL; using game::CODE_END;
static GuestFn g_fn[(CODE_END - LO) / 4]; static const char* g_name[(CODE_END - LO) / 4];
FnReg::FnReg(u32 addr, GuestFn fn, const char* name) { if (addr >= LO && addr < CODE_END) { g_fn[(addr - LO) / 4] = fn; g_name[(addr - LO) / 4] = name; } }
const char* image::name_of(u32 a) { return a >= LO && a < CODE_END ? g_name[(a - LO) / 4] : nullptr; }
// the game puts its heaps from 0x08000000 on: that range is kept free for it, too
static bool settings_pages() {
    u8* p = (u8*)VirtualAlloc((void*)(uintptr_t)0x1FF80000, 0x2000, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE); if (!p) return false;
    p[0x1004] = 1;       // which machine: a normal one (2 would be a developer's)
    p[0x1086] = 1;       // "these values are ready": game 2 waits for it
    return true;
}
bool image::reserve() { return VirtualAlloc((void*)(uintptr_t)LO, ALL, MEM_RESERVE, PAGE_READWRITE) != nullptr && VirtualAlloc((void*)(uintptr_t)0x08000000, 0x04000000, MEM_RESERVE, PAGE_READWRITE) != nullptr
    && (GAME == 1 || VirtualAlloc((void*)(uintptr_t)0x0E000000, 0x02000000, MEM_RESERVE, PAGE_READWRITE) != nullptr)      // stacks of threads (game 2)
    && VirtualAlloc((void*)(uintptr_t)0x1F000000, 0x600000, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE) != nullptr      // (the game keeps some textures at these addresses)
    && settings_pages(); }      // (the last: two pages where the console shows its settings; all zero: no 3D, sound in mono)
bool image::load(const char* path) {
    if (!VirtualAlloc((void*)(uintptr_t)LO, ALL, MEM_COMMIT, PAGE_READWRITE)) return false;
    FILE* f = fopen(path, "rb"); if (!f) return false;
    const size_t n = fread((void*)(uintptr_t)LO, 1, FILE_SIZE, f); fclose(f);
    return n == FILE_SIZE;
}
static void walk(void* ctx);
void image::report(const char* why, void* ctx) {
    fprintf(stderr, "%s\n", why); static LONG once = 0; if (InterlockedExchange(&once, 1)) return; walk(ctx);
}
void image::report_threads() {      // what every thread is doing
    const HANDLE n = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0); THREADENTRY32 t{sizeof t};
    for (BOOL k = Thread32First(n, &t); k; k = Thread32Next(n, &t)) {
        if (t.th32OwnerProcessID != GetCurrentProcessId() || t.th32ThreadID == GetCurrentThreadId()) continue; const HANDLE h = OpenThread(THREAD_ALL_ACCESS, FALSE, t.th32ThreadID); CONTEXT c{}; c.ContextFlags = CONTEXT_FULL;
        SuspendThread(h); GetThreadContext(h, &c); ResumeThread(h); fprintf(stderr, "thread %lu\n", t.th32ThreadID); walk(&c);
    }
}
int image::places(u32 thread, u32* pcs, int most) {
    const HANDLE h = OpenThread(THREAD_ALL_ACCESS, FALSE, thread); if (!h) return 0; CONTEXT c{}; c.ContextFlags = CONTEXT_FULL; int n = 0; SuspendThread(h);
    if (GetThreadContext(h, &c)) { pcs[n++] = c.Eip; const u32* bp = (const u32*)c.Ebp; MEMORY_BASIC_INFORMATION mi;
        while (n < most && VirtualQuery(bp, &mi, sizeof mi) && mi.State == MEM_COMMIT && !(mi.Protect & (PAGE_NOACCESS | PAGE_GUARD))) { pcs[n++] = bp[1]; bp = (const u32*)bp[0]; } }
    ResumeThread(h); CloseHandle(h); return n;
}
void image::print_places(const u32* pcs, int n) {
    const HANDLE p = GetCurrentProcess(); static bool ready = false; if (!ready) { SymSetOptions(SYMOPT_UNDNAME | SYMOPT_LOAD_LINES); SymInitialize(p, nullptr, TRUE); ready = true; }
    for (int i = 0, k = 0; i < n && k < 9; ++i) {
        char b[sizeof(SYMBOL_INFO) + 256]; SYMBOL_INFO* s = (SYMBOL_INFO*)b; memset(b, 0, sizeof b); s->SizeOfStruct = sizeof(SYMBOL_INFO); s->MaxNameLen = 255; DWORD64 d = 0;
        if (!SymFromAddr(p, pcs[i], &d, s) || strstr(s->Name, "FnThunk") || strstr(s->Name, "fn_call")) continue;
        fprintf(stderr, " < %.40s", s->Name); ++k;
    }
    fprintf(stderr, "\n");
}
static void walk(void* ctx) {
    const HANDLE p = GetCurrentProcess(); static bool ready = false; if (!ready) { SymSetOptions(SYMOPT_UNDNAME | SYMOPT_LOAD_LINES); SymInitialize(p, nullptr, TRUE); ready = true; }
    CONTEXT c; if (ctx) c = *(CONTEXT*)ctx; else { memset(&c, 0, sizeof c); c.ContextFlags = CONTEXT_FULL; RtlCaptureContext(&c); }
    const u32* bp = (const u32*)c.Ebp; u32 pc = c.Eip; int shown = 0; MEMORY_BASIC_INFORMATION mi;                 // (built with /Oy-: every function keeps its caller's frame)
    for (int i = 0; i < 60 && pc; ++i) {
        const u32 at = pc; if (VirtualQuery(bp, &mi, sizeof mi) && mi.State == MEM_COMMIT && !(mi.Protect & (PAGE_NOACCESS | PAGE_GUARD))) { pc = bp[1]; bp = (const u32*)bp[0]; } else pc = 0;
        char b[sizeof(SYMBOL_INFO) + 256]; SYMBOL_INFO* s = (SYMBOL_INFO*)b; memset(b, 0, sizeof b); s->SizeOfStruct = sizeof(SYMBOL_INFO); s->MaxNameLen = 255; DWORD64 d = 0; IMAGEHLP_LINE64 l{sizeof l}; DWORD ld = 0;
        if (!SymFromAddr(p, at, &d, s)) { fprintf(stderr, "    %08x\n", (u32)at); continue; }
        if (strstr(s->Name, "FnThunk") || strstr(s->Name, "fn_call")) continue;
        const bool hl = SymGetLineFromAddr64(p, at, &ld, &l); const char* fn = hl ? strrchr(l.FileName, '\\') : nullptr;
        ++shown; fprintf(stderr, "    %s  %s:%lu\n", s->Name, fn ? fn + 1 : "", hl ? l.LineNumber : 0);
    }
    if (shown < 4 && ctx) {        // stopped inside a library routine that keeps no frame: look for return addresses on the stack
        const u32 lo = (u32)(uintptr_t)GetModuleHandleW(nullptr), hi = lo + ((IMAGE_NT_HEADERS*)(lo + ((IMAGE_DOS_HEADER*)lo)->e_lfanew))->OptionalHeader.SizeOfImage; int n = 0;
        for (const u32* q = (const u32*)c.Esp; n < 14 && VirtualQuery(q, &mi, sizeof mi) && mi.State == MEM_COMMIT && !(mi.Protect & (PAGE_NOACCESS | PAGE_GUARD)); ++q) {
            char b[sizeof(SYMBOL_INFO) + 256]; SYMBOL_INFO* s = (SYMBOL_INFO*)b; memset(b, 0, sizeof b); s->SizeOfStruct = sizeof(SYMBOL_INFO); s->MaxNameLen = 255; DWORD64 d = 0;
            if (*q >= lo && *q < hi && SymFromAddr(p, *q, &d, s) && !strncmp(s->Name, "sub_", 4)) { IMAGEHLP_LINE64 l{sizeof l}; DWORD ld = 0; const bool hl = SymGetLineFromAddr64(p, *q - 1, &ld, &l); fprintf(stderr, "    ? %s:%lu\n", s->Name, hl ? l.LineNumber : 0); ++n; }
        }
    }
    fflush(stderr);
}
static LONG WINAPI on_crash(EXCEPTION_POINTERS* e) {
    char b[160]; const EXCEPTION_RECORD& r = *e->ExceptionRecord; snprintf(b, sizeof b, "crash %08lx at %p, %s %08x", r.ExceptionCode, r.ExceptionAddress, r.ExceptionInformation[0] ? "writing" : "reading", (u32)r.ExceptionInformation[1]);
    image::report(b, e->ContextRecord);
    if (const char* n = getenv("DENPA_HEAP")) if (FILE* f = fopen(n, "wb")) {      // for tests: the game's heap at the crash
        static const u8 zero[4096] = {}; static const char* base = getenv("DENPA_HEAP_FROM"); const u32 from = base ? strtoul(base, nullptr, 16) : 0x08000000;
        for (u32 page = from; page < from + 0x04000000; page += 4096) { MEMORY_BASIC_INFORMATION m; const void* q = (const void*)(uintptr_t)page; fwrite(VirtualQuery(q, &m, sizeof m) && m.State == MEM_COMMIT ? q : zero, 1, 4096, f); } fclose(f);
    }
    TerminateProcess(GetCurrentProcess(), 4); return EXCEPTION_EXECUTE_HANDLER;
}
// for tests: DENPA_WATCH=<address>: reports every place in the program that writes there (once per place)
static u32 g_watch;
static LONG WINAPI on_write(EXCEPTION_POINTERS* e) {
    if (e->ExceptionRecord->ExceptionCode != EXCEPTION_SINGLE_STEP) return EXCEPTION_CONTINUE_SEARCH;
    static SRWLOCK lock = SRWLOCK_INIT; AcquireSRWLockExclusive(&lock); static u32 seen[64], n = 0; const u32* bp = (const u32*)e->ContextRecord->Ebp; u32 key = e->ContextRecord->Eip;
    for (int i = 0; i < 4 && !IsBadReadPtr(bp, 8); ++i) { key = key * 31 + bp[1]; bp = (const u32*)bp[0]; }
    bool known = n == 64; for (u32 i = 0; i < n; ++i) known |= seen[i] == key;
    if (!known) { seen[n++] = key; fprintf(stderr, "%08x written, now %08x\n", g_watch, *(const u32*)(uintptr_t)g_watch); walk(e->ContextRecord); }
    e->ContextRecord->Dr6 = 0; ReleaseSRWLockExclusive(&lock); return EXCEPTION_CONTINUE_EXECUTION;
}
static DWORD WINAPI watch_threads(void*) {
    for (;; Sleep(20)) {
        const HANDLE n = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0); THREADENTRY32 t{sizeof t};
        for (BOOL k = Thread32First(n, &t); k; k = Thread32Next(n, &t)) {
            if (t.th32OwnerProcessID != GetCurrentProcessId() || t.th32ThreadID == GetCurrentThreadId()) continue; const HANDLE h = OpenThread(THREAD_ALL_ACCESS, FALSE, t.th32ThreadID); if (!h) continue;
            CONTEXT c{}; c.ContextFlags = CONTEXT_DEBUG_REGISTERS; SuspendThread(h); if (GetThreadContext(h, &c) && c.Dr0 != g_watch) { c.Dr0 = g_watch; c.Dr7 = 1 | 1 << 16 | 3 << 18; SetThreadContext(h, &c); } ResumeThread(h); CloseHandle(h);
        }
        CloseHandle(n);
    }
}
void image::watch(u32 address) { const bool first = !g_watch; g_watch = address; if (first) { AddVectoredExceptionHandler(1, on_write); CloseHandle(CreateThread(nullptr, 0, watch_threads, nullptr, 0, nullptr)); } }
void image::install_crash_report() { SetUnhandledExceptionFilter(on_crash); if (const char* w = getenv("DENPA_WATCH")) watch(strtoul(w, nullptr, 16)); }
void guest_unimplemented(u32 addr) { char b[96]; snprintf(b, sizeof b, "not decompiled yet: function %06x", addr); if (game::ERROR_AT && *(u32*)(uintptr_t)game::ERROR_AT) fprintf(stderr, "the game reported error %08x at %08x\n", *(u32*)(uintptr_t)game::ERROR_AT, *(u32*)(uintptr_t)(game::ERROR_AT + 4)); image::report(b, nullptr); TerminateProcess(GetCurrentProcess(), 3); }
GuestFn fn_lookup(u32 a) {
    if (a & 1) a &= ~3u;                                                       // (Thumb code of the original: registered under the multiple of four)
    if (a >= LO && a < CODE_END && !(a & 3) && g_fn[(a - LO) / 4]) return g_fn[(a - LO) / 4];
    guest_unimplemented(a); return nullptr;
}
#endif
