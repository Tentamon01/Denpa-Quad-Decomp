// Title scene (vtable 0x2deab8). Names are guesses from behaviour.
#include "title.h"
#include "stubs.h"

// 0x1760f4: once an entry is chosen, hand it to the scene host and report "done"; otherwise advance the menu by the frame time.
GFUNC(0x1760f4, bool, TitleScene_Tick, (TitleScene* t)) {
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
GFUNC(0x176174, bool, TitleScene_Enter, (TitleScene* t)) {
    t->flag_3c8 = 1;
    t->flag_3fe = 0;
    if (sub_277520(g_app_state()) != 0) return false;
    sub_28B634(addr_of(t));
    return true;
}

// number of non-null entries among the 5 words at p
static u32 count_set(const u32* p) { u32 n = 0; for (int i = 0; i < 5; ++i) if (p[i]) ++n; return n; }

// 0x175c18: per-frame update. Polls the menu sub-object, remembers a newly chosen entry, and when the entry list has emptied out (and nothing is chosen)
// raises flag_3fd, which fires the "page turn" (0x163178). Finally tells the menu list whether the scene is idle.
GFUNC(0x175c18, u32, TitleScene_Update, (TitleScene* t)) {
    bool busy = sub_1DC580(addr_of(t) + 0x3b0) != 0;
    const u32 chosen = sub_1DC564();
    if (chosen != 0xFFFFFFFFu) t->selected = (s32)chosen;
    if (t->flag_3fe) {
        if ((count_set(t->list_3b4.get()) | t->count_3b0) == 0) {
            if (t->selected == -1) t->flag_3fd = 1;
            t->flag_3fe = 0;
        }
    }
    if (t->flag_3fd) {
        sub_1E9840(addr_of(t) + 4, 1);
        sub_163178(0);
        t->flag_3fd = 0;
        sub_1E9840(addr_of(t) + 4, 0);
    }
    if ((count_set(t->list_3b4.get()) | t->count_3b0) != 0) busy = true;
    return sub_1ED4F8(g_menu_list(), busy ? 0u : 1u);
}
