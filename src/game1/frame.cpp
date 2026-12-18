// 0x20d830 in the original program.
#include "engine.h"
GFUNC(0x20d830, bool, FrameRateIs60, (App* app)) {
    if (!app->active) return false;
    if (!app->has_rate_override) return true;
    return app->target_fps == 60;
}
