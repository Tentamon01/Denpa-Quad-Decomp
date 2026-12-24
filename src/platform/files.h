// The player's own copy of the game, and the save folder.
#pragma once
#include "../ctr/types.h"
#include <vector>
namespace files {
bool open_game(const char* cxi_path);                    // finds the game's file container inside a decrypted .cxi / .3ds
bool whole(const wchar_t* path, std::vector<u8>& out);        // one file of the game by its path ("sound/sound.bcsar"), for tools that run without the game
u32  open_container();                                   // -> file number, 0 if there is none
extern volatile double last_read;      // when something was last read from the game file (platform::time_seconds)
u32  read(u32 file, u64 offset, void* to, u32 size);     // bytes read
u64  size(u32 file);
// Saved data: the console's archives are plain folders in "save" next to the program.
u32  open_archive(u32 id, u32 path_type, const void* path, u32 path_size);         // -> archive number, 0 if it was never made (extra data)
void make_extra(u32 media, u32 id_low, u32 id_high);
u32  open_file(u32 archive, u32 path_type, const void* path, u32 path_size, u32 flags);       // flags: 1 read, 2 write, 4 make it
void make_file(u32 archive, u32 path_type, const void* path, u32 path_size, u64 size);
bool remove_file(u32 archive, u32 path_type, const void* path, u32 path_size);
u32  write(u32 file, u64 offset, const void* from, u32 size);                      // bytes written
u32  link(u32 file);                                                             // a second number for the same file
void close(u32 file);
}
