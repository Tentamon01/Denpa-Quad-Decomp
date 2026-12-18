// Title scene (vtable 0x2deab8). Names are guesses from behaviour.
#include "title.h"
#include "stubs.h"

// 0x1760f4: once an entry is chosen, hand it to the scene host and report "done"; otherwise advance the menu by the frame time.
bool TitleScene_Tick(TitleScene* t) {
    if (t->selected != -1) {
        sub_1ED154(g_scene_host(), (u32)t->selected, 0);
        return true;
    }
    const float dt = *G<float>(g_frame_time_p());
    sub_1ED494(g_menu_list(), 0, 0, 0, dt);
    sub_29805C(addr_of(t) + 4, 0, 0, 0, dt);
    sub_175D74(addr_of(t));
    return false;
}

// 0x176174: entering the scene: set the two flags, and unless the app state reports something pending, switch to the next scene state (0x28b634).
bool TitleScene_Enter(TitleScene* t) {
    t->flag_3c8 = 1;
    t->flag_3fe = 0;
    if (sub_277520(g_app_state()) != 0) return false;
    sub_28B634(addr_of(t));
    return true;
}
