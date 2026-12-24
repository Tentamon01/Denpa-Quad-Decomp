// Title scene (vtable 0x2deab8). Names are guesses from behaviour.
#include "title.h"
#include "stubs.h"
#include "small.h"

// 0x1760f4: once an entry is chosen, hand it to the scene host and report "done"; otherwise advance the menu by the frame time.
GFUNC(0x1760f4, bool, TitleScene_Tick, (TitleScene* t)) {
    if (t->selected != -1) {
        Object_SetAndNotify(g_scene_host(), (u32)t->selected, 0);
        return true;
    }
    const float dt = *G<float>(g_frame_time_p());
    HandlePool_UpdateAll(g_menu_list(), dt);
    sub_29805C(addr_of(t) + 4, 0, 0, 0, dt);
    TitleScene_HandleMenu(t);
    return false;
}

// 0x176174: entering the scene: set the two flags, and unless the app state reports something pending, switch to the next scene state (0x28b634).
GFUNC(0x176174, bool, TitleScene_Enter, (TitleScene* t)) {
    t->flag_3c8 = 1;
    t->flag_3fe = 0;
    if (Object_SByte14a(g_app_state()) != 0) return false;
    Scene_StartTransition();
    return true;
}

// number of non-null entries among the 5 words at p
static u32 count_set(const u32* p) { u32 n = 0; for (int i = 0; i < 5; ++i) if (p[i]) ++n; return n; }

// 0x175c18: per-frame update. Polls the menu sub-object, remembers a newly chosen entry, and when the entry list has emptied out (and nothing is chosen)
// raises flag_3fd, which fires the "page turn" (0x163178). Finally tells the menu list whether the scene is idle.
GFUNC(0x175c18, u32, TitleScene_Update, (TitleScene* t)) {
    bool busy = sub_1DC580(addr_of(t) + 0x3b0) != 0;
#if !defined(DENPA_ORACLE) && !defined(DENPA_FUZZ)
    extern void library_title(); library_title();
#endif
    const u32 chosen = ClearPendingSlot();
    if (chosen != 0xFFFFFFFFu) t->selected = (s32)chosen;
    if (t->flag_3fe) {
        if ((count_set(t->list_3b4.get()) | t->count_3b0) == 0) {
            if (t->selected == -1) t->flag_3fd = 1;
            t->flag_3fe = 0;
        }
    }
    if (t->flag_3fd) {
        Fade_Set(addr_of(t) + 4, 1);
        sub_163178(0);
        t->flag_3fd = 0;
        Fade_Set(addr_of(t) + 4, 0);
    }
    if ((count_set(t->list_3b4.get()) | t->count_3b0) != 0) busy = true;
    return HandlePool_Broadcast(g_menu_list(), busy ? 0u : 1u);
}

static const u32 TITLE_VTABLE = 0x2deab8;
static const u32 PACKS[4] = { 0xfb50f315, 0x570c7bf7, 0x38c1b821, 0x49c917b7 };   // resource packs the scene needs (RomFS files FB50F315, 570C7BF7, 38C1B821, 49C917B7)

