// The game's data tables (read from the player's own copy of the game) and the table of decompiled functions.
#pragma once
#include "../ctr/types.h"
namespace image {
bool reserve();                          // takes the address range the game's data uses; false if Windows has put something there (then the program starts itself again)
bool load(const char* code_path);        // reads the data into it
const char* name_of(u32 addr);           // decompiled function registered under an original address, or null
void report(const char* why, void* context);   // prints who called whom, by function name
    int places(u32 thread, u32* pcs, int most); void print_places(const u32* pcs, int n);      // where a thread is; its callers
void report_threads();
void install_crash_report();
void watch(u32 address);                 // for tests: reports every place that writes to this address
}
