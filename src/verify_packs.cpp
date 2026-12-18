// `denpa_decomp1.exe --verify-packs <data dir>`: opens every pack in romfs and decodes every resource; each must come out at its recorded size.
#define _CRT_SECURE_NO_WARNINGS
#include "ctr/pack.h"
#include "platform/platform.h"
#include <windows.h>
#include <string>
#include <cstring>
#include <cstdlib>
#include <cstdio>
static u32 crc32(const std::vector<u8>& d) { u32 c = 0xFFFFFFFFu; for (u8 b : d) { c ^= b; for (int k = 0; k < 8; ++k) c = (c >> 1) ^ (0xEDB88320u & (0u - (c & 1))); } return ~c; }
int verify_packs(const char* root, bool print_crc) {
    platform::set_data_root(root);
    std::string pat = std::string(root) + "/romfs/*"; WIN32_FIND_DATAA fd; HANDLE h = FindFirstFileA(pat.c_str(), &fd);
    unsigned packs = 0, res = 0, bad = 0; unsigned long long bytes = 0;
    if (h != INVALID_HANDLE_VALUE) do {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY || strlen(fd.cFileName) != 8) continue;
        Pack pk; if (!pack_open((u32)strtoul(fd.cFileName, nullptr, 16), pk)) { printf("not a pack: %s\n", fd.cFileName); continue; }
        ++packs;
        for (const PackEntry& e : pk.entries) {
            std::vector<u8> out; ++res;
            if (!pack_load(pk, e, out) || out.size() != e.unpacked_size) { ++bad; if (bad < 20) printf("BAD %s resource %08x comp %u: got %zu expected %u\n", fd.cFileName, e.id, e.compression, out.size(), e.unpacked_size); }
            else { bytes += out.size(); if (print_crc) printf("crc %s %08x %08x\n", fd.cFileName, e.id, crc32(out)); }
        }
    } while (FindNextFileA(h, &fd));
    printf("%u packs, %u resources, %u bad, %llu bytes unpacked\n", packs, res, bad, bytes);
    return bad ? 1 : 0;
}
