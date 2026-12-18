// Streamed music files (sound/stream/*.bcstm, CSTM): INFO (stream info, track info, channel infos with the DSP-ADPCM coefficients), SEEK, DATA with
// blocks of `block size` bytes, the channels interleaved block by block.
#pragma once
#include "csar.h"
bool cstm_decode(const u8* file, u32 size, Wave& out);        // the whole stream decoded to 16-bit PCM
bool cstm_load(const char* relative_path, Wave& out);         // e.g. "romfs/sound/stream/BGM_SYS_MAIN.bcstm"
