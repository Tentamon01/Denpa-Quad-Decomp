// Tweens: a value moved from a start to an end over a duration with an easing curve. All the float steps are written in the same order as the original so the results match bit for bit.
#include "stubs.h"
#include "small.h"
#include <cstring>

static u32 bits(float f) { u32 b; memcpy(&b, &f, 4); return b; }

// A tween (0x24 bytes): +4 running, +8 start, +0xc end, +0x10 -> the float it writes, +0x14 duration, +0x18 elapsed, +0x1c time lost per loop, +0x20 easing curve (0..9), +0x21 loops.
// The eased progress for curve `mode` at linear progress u (0..1)
float Tween_Ease(u32 mode, float u) {
    const float one = 1.0f, two = 2.0f, half = 0.5f;
    switch (mode) {
    case 0: return u;
    case 1: return u * u;
    case 2: { const float s0 = u - one; return one - s0 * s0; }
    case 3: {
        if ((s32)bits(u) < 0x3f000000) { const float s0 = u * two; float s1 = s0 * half; return s1 * s0; }
        float s1 = (u - one) * two; const float s2 = one - s1 * s1; return half + s2 * half;
    }
    case 4: { const float s0 = u * u; return s0 * u; }
    case 5: { const float s0 = u - one; const float s3 = s0 * s0; return one + s3 * s0; }
    case 6: {
        if ((s32)bits(u) < 0x3f000000) { const float s0 = u * two; float s1 = s0 * half; s1 = s1 * s0; return s1 * s0; }
        const float s1 = (u - one) * two; const float s3 = s1 * s1; const float s2 = one + s3 * s1; return half + s2 * half;
    }
    case 7: { float s0 = u * u; s0 = s0 * u; return s0 * u; }
    case 8: { const float s0 = u - one; const float s1 = s0 * s0; const float s3 = s1 * s0; return one - s3 * s0; }
    case 9: { const float c = 0.3333333432674408f, three = 3.0f; const float s2 = u - c; const float s1 = s2 * three; return -c + s1 * s2; }
    }
    return u;
}

#ifdef DENPA_ORACLE
#include <cstdio>
static unsigned g_mode_hits[10];
static struct ModeReport { ~ModeReport() { if (getenv("DENPA_OVERRIDE_STATS")) { printf("tween curves used:"); for (int i = 0; i < 10; ++i) printf(" %d:%u", i, g_mode_hits[i]); printf("\n"); } } } g_mode_report;
#endif

// 0x1ff5b8: advances the tween by `dt`; writes the eased value to its target and returns 1, or 0 when it is not running / the curve is unknown
GFUNC(0x1ff5b8, u32, Tween_Update, (u32 t, float dt)) {
    if (*G<u32>(t + 4) == 0) return 0;
    float elapsed = *G<float>(t + 0x18) + dt;
    *G<float>(t + 0x18) = elapsed;
    float u = 0.0f;
    if (!(0.0f > elapsed)) {
        const float dur = *G<float>(t + 0x14);
        u = elapsed / dur;
        if (!((s32)bits(u) < 0x3f800000)) {
            if (*G<u8>(t + 0x21) == 0) {                       // finished: jump to the end value and stop
                *G<float>(*G<u32>(t + 0x10)) = *G<float>(t + 0xc);
                *G<u32>(t + 4) = 0;
                return 1;
            }
            u = u - 1.0f;                                       // loops: carry the overshoot into the next round
            elapsed = elapsed - (dur - *G<float>(t + 0x1c));
            *G<float>(t + 0x18) = elapsed;
        }
    }
    const u32 mode = *G<u8>(t + 0x20);
    if (mode >= 10) return 0;
#ifdef DENPA_ORACLE
    ++g_mode_hits[mode];
#endif
    const float e = Tween_Ease(mode, u);
    const float start = *G<float>(t + 8), end = *G<float>(t + 0xc);
    *G<float>(*G<u32>(t + 0x10)) = start + (end - start) * e;
    *G<u32>(t + 4) = 1;
    return 1;
}
// 0x209d4c: the same through a wrapper function
GFUNC(0x209d4c, u32, Tween_Step, (u32 t, float dt)) { return Tween_Update(t, dt); }

// The vector version (a 3 float value): +4 running, +8 start, +0x14 end, +0x20 -> output (3 floats), +0x24 duration, +0x28 elapsed, +0x2c time lost per loop, +0x30 curve, +0x31 loops.
// 0x1d274c; 0x1cdd50 is a wrapper around it.
GFUNC(0x1d274c, u32, Tween3_Update, (u32 t, float dt)) {
    if (*G<u32>(t + 4) == 0) return 0;
    float elapsed = *G<float>(t + 0x28) + dt;
    *G<float>(t + 0x28) = elapsed;
    float u = 0.0f;
    if (!(0.0f > elapsed)) {
        const float dur = *G<float>(t + 0x24);
        u = elapsed / dur;
        if (!((s32)bits(u) < 0x3f800000)) {
            if (*G<u8>(t + 0x31) == 0) {
                for (u32 i = 0; i < 3; ++i) *G<float>(*G<u32>(t + 0x20) + i * 4) = *G<float>(t + 0x14 + i * 4);
                *G<u32>(t + 4) = 0;
                return 1;
            }
            u = u - 1.0f;
            elapsed = elapsed - (dur - *G<float>(t + 0x2c));
            *G<float>(t + 0x28) = elapsed;
        }
    }
    const u32 mode = *G<u8>(t + 0x30);
    if (mode >= 10) return 0;
    const float e = Tween_Ease(mode, u);
    for (u32 i = 0; i < 3; ++i) {                              // out = (end - start) * e + start, per component
        const float start = *G<float>(t + 8 + i * 4), end = *G<float>(t + 0x14 + i * 4);
        *G<float>(*G<u32>(t + 0x20) + i * 4) = (end - start) * e + start;
    }
    *G<u32>(t + 4) = 1;
    return 1;
}
GFUNC(0x1cdd50, u32, Tween3_Step, (u32 t, float dt)) { return Tween3_Update(t, dt); }
