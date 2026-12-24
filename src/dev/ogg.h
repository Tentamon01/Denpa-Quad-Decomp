// An Ogg Vorbis encoder, written for this project (format: the public Vorbis I and Ogg specifications). Not made for speed or the last kilobyte: one block size, and codebooks fitted to each recording.
#pragma once
#include "../ctr/types.h"
#include <vector>
namespace ogg {
// 16-bit samples, interleaved, 1 or 2 channels; quality 0 (small) to 10 (large)
std::vector<u8> encode(const s16* pcm, u32 frames, int channels, u32 rate, float gain = 1, int quality = 2);
bool from_wav(const wchar_t* wav, const wchar_t* out, bool louder);      // louder: brings a quiet recording up. The .wav may have been cut off by a crash.
}
