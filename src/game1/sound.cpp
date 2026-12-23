// Sound player, control side: finding a voice by id, fading it, keeping the voice list sorted by priority.
// A voice (sound object) has three fades, each {start float, target float, duration s32, elapsed s32}: the volume fade at +0x64, a second one at +0x74 and one at +0xa0.
// The mixing itself (what turns voices into samples) is not here: on the PC that is a separate audio backend.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"      // ftos: float to integer as the original does it (a value out of range becomes the largest integer)

// a fade's current value: the target once the elapsed time has reached the duration, else linear from start to target
static float FadeValue(u32 f) {
    const s32 elapsed = *G<s32>(f + 0xc), duration = *G<s32>(f + 8);
    const float start = *G<float>(f), target = *G<float>(f + 4);
    if (elapsed >= duration) return target;
    return ((target - start) * (float)elapsed) / (float)duration + start;
}

// 0x207e9c: takes a node out of an intrusive circular list {count, sentinel{next, prev}}
GFUNC(0x207e9c, void, List_Remove, (u32 list, u32 node)) {
    const u32 next = *G<u32>(node), prev = *G<u32>(node + 4);
    *G<u32>(next + 4) = prev;
    *G<u32>(prev) = next;
    *G<u32>(list) -= 1;
    *G<u32>(node) = 0; *G<u32>(node + 4) = 0;
}
// 0x207710: puts `node` before `pos` in the list and returns the node
GFUNC(0x207710, u32, List_InsertBefore, (u32 list, u32 pos, u32 node)) {
    const u32 prev = *G<u32>(pos + 4);
    *G<u32>(node) = pos; *G<u32>(node + 4) = prev;
    *G<u32>(pos + 4) = node;
    *G<u32>(prev) = node;
    *G<u32>(list) += 1;
    return node;
}

static s32 VoicePriority(u32 voice) {
    s32 p = (s32)*G<u8>(voice + 0x98) + *G<s32>(voice + 0x50);
    return p > 0x7f ? 0x7f : (p < 0 ? 0 : p);
}
// 0x139c90: puts a voice into its owner's list (node at voice+0xe4, list at owner+0xc), before the first voice with a higher priority
GFUNC(0x139c90, void, Voice_Insert, (u32 owner, u32 voice)) {
    const u32 sentinel = owner + 0x10;
    u32 pos = *G<u32>(sentinel);
    if (pos != sentinel) {
        const s32 mine = VoicePriority(voice);
        do {
            if (VoicePriority(pos - 0xe4) > mine) break;
            pos = *G<u32>(pos);
        } while (pos != sentinel);
    }
    List_InsertBefore(owner + 0xc, pos, voice + 0xe4);
}
// 0x139c68: takes the voice out of the list and puts it back in (its priority changed)
GFUNC(0x139c68, void, Voice_Resort, (u32 owner, u32 voice)) {
    List_Remove(owner + 0xc, voice + 0xe4);
    Voice_Insert(owner, voice);
}

// 0x200258: starts fading the voice's volume out over (current volume * frames) ticks. Without frames, or while it is in state 2, the object's own function (slot 4) is used.
GFUNC(0x200258, u32, Voice_FadeOut, (u32 v, s32 frames)) {
    if (frames == 0 || *G<u8>(v + 0x8b) == 2) return vcall(v, 4);
    const float cur = FadeValue(v + 0x64);
    const s32 duration = (s32)ftos(cur * (float)frames);
    *G<float>(v + 0x64) = cur;
    *G<float>(v + 0x68) = 0.0f;
    *G<s32>(v + 0x6c) = duration;
    *G<s32>(v + 0x70) = 0;
    *G<u8>(v + 0x98) = 0;
    if (*G<u32>(v + 0x10) != 0) Voice_Resort(*G<u32>(v + 0x10), v);
    vcall(v, 9);
    *G<u8>(v + 0x87) = 0; *G<u8>(v + 0x8b) = 0; *G<u8>(v + 0x8c) = 0; *G<u8>(v + 0x88) = 1;
    return 1;
}

// 0x264fe0: restarts the second fade (+0x74): with `out` it goes down to 0 (state 1, only from state 0, 1 or 3), otherwise up to 1 (state 3, from state 1, 2 or 3).
// The duration is the distance still to go times `frames` (at least 1).
GFUNC(0x264fe0, void, Voice_SetFade2, (u32 v, u32 out, s32 frames)) {
    const u32 state = *G<u8>(v + 0x8b);
    if (out) { if (state == 2 || state > 3) return; }
    else { if (state == 0 || state > 3) return; }
    const float cur = FadeValue(v + 0x74);
    s32 duration = (s32)ftos(out ? cur * (float)frames : (1.0f - cur) * (float)frames);
    if (duration <= 0) duration = 1;
    *G<float>(v + 0x74) = cur;
    *G<float>(v + 0x78) = out ? 0.0f : 1.0f;
    *G<s32>(v + 0x7c) = duration;
    *G<s32>(v + 0x80) = 0;
    *G<u8>(v + 0x8c) = 0;
    *G<u8>(v + 0x8b) = out ? 1 : 3;
}

// 0x1f90fc: index of the voice with sound id `id` in the player's voice array (ids go through the player's mapping function at +0x52c first); -1 when there is none
GFUNC(0x1f90fc, s32, SoundPlayer_FindVoice, (u32 player, u32 id)) {
    if (*G<u32>(player + 0x52c) != 0) id = fcall(*G<u32>(player + 0x52c), id);
    const u32 base = *G<u32>(*G<u32>(player + 4) + 0x3c);                  // 0x13f378: object reached through a virtual-base offset
    const u32 count = *G<u32>(base + *G<u32>(base + 4));
    if (count <= (id & 0xffff)) return -1;
    const s32 n = *G<s32>(player + 0x504);
    const u32 voices = *G<u32>(player + 0x494);
    for (s32 i = 0; i < n; ++i) {
        const u32 voice = *G<u32>(voices + (u32)i * 4);
        const u32 vid = voice ? *G<u32>(voice + 0x9c) : 0xFFFFFFFFu;
        if (vid == id) return i;
    }
    return -1;
}

// 0x1fb088: fades the voice with that id out (see Voice_FadeOut); 0x1df090: fades its second fade down (Voice_SetFade2 with out = 1)
GFUNC(0x1fb088, u32, Sound_FadeOut, (u32 player, u32 id, s32 frames)) {
    const s32 idx = SoundPlayer_FindVoice(player, id);
    if (idx < 0) return (u32)idx;
    const u32 voice = *G<u32>(*G<u32>(player + 0x494) + (u32)idx * 4);
    if (voice == 0) return 0;
    return Voice_FadeOut(voice, frames);
}
GFUNC(0x1df090, u32, Sound_Fade2Out, (u32 player, u32 id, s32 frames)) {
    const s32 idx = SoundPlayer_FindVoice(player, id);
    if (idx < 0) return (u32)idx;
    const u32 voice = *G<u32>(*G<u32>(player + 0x494) + (u32)idx * 4);
    if (voice == 0) return 0;
    Voice_SetFade2(voice, 1, frames);
    return voice;
}