// 0x1761b8: constructor. (r5 on entry is the allocator pool the scene factory 0x144340 was called with.)
GFUNC_R5(0x1761b8, TitleScene*, TitleScene_Create, (TitleScene* self)) {
    const u32 pool = hidden_r5();
    self->vtable = vtable_addr(TITLE_VTABLE);
    u32 base = sub_29824C(addr_of(self) + 4);
    TitleScene* t = G<TitleScene>(SmallList_Init(base + 0x3ac) - 0x3b0);
    t->obj_3dc = 0; t->obj_3e0 = 0; t->selected = -1; t->obj_3e4 = 0;
    t->flag_3fc = 0; t->flag_3fd = 0; t->flag_3fe = 0;
    const u32 host_mode = G<SceneHost>(g_scene_host())->mode;
    bool from_save = host_mode != 0;
    if (host_mode == 2) t->flag_3fc = 1;
    for (int i = 0; i < 4; ++i) Forward_2ef990(g_pack_loader(), PACKS[i]);
    sub_2969F0(addr_of(t) + 4);
    Object_CacheFloat(addr_of(t) + 4);
    u32 p = Game_Alloc_B(0x88);
    if (p) p = sub_29D1E8(p, addr_of(t) + 4, (u32)(s32)(s8)t->flag_3fc);
    t->obj_3dc = p;
    p = Game_Alloc_B(0x74);
    if (p) p = sub_160CA4(p, addr_of(t) + 4);
    t->obj_3e0 = p;
    p = Game_Alloc_B(0x124);
    if (p) p = PageList_Ctor(p, addr_of(t) + 4);
    t->obj_3e4 = p;
    t->menu_3e8 = HandlePool_Add(g_menu_list(), t->obj_3dc, 0);
    t->menu_3ec = HandlePool_Add(g_menu_list(), t->obj_3e0, 0);
    t->menu_3f0 = HandlePool_Add(g_menu_list(), t->obj_3e4, 0);
    t->page_3f4 = 1;
    if (from_save) {
        t->page_3f4 = 0;
    } else if (*G<u32>(Table_EntryAddr(g_scene_host(), 1)) == 3) {
        const u32 app = *G<u32>(g_app());
        if (*G<u16>(app + 0x1108) != 1 && Flag23_IsSet(app, 2) != 0 && Global_GetFlagB() == 0) t->page_3f4 = 2;
    }
    if (*G<u32>(Table_EntryAddr(g_scene_host(), 1)) == 3) {
        const u32 app = *G<u32>(g_app());
        if (*G<u16>(app + 0x1108) == 0xd) {
            if (Flag23_IsSet(app, 2) != 0 && App_Field28(app + 0x3fc) == 0x37) t->page_3f4 = 2;
            else t->page_3f4 = 1;
        }
    }
    const u32 page_obj = (&t->menu_3e8)[t->page_3f4];
    HandlePool_Begin(g_menu_list(), page_obj, 1);
    HandlePool_Start(g_menu_list(), page_obj, 0);
    u32 arg_w = 0, arg_h = 0, arg_flag = 0;          // arguments of the final 0x1f7aa8 call
    bool use_ui_object; u32 threshold;
    if (!from_save) {
        sub_16A67C(addr_of(t) + 0x3b0, addr_of(t) + 4, addr_of(t), t->obj_3e0, 0.0f, 0.0f, t->obj_3e4, 0);
        if ((count_set(t->list_3b4.get()) | t->count_3b0) == 0) t->flag_3fd = 1;
        else t->flag_3fe = 1;
        use_ui_object = (t->page_3f4 == 2); threshold = 6;
    } else {
        use_ui_object = true; threshold = 2;
    }
    if (use_ui_object) {
        UiObject* o = G<UiObject>(g_ui_object());
        s32 idx = -1;
        if (*o->p4.get() > threshold) { o->f0c = threshold; o->b14 = 1; idx = (s32)threshold; }
        const u32 r = Cursor_ElementAddr(addr_of(o), idx);
        o->f10 = r;
        arg_h = *G<u16>(r + 2);
        arg_w = *G<u16>(r);
        if (arg_h != 0) {
            const u32 m = *G<u32>(Table_EntryAddr(g_scene_host(), 1));
            if (m == 5 || m == 8 || m == 9) arg_flag = 1;
        }
    }
    sub_1F7AA8(arg_w, arg_h, arg_flag, 0, 0.5f);
    App_SetTargetFps(g_ui(), 0x3c);
    sub_1F6CE8(g_ui(), 0x1e, 0, 0, -1.0f, -1.0f);
    Ui_SelectElement(3);
    Global_SetFlagA(0);
    return t;
}

// 0x1765cc: deleting destructor (vtable slot 1): releases what the constructor loaded, then frees the memory.
GFUNC(0x1765cc, void, TitleScene_Destroy, (TitleScene* t)) {
    t->vtable = vtable_addr(TITLE_VTABLE);
    Ui_SelectElement1();
    App_SetTargetFps(g_ui(), 0x1e);
    sub_296B0C(addr_of(t) + 4);
    sub_1ED230(g_menu_list());
    const bool keep_sound = t->selected == 3 && App_Field2d(*G<u32>(g_app()) + 0x3fc) == 0xd;
    if (!keep_sound) {
        sub_1E1674(0);
        sub_1ECB78(g_sound(), 0, 0);
    }
    sub_20DC54(g_2ef708());
    for (int i = 3; i >= 0; --i) Pack_Release(g_pack_loader(), PACKS[i]);
    Game_Free(SmallList_Destroy(addr_of(t) + 0x3b0) - 0x3ac - 4);
}

