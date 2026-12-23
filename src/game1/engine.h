// Game 1 engine structures, reconstructed from the machine code. Offsets are the original ones (checked with static_assert).
#pragma once
#include "../ctr/guest.h"
#include <cstddef>
#ifndef DENPA_ORACLE
static_assert(sizeof(void*) == 4, "the standalone build is 32-bit");
#endif
struct App {                       // the main engine object (r4 in the translated frame loop)
    u8    pad0[0x114];
    float nominal_frame_time;      // +0x114  1/60 or 1/30 s; walking and intros advance by speed * this
    u8    has_rate_override;       // +0x118
    u8    pad2;                    // +0x119
    u8    target_fps;              // +0x11a  60, or 30 in battles and dungeons
    u8    pad3[2];                 // +0x11b, +0x11c
    u8    active;                  // +0x11d
};
static_assert(offsetof(App, nominal_frame_time) == 0x114, "App layout");
static_assert(offsetof(App, has_rate_override) == 0x118, "App layout");
static_assert(offsetof(App, target_fps) == 0x11a, "App layout");
static_assert(offsetof(App, active) == 0x11d, "App layout");
bool FrameRateIs60(App* app);
bool SceneBase_Query_A(); bool SceneBase_Query_B();      // 0x28b5bc, 0x28b5e4
