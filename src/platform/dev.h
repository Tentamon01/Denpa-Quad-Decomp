// Where the developer's tools (src/dev, src/local) hook in. Release builds (DENPA_RELEASE=1) are made without those folders: then nothing sets these and all of it is gone.
#pragma once
#include "../ctr/types.h"
namespace dev {
extern bool corrupting;                                  // the game was started for the corruptor: it plays on a copy of the saves
extern void (*start)();                                  // before the game
extern void (*step)();                                   // from the game's own thread, once a step
extern void (*heard)(const s16* stereo, u32 frames, u32 rate);      // every piece of sound the game makes
extern void (*drawn)(u32 address, u32 bytes, int kind);               // what is being drawn: a texture (kind -1) or the points of a model (0 s8, 1 u8, 2 s16, 3 float)
extern bool (*command)(int argc, char** argv, int* result);         // another use of the program than the game; false: not one of these
}