// 0x175d74: reads what the player did on the current page and turns it into the chosen entry (t->selected), then updates the UI object.
// Page 0 is the main menu, pages 1 and 2 are sub menus; the page object's state 1, 2, 3 says what the player did on it.
GFUNC(0x175d74, void, TitleScene_HandleMenu, (TitleScene* t)) {
    enum { SEL_BACK = 3, SEL_QUIT = 0xf, SEL_NEW = 5 };
    if (HandlePool_CallSlot10(g_menu_list(), (&t->menu_3e8)[t->page_3f4]) == 0) return;
    auto ui_update = [&] {                                                           // 0x176088
        UiObject* ui = G<UiObject>(g_ui_object());
        s32 idx = -1;
        if (*ui->p4.get() > (u32)t->selected) { ui->f0c = (u32)t->selected; ui->b14 = 1; idx = t->selected; }
        const u32 r = Cursor_ElementAddr(addr_of(ui), idx);
        ui->f10 = r;
        static const float UI_SCALE = 0.3f;                                          // float at 0x2d1b38
        Bgm_Update(*G<u16>(r), UI_SCALE);
    };
    auto check_back = [&] {                                                          // 0x176070
        if (App_Field2d(g_app() + 0x3fc) == 0xd) return;
        ui_update();
    };
    auto after_state = [&] {                                                         // 0x17605c
        if (t->selected == -1) return;
        if (t->selected != SEL_BACK) { ui_update(); return; }
        check_back();
    };
    auto go_page = [&](u32 page) { sub_1DC3B8(addr_of(t), page); after_state(); };   // 0x176030 (page 1), 0x176050 (page 0)
    auto choose_back = [&] { t->selected = SEL_BACK; check_back(); };                // 0x176048

    switch (t->page_3f4) {
    case 0: {
        const u8 v = G<PageObject>(t->obj_3dc)->state;
        if (v == 1) { choose_back(); return; }
        if (v == 2) { t->selected = SEL_QUIT; ui_update(); return; }
        if (v == 3) {
            if (t->flag_3fc != 0) { t->selected = SEL_QUIT; ui_update(); return; }
            const u32 app = g_app();
            if (App_Counter(8) == 5 && App_Field25(app) != 3 && App_FlagPair(app, 0x102) == 0) {
                Inventory_Add(app, 0x102, 1);
                Inventory_Add(app, 0x103, 1);
                Inventory_Add(app, 0x23, 1);
            }
            if (App_Counter(4) >= 3 && App_FlagPair(app, 0x106) == 0) Inventory_Add(app, 0x106, 1);
            if (App_Counter(7) >= 3 && App_FlagBit(app, 0x22) == 0) Inventory_Add(app, 0x22, 1);
            if (App_Counter(9) >= 3 && App_FlagBit(app, 0x24) == 0) Inventory_Add(app, 0x24, 1);
            if ((Object_Lookup(app, 0x47) >= 2 || Object_Lookup(app, 0x48) >= 2) && App_FlagBit(app, 0x25) == 0) Inventory_Add(app, 0x25, 1);
            if (sub_16A67C(addr_of(t) + 0x3b0, addr_of(t) + 4, addr_of(t), t->obj_3e0, 0.0f, 0.0f, t->obj_3e4, 1) != 0) {
                t->selected = SEL_NEW; go_page(1); return;
            }
        }
        if (t->selected == SEL_QUIT) { ui_update(); return; }                        // 0x175fb4
        if (t->selected != SEL_BACK) { go_page(1); return; }
        check_back();
        return;
    }
    case 1: {
        PageObject* o = G<PageObject>(t->obj_3e0);
        if (o->state == 1) { go_page(0); return; }
        if (o->state == 2) sub_1DC3B8(addr_of(t), 2);
        else if (o->state == 3) t->selected = (s32)o->value_44;
        after_state();
        return;
    }
    case 2: {
        const u8 v = *G<u8>(t->obj_3e4 + 0xed);
        if (v == 1) go_page(1);
        else if (v == 2) choose_back();
        else if (v == 3) go_page(0);
        else after_state();
        return;
    }
    default: after_state(); return;
    }
}

GVTABLE_SLOT(0x2deab8, 1, TitleScene_Destroy)
GVTABLE_SLOT(0x2deab8, 4, TitleScene_Update)
GVTABLE_SLOT(0x2deab8, 5, TitleScene_Tick)
GVTABLE_SLOT(0x2deab8, 6, TitleScene_Enter)
