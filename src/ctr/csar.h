// The game's sound archive (sound/sound.bcsar, CSAR) and the sound files inside it. Standalone PC code: reads the archive from disk and decodes
// waves to 16-bit PCM; no DSP, no 3DS audio services.
//   CSAR  : header, then blocks STRG (names), INFO (tables of sounds / banks / wave archives / groups / players / files), FILE (the file data)
//   CWAR  : a wave archive: INFO lists (offset,size) of CWAV waves inside its own FILE block
//   CWAV  : one wave: INFO (encoding, loop, rate, loop points, channel infos with DSP-ADPCM coefficients), DATA (the samples)
// Layouts were worked out from the data and checked by decoding every wave (see tools/cwav.py, an independent decoder).
#pragma once
#include "types.h"
#include <vector>
#include <string>
struct Wave {
    u32 rate = 0; bool loop = false; u32 loop_start = 0, loop_end = 0;   // loop points and end in samples; loop_end is also the length
    std::vector<s16> pcm[2]; int channels = 0;                           // one vector per channel
};
// one sound's entry in the INFO table
struct SoundInfo { u32 file_id = 0, player_id = 0; u32 kind = 0; /* 0x2201 stream, 0x2202 wave, 0x2203 sequence */ u32 body = 0; /* offset of the kind-specific part, in the archive */ u8 volume = 0; };
// a sequence sound: which sequence file, where to start in it, which banks (the bank table: item ids, file type 3), and which tracks may run
struct SeqSoundInfo { u32 file_id = 0, start_offset = 0, track_mask = 0xffff; std::vector<u32> bank_files; u8 priority = 64; };
struct Csar {
    std::vector<u8> data;
    std::vector<u32> sounds, banks, wave_archives, groups, players, files;   // offsets in `data` of each INFO entry
    std::vector<std::string> names;                                          // STRG: names in item order (the sounds come first, then sets, banks, ...)
    u32 file_block = 0;                                                      // offset of the FILE block's data
};
bool csar_open_data(Csar& c, std::vector<u8> data);
bool csar_open(Csar& c);                                                     // reads romfs/sound/sound.bcsar
// the name of a sound (e.g. "BGM_ILD_ROOT", "SE_SYS_ENTER"), or "" if unknown; and the reverse lookup
const char* csar_sound_name(const Csar& c, u32 sound);
bool csar_find_sound(const Csar& c, const char* name, u32* sound);
bool csar_sound(const Csar& c, u32 sound, SoundInfo& out);
bool csar_sequence_sound(const Csar& c, u32 sound, SeqSoundInfo& out);
// the file id of a wave archive item id (file type 5, index in the wave archive table)
bool csar_archive_file(const Csar& c, u32 item_id, u32* file_id);
// file `file_id`'s bytes inside the archive (internal files only); sets *size
const u8* csar_file(const Csar& c, u32 file_id, u32* size);
// the wave `index` of the wave archive whose file id is `archive_file` (decoded)
bool csar_wave(const Csar& c, u32 archive_file, u32 index, Wave& out);
bool cwav_decode(const u8* w, u32 size, Wave& out);                          // a CWAV on its own
int  cwar_count(const Csar& c, u32 archive_file);
