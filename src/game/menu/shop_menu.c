/* ShopMenu, ShopRowList and ShopRowIter. Code from 0x6DAA8C to 0x6E0458 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/menu/card_list_data.h"
#include "game/menu/shop_card_pool_data.h"
#include "game/menu/shop_cart_entry_data.h"
#include "game/menu/shop_item_data.h"
#include "game/menu/shop_notice_value_base_data.h"
#include "game/menu/shop_row_list_data.h"
#include "game/menu/shop_wallet_data.h"
#include "game/model/menu_batter_model_data.h"
#include "game/model/model_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/match/game_root.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/file/file_data.h"
#include "engine/gfx/camera.h"
#include "engine/math/vec.h"
#include "engine/system/scene.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/menu/card_team_menu.h"
#include "game/menu/shop_item_rows.h"
#include "game/menu/shop_menu_lists.h"
#include "game/model/model.h"
#include "game/profile/profile_match.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/save/save_block.h"
#include "game/save/unlocked_extras.h"
#include "game/season/ui/travel_map.h"
#include "game/sound/commentary.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/text_window.h"
#include "engine/math/math.h"
#include "engine/system/main.h"
#include "game/anim/anim.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/arrange/uniform_editor.h"
#include "game/match/hud/runner_boxes.h"
#include "game/match/hud/zone_grid.h"
#include "game/menu/shop_card_throw.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/credits_screen.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/success/success_game_over.h"
#include "game/ui/glyph_text.h"
#include "game/ui/panel.h"

/* 0x9FD0 bytes */
typedef struct ShopMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ u8 pad2938[0x1];
    /* 2939 */ u8 unk2939;
    /* 293A */ u8 unk293A;
    /* 293B */ u8 unk293B;
    /* 293C */ u8 pad293C[0x8];
    /* 2944 */ s32 unk2944;
    /* 2948 */ s32 unk2948;
    /* 294C */ s32 unk294C;
    /* 2950 */ s32 unk2950;
    /* 2954 */ s32 unk2954;
    /* 2958 */ u8 pad2958[0x4];
    /* 295C */ u8 unk295C;
    /* 295D */ u8 unk295D;
    /* 295E */ s16 unk295E;
    /* 2960 */ s16 unk2960;
    /* 2962 */ s16 unk2962;
    /* 2964 */ s32 unk2964;
    /* 2968 */ s16 unk2968;
    /* 296A */ u8 pad296A[0xA];
    /* 2974 */ s16 unk2974;
    /* 2976 */ s16 unk2976;
    /* 2978 */ f32 unk2978;
    /* 297C */ s32 unk297C;
    /* 2980 */ s16 unk2980;
    /* 2982 */ s16 unk2982;
    /* 2984 */ f32 unk2984;
    /* 2988 */ s32 unk2988;
    /* 298C */ u8 pad298C[0x4];
    /* 2990 */ u8 obj2990[0x80];
    /* 2A10 */ u8 obj2A10[0x22C];
    /* 2C3C */ s32 unk2C3C;
    /* 2C40 */ u8 pad2C40[0x110];
    /* 2D50 */ void *unk2D50;
    /* 2D54 */ u8 pad2D54[0x37C];
    /* 30D0 */ Pane pane30D0;
    /* 31AC */ u8 pad31AC[0x4];
    /* 31B0 */ Picture picture31B0;
    /* 32A4 */ u8 pad32A4[0xC];
    /* 32B0 */ Picture picture32B0;
    /* 33A4 */ u8 pad33A4[0xC];
    /* 33B0 */ void *unk33B0;
    /* 33B4 */ u8 pad33B4[0x4];
    /* 33B8 */ void *unk33B8;
    /* 33BC */ u8 pad33BC[0x8];
    /* 33C4 */ s32 unk33C4;
    /* 33C8 */ u8 pad33C8[0x18];
    /* 33E0 */ u8 obj33E0[0x1C0];
    /* 35A0 */ Pane pane35A0;
    /* 367C */ u8 pad367C[0x4];
    /* 3680 */ void *unk3680;
    /* 3684 */ u8 pad3684[0x4];
    /* 3688 */ s32 unk3688;
    /* 368C */ u8 pad368C[0x4];
    /* 3690 */ u8 obj3690[0x200];
    /* 3890 */ void *unk3890;
    /* 3894 */ u8 pad3894[0x4];
    /* 3898 */ void *unk3898;
    /* 389C */ void *unk389C;
    /* 38A0 */ u8 pad38A0[0xC];
    /* 38AC */ ShopRowList shopRows38AC;
    /* 39B8 */ u8 pad39B8[0x14];
    /* 39CC */ ShopRowList shopRows39CC;
    /* 3AD8 */ u8 pad3AD8[0x14];
    /* 3AEC */ void *unk3AEC;
    /* 3AF0 */ void *unk3AF0;
    /* 3AF4 */ void *unk3AF4;
    /* 3AF8 */ void *unk3AF8;
    /* 3AFC */ void *unk3AFC;
    /* 3B00 */ s32 unk3B00;
    /* 3B04 */ s32 unk3B04;
    /* 3B08 */ u8 pad3B08[0x1E98];
    /* 59A0 */ MenuBatterModel menuBatterModel;
    /* 7C24 */ u8 pad7C24[0xC];
    /* 7C30 */ Model model;
    /* 9844 */ u8 pad9844[0x67C];
    /* 9EC0 */ u8 menuBatterAnim[0x68];
    /* 9F28 */ u8 menuPitcherAnim[0x6C];
    /* 9F94 */ s32 unk9F94;
    /* 9F98 */ u8 pad9F98[0x8];
    /* 9FA0 */ void *unk9FA0;
    /* 9FA4 */ u8 pad9FA4[0x4];
    /* 9FA8 */ f32 unk9FA8;
    /* 9FAC */ u8 pad9FAC[0x4];
    /* 9FB0 */ f32 unk9FB0;
    /* 9FB4 */ s32 unk9FB4;
    /* 9FB8 */ u8 pad9FB8[0x18];
} ShopMenu;

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void CardList_Clear(void *);
void *CardList_Create(void *);
void ShopCardDraw_Clear(void *);
void *ShopMenu_Create(void *);
#ifdef __cplusplus
}
#endif
extern void MenuPitcherAnim_Update(void *);
extern void MenuBatterAnim_Update(void *);
extern void ShopMenu_BuildParts(void *menu);
typedef struct {
    u8 pad0[0x2948];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
} Lists6DF418;
extern void ShopMenu_MoveCursorUp(Lists6DF418 *self, s32 page);
extern void TextWindow_SetVisible(void *, s32);
extern void ShopMenu_MoveCursorDown(Lists6DF2CC *self, s32 page);
extern void ShopNotices_Queue(u8 *arg0, void *arg1, void *arg2);
extern int Text_Compare(u16 *a, u16 *b);
extern s32 ShopItem_GetTalkLine(void *arg0);
extern s32 fn_1_6DF114(s32 arg0);
extern int CardList_GetCount(int *arg0);
extern s32 Shop_GetDoubles(void *arg0);
typedef struct { s32 w[5]; } Rod6DD320;
#pragma cplusplus on
struct Obj6DB3E0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset

extern void __construct_array(void *, void *, void *, s32, s32);
extern void ShopMenu_RefreshHelpBar(void *);
extern s32 ShopRowList_GetCount(void *);
extern void *ShopCardPool_Get(void);
extern void *ShopCart_Get(void);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
void fn_1_6E03EC(void);
void ShopMenu_CreateModelMemory();
void ShopMenu_LoadModels();
void ShopMenu_StartModelLoad(u8 *);
void ShopMenu_WaitModelLoad(u8 *);
void ShopMenu_EndModelLoad(u8 *);
void ShopMenu_BuildModels(void *menu);
void ShopMenu_WaitModels();
void ShopMenu_UpdatePreview(void *menu);
extern u8 lbl_1_data_1644F8[12];
extern u8 gUnlockedExtras[];
void ScrollBar_Show(void *, s32);
void *ShopCart_GetEntry(void);
#pragma cplusplus on
struct Del_6E0C6C {
    static void operator delete(void *p) { Memory_Delete(p); }
};
static inline void Free_6E0C6C(void *p) {
    if (p != 0) Memory_Delete(p);
}
#pragma cplusplus reset
extern void *lbl_1_data_1644EC[];
extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
struct VObjC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset

extern void *ShopNotices_Get(void);
extern void *TextWindow_New(s32, void *, s32, s32, s32);
extern void fn_1_2809D8(void *, s32);
extern void TextWindow_SetLetterSpacing(void *, s32);
extern void TextWindow_SetFastTextAllowed(void *, s32);
extern void TextWindow_SetSkipAllowed(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

u8 Shop_WasVisited(void);

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

extern s32 TextWindow_GetState(void *);
#pragma dont_inline reset
static inline s32 Get6D5E38(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

#pragma dont_inline on

#pragma dont_inline reset

extern void TextWindow_SetText(void *, u16 *, s32, s32, s32);

#pragma dont_inline on

#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on
extern "C" void CardList_ClearPlace(void *);
extern "C" void CardList_GetFirstPlace(void *, u32);
extern "C" void CardList_CopyPlace(void *, void *);
extern "C" s32 *CardList_GetEntry(void *);
extern "C" void CardList_GoNext(s32 *);
extern "C" void CardList_GetEndPlace(void *, void *);
extern "C" int CardList_HasMore(void *, void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma scheduling off

#pragma scheduling reset

void CardList_GetEndPlace(void *, void *);

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void *ShopWallet_Get(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

static int NoticeQueue_CountEntries(void *);

 int NoticeQueue_CountEntries(void *p) { return *(int *)((char *)p + 0x18); }

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern void __destroy_arr(void *, void *, int, int);

#pragma function_align 4
#pragma push
#pragma scheduling 7400
#pragma scheduling once

#pragma scheduling reset
#pragma pop

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void NumberText_SetAlign(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *ShopItem_Get(u32);
extern s32 ShopItem_GetKind(void *);
extern s32 ShopWallet_CanAfford(void *, s32);

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6DAA8C;
typedef struct {
    void *vtable;
    u8 pad4[0x2938 - 4];
    u8 closed;
    u8 lit;
    u8 waiting;
    u8 done;
    s32 kind;
    u8 pad2940[4];
    s32 phase;
    s32 list;
    s32 step;
    s32 group;
    s32 lastStep;
    u8 pad2958[4];
    u8 scrolling;
    u8 opening;
    s16 cursor[3];
    s32 word2964;
    s16 half2968;
    u8 pad296A[0x297C - 0x296A];
    s32 firstTop;
    u8 pad2980[8];
    s32 secondTop;
    u8 pad298C[4];
    u8 scroll[0x80];
    u8 pages[0x240 - 0x10];
    void *voice;
    u8 pad2C44[0x2C50 - 0x2C44];
    u8 part2C50[0x2D50 - 0x2C50];
    void *window;
    u8 shown[0x1B0];
    u8 pad2F04[8];
    u8 greeted;
    u8 pad2F0D[3];
    u8 part2F10[0xE0];
    u8 part2FF0[0xE0];
    u8 part30D0[0xE0];
    u8 part31B0[0x100];
    u8 part32B0[0x100];
    void *part33B0[3];
    void *arrowBack[3];
    void *arrow[2];
    void *hand;
    void *hand2;
    u8 pad33D8[8];
    u8 part33E0[0xE0];
    u8 part34C0[0xE0];
    u8 part35A0[0xE0];
    void *part3680[3];
    u8 pad368C[4];
    u8 part3690[0x100];
    u8 part3790[0x100];
    void *part3890[4];
    void *mark[3];
    u8 rows[2][0x120];
    void *part3AEC;
    void *part3AF0;
    u8 pad3AF4[0x3B00 - 0x3AF4];
    s32 word3B00;
    s32 word3B04;
    u8 pad3B08[8];
    u8 part3B10[0x100];
    u8 camera[0x2C0];
    u8 light[0x40];
    u8 lights[2][0x60];
    u8 part3FD0[0x40];
    u8 part4010[0x1990];
    u8 thrower[0x2290];
    u8 batter[0x2290];
    u8 throwing[0x68];
    u8 batting[0x6C];
    s32 leftHanded;
    s32 throwNow;
    s32 batNow;
    s32 throwLast;
    s32 batLast;
    f32 height;
    f32 blend;
    f32 turn;
    u8 pad9FB4[0x9FC0 - 0x9FB4];
    Vec6DAA8C place;
} Menu6DAA8C;
/* builds the parts of the menu and sets every pointer and counter to its first value */

void * ShopMenu_Create(void * self_) {
    void *ShopRowList_Create(void *arg0);
    void *ShopCardDraw_Create(void *arg0);
    Menu6DAA8C * self = (Menu6DAA8C *)self_;
    extern void DirectionalLight_Destroy(void);
    extern void *ModelSet_Create(void *);
    extern void *MenuBatterAnim_Create(void *);
    extern void *MenuPitcherAnim_Create(void *);
    extern void *Math_SetVec4(void *, f32, f32, f32);
    extern void *lbl_1_data_164410[];
    Vec6DAA8C start;
    MenuScreen_Create(self);
    self->vtable = ((u8 *)lbl_1_data_164410);
    Slide_Create(self->scroll);
    ShopCardDraw_Create(self->pages);
    Picture_Create(self->part2C50);
    GlyphText_Create(self->shown);
    Pane_Create(self->part2F10);
    Pane_Create(self->part2FF0);
    Pane_Create(self->part30D0);
    Picture_Create(self->part31B0);
    Picture_Create(self->part32B0);
    Pane_Create(self->part33E0);
    Pane_Create(self->part34C0);
    Pane_Create(self->part35A0);
    Picture_Create(self->part3690);
    Picture_Create(self->part3790);
    ShopRowList_Create(self->rows[0]);
    ShopRowList_Create(self->rows[1]);
    Scene_Init(self->part3B10);
    Camera_Create(self->camera);
    AmbientLight_Init(self->light);
    __construct_array(self->lights, DirectionalLight_Init, DirectionalLight_Destroy, 0x60, 2);
    Node_Init(self->part3FD0);
    ModelSet_Create(self->part4010);
    MenuBatterModel_Create(self->thrower);
    MenuBatterModel_Create(self->batter);
    MenuBatterAnim_Create(self->throwing);
    MenuPitcherAnim_Create(self->batting);
    Math_ClearVec4(&self->place);
    self->voice = 0;
    self->window = 0;
    self->part33B0[0] = 0;
    self->part33B0[1] = 0;
    self->part33B0[2] = 0;
    self->arrowBack[0] = 0;
    self->arrowBack[1] = 0;
    self->arrowBack[2] = 0;
    self->arrow[0] = 0;
    self->arrow[1] = 0;
    self->hand = 0;
    self->hand2 = 0;
    self->part3680[0] = 0;
    self->part3680[1] = 0;
    self->part3680[2] = 0;
    self->part3890[0] = 0;
    self->part3890[1] = 0;
    self->part3890[2] = 0;
    self->part3890[3] = 0;
    self->mark[0] = 0;
    self->mark[1] = 0;
    self->mark[2] = 0;
    self->part3AEC = 0;
    self->part3AF0 = 0;
    self->phase = 0;
    self->lit = 0;
    self->closed = 0;
    self->opening = 0;
    self->waiting = 0;
    self->done = 0;
    self->word2964 = 0;
    self->half2968 = 0;
    self->step = 0;
    self->group = 16;
    self->list = 0;
    self->greeted = 0;
    self->cursor[0] = 0;
    self->cursor[1] = 0;
    self->cursor[2] = 0;
    self->firstTop = 0;
    self->secondTop = 0;
    self->word3B00 = 0;
    self->word3B04 = 0;
    self->leftHanded = 0;
    self->throwLast = 0;
    self->batLast = 0;
    self->throwNow = 0;
    self->batNow = 0;
    self->height = 110.0f;
    self->blend = 0.0f;
    Math_CopyVec4_F118(&self->place, Math_SetVec4(&start, 0.0f, 0.0f, 0.0f));
    self->turn = 0.0f;
    self->lastStep = -1;
    return self;
}

void *ShopCardDraw_Create(void *arg0) {
    CardList_Create(arg0);
    ShopCardDraw_Clear(arg0);
    return arg0;
}

void *CardList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x21C) = (u32)lbl_1_data_1644F8;
    CardList_Init(arg0);
    return arg0;
}

void *CardList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        CardList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct ShopCardDraw {
    /* 000 */ CardList list;
    /* 210 */ u8 pad210[0x10];
    /* 220 */ s32 unk220;
    /* 224 */ s32 unk224;
    /* 228 */ s32 unk228;
} ShopCardDraw;

void ShopCardDraw_Clear(void *arg0) {
    CardList_Clear(arg0);
    ((ShopCardDraw *)arg0)->unk220 = 0;
    ((ShopCardDraw *)arg0)->unk224 = 0;
    ((ShopCardDraw *)arg0)->unk228 = 0;
}

void CardList_Clear(void *arg0) {
    CardList_FreeBlocks(arg0);
}

void *CardList_Destroy(void *, s32);
void *ShopCardDraw_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        CardList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ShopRowList_Create(void *arg0) {
    *(u32 *)((u8 *)arg0 + 0x11C) = (u32)((u8 *)lbl_1_data_1644EC);
    ShopRowList_Init(arg0);
    return arg0;
}

void *ShopRowList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ShopRowList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
/* this file's own copy of the vector maker Math_SetVec4, w is 1 */
static void makeVector6DAEEC(f32 *vector, f32 x, f32 y, f32 z) {
    vector[0] = x;
    vector[1] = y;
    vector[2] = z;
    vector[3] = 1.0f;
}
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* the menu seen from entry i of its pointer lists */
struct Menu6DAEEC {
    void *vtable;
    u8 pad4[0x2990 - 4];
    u8 scroll[0x80];
    u8 pages[0x230];
    Part6DAEEC *voice;
    u8 pad2C44[0x2C50 - 0x2C44];
    u8 part2C50[0x2D54 - 0x2C50];
    u8 shown[0x1BC];
    u8 part2F10[0xE0];
    u8 part2FF0[0xE0];
    u8 part30D0[0xE0];
    u8 part31B0[0x100];
    u8 part32B0[0x100];
    Part6DAEEC *part33B0[3];
    Part6DAEEC *arrowBack[3];
    Part6DAEEC *arrow[2];
    Part6DAEEC *hand;
    Part6DAEEC *hand2;
    u8 pad33D8[8];
    u8 part33E0[0xE0];
    u8 part34C0[0xE0];
    u8 part35A0[0xE0];
    Part6DAEEC *part3680[3];
    u8 pad368C[4];
    u8 part3690[0x100];
    u8 part3790[0x100];
    Part6DAEEC *part3890[4];
    Part6DAEEC *mark[3];
    u8 rows[2][0x120];
    Part6DAEEC *part3AEC;
    Part6DAEEC *part3AF0;
    u8 pad3AF4[0x3B10 - 0x3AF4];
    u8 part3B10[0x100];
    u8 camera[0x2C0];
    u8 light[0x40];
    u8 lights[2][0x60];
    u8 part3FD0[0x40];
    u8 part4010[0x1990];
    u8 thrower[0x2290];
    u8 batter[0x2290];
    u8 throwing[0x68];
    u8 batting[0x6C];
};
extern "C" {
void ShopNotices_Close(void);
void *ShopCardDraw_Destroy(register void *arg0, register int arg1);
void *ShopRowList_Destroy(register void *arg0, register int arg1);
void ShopMenu_ClearItems(u8 *arg0);
void ShopMenu_ClearSubitems(u8 *arg0);
void __destroy_arr(void *, void *, int, int);
extern void *lbl_1_data_164410[];
void ShopCart_Close(void);
void ShopWallet_Free(void);
void *MenuPitcherAnim_Destroy(void *, s32);
void *MenuBatterAnim_Destroy(void *, s32);
void *MenuBatterModel_Destroy(void *, s32);
void *ModelSet_Destroy(void *, s32);
void DirectionalLight_Destroy(void);
void *AmbientLight_Destroy(void *, s32);
void *Camera_Destroy(void *, s32);
}
/* deletes the parts made by the menu, then takes down its own members; frees the menu when mode is above 0 */
extern "C" void *ShopMenu_Destroy(Menu6DAEEC *self, s32 mode) {
    if (self != 0) {
        self->vtable = ((u8 *)lbl_1_data_164410);
        ShopMenu_ClearItems((u8 *)self);
        ShopMenu_ClearSubitems((u8 *)self);
        if (self->voice != 0) { delete self->voice; self->voice = 0; }
        if (self->part33B0[0] != 0) { delete self->part33B0[0]; self->part33B0[0] = 0; }
        if (self->part33B0[1] != 0) { delete self->part33B0[1]; self->part33B0[1] = 0; }
        if (self->part33B0[2] != 0) { delete self->part33B0[2]; self->part33B0[2] = 0; }
        s32 offset, i;
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            Slot6DAEEC *slot = (Slot6DAEEC *)((u8 *)self + offset);
            if (slot->arrowBack != 0) {
                delete slot->arrowBack;
                slot = (Slot6DAEEC *)((u8 *)self + offset);
                slot->arrowBack = 0;
            }
            if (slot->arrow != 0) {
                delete slot->arrow;
                slot = (Slot6DAEEC *)((u8 *)self + offset);
                slot->arrow = 0;
            }
        }
        if (self->hand != 0) { delete self->hand; self->hand = 0; }
        if (self->hand2 != 0) { delete self->hand2; self->hand2 = 0; }
        if (self->part3AF0 != 0) { delete self->part3AF0; self->part3AF0 = 0; }
        if (self->part3680[0] != 0) { delete self->part3680[0]; self->part3680[0] = 0; }
        if (self->part3680[1] != 0) { delete self->part3680[1]; self->part3680[1] = 0; }
        if (self->part3890[0] != 0) { delete self->part3890[0]; self->part3890[0] = 0; }
        if (self->part3890[1] != 0) { delete self->part3890[1]; self->part3890[1] = 0; }
        if (self->part3890[2] != 0) { delete self->part3890[2]; self->part3890[2] = 0; }
        if (self->part3890[3] != 0) { delete self->part3890[3]; self->part3890[3] = 0; }
        for (s32 i = 0, offset = 0; i < 3; i++, offset += 4) {
            Slot6DAEEC *slot = (Slot6DAEEC *)((u8 *)self + offset);
            if (slot->mark != 0) {
                delete slot->mark;
                slot = (Slot6DAEEC *)((u8 *)self + offset);
                slot->mark = 0;
            }
        }
        if (self->part3AEC != 0) { delete self->part3AEC; self->part3AEC = 0; }
        ShopNotices_Close();
        ShopCart_Close();
        ShopWallet_Free();
        Shop_FreeCardPool();
        MenuPitcherAnim_Destroy(self->batting, -1);
        MenuBatterAnim_Destroy(self->throwing, -1);
        MenuBatterModel_Destroy(self->batter, -1);
        MenuBatterModel_Destroy(self->thrower, -1);
        ModelSet_Destroy(self->part4010, -1);
        Node_Destroy(self->part3FD0, -1);
        __destroy_arr(self->lights, (void *)DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy(self->light, -1);
        Camera_Destroy(self->camera, -1);
        Scene_Destroy(self->part3B10, -1);
        ShopRowList_Destroy(self->rows[1], -1);
        ShopRowList_Destroy(self->rows[0], -1);
        Picture_Destroy(self->part3790, -1);
        Picture_Destroy(self->part3690, -1);
        Pane_Destroy(self->part35A0, -1);
        Pane_Destroy(self->part34C0, -1);
        Pane_Destroy(self->part33E0, -1);
        Picture_Destroy(self->part32B0, -1);
        Picture_Destroy(self->part31B0, -1);
        Pane_Destroy(self->part30D0, -1);
        Pane_Destroy(self->part2FF0, -1);
        Pane_Destroy(self->part2F10, -1);
        GlyphText_Destroy(self->shown, -1);
        Picture_Destroy(self->part2C50, -1);
        ShopCardDraw_Destroy(self->pages, -1);
        Slide_Destroy(self->scroll, -1);
        MenuScreen_Destroy(self, 0);
        if (mode > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ShopMenu_Init(Obj6DB3E0 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void ShopMenu_Release(void *arg0) {
    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xB0, 0);
    Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
    Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xC8);
    if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseMemory(ModelFiles_Get());
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 3);
    if (MotionFiles_HasMemory(MotionFiles_Get()) != 0) {
        MotionFiles_ReleaseMemory(MotionFiles_Get());
    }
    fn_1_E4D1C(arg0);
}

struct T6DB4D0 { u32 w[13]; };
__declspec(section ".rodata") static struct T6DB4D0 lbl_1_rodata_44D7C = { {
    FILE_env_common, FILE_env_shop, FILE_env_shop_parts_form, FILE_season_mask, FILE_season_window_message,
    FILE_env_team_logo, FILE_env_team_logo_bg, FILE_ShopItem_EE, FILE_season_parts_character_common, 0, FILE_env_font2,
    FILE_game_data, 0 } };
void ShopMenu_LoadFiles(void *arg0) {
    struct T6DB4D0 buf;
    buf = lbl_1_rodata_44D7C;
    buf.w[9] = SeasonCharacter_GetFile(7);
    Scene_SetFiles(Scene_GetManager(), &buf, 1);
    Screen_SetState(arg0, 2);
}

void ShopMenu_Build(u8 *arg0) {
    MenuScreen_Build(arg0);
    ShopWallet_Load();
    ShopCart_Load();
    ShopItem_LoadTable();
    ShopMenu_RefreshHelpBar(arg0);
    ((ShopMenu *)arg0)->unk295E = 0;
    ((ShopMenu *)arg0)->unk2960 = 0;
    ((ShopMenu *)arg0)->unk2962 = 0;
    ShopMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
    ((ShopMenu *)arg0)->unk3AF4 = FileData_GetAddress(FILE_game_data, 0x40000020);
    ((ShopMenu *)arg0)->unk3AF8 = FileData_GetAddress(FILE_game_data, 0x400416A0);
    ((ShopMenu *)arg0)->unk3AFC = FileData_GetAddress(FILE_game_data, 0x40041060);
    PlayerTable_SetMainTable(((ShopMenu *)arg0)->unk3AF4, 0xB0, 0);
    Roster_SetTeamTable(((ShopMenu *)arg0)->unk3AF8, 8, 0x28, 0);
    Roster_SetFreeAgentTable(((ShopMenu *)arg0)->unk3AFC, 0xC8);
}

#pragma cplusplus on
extern "C" int ShopMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus on
extern "C" int ShopMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 Shop_SetVisited(s32 arg0);
void ShopMenu_Refresh(u8 *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C05, 0);
    MenuScreen_Refresh(arg0);
    TextWindow_SetVisible(((ShopMenu *)arg0)->unk2D50, 1);
    if (((s32 (*)(void))Shop_WasVisited)() == 0) {
        ShopNotices_Queue(ShopNotices_Get(), 0, 0);
        Shop_SetVisited(1);
    }
}

s32 Shop_SetVisited(s32 arg0) {
    extern u8 gUnlockedExtras[];
    extern s32 UnlockedExtras_SetShopVisited(u8*, s32);
    return UnlockedExtras_SetShopVisited(gUnlockedExtras, arg0);
}

void ShopMenu_OnClose(void *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x408);
    fn_1_17308(arg0);
}
#pragma cplusplus on
struct Part6DB78C {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 on); virtual void vf14(); virtual void vf18();
    virtual s32 close(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual s32 finished(); virtual void cancel();
};
/* call made when the opening page closes */
struct Call6DB78C { void *vtable; void *target; };
struct Menu6DB78C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void fade(s32 frames, s32 out);
    u8 pad4[0x2938 - 4];
    u8 closed;
    u8 lit;
    u8 waiting;
    u8 done;
    s32 kind;
    u8 held;
    u8 pad2941[3];
    s32 phase;
    s32 list;
    s32 step;
    s32 group;
    u8 pad2954[8];
    u8 scrolling;
    u8 opening;
    s16 cursor[3];
    u8 pad2964[0x2990 - 0x2964];
    Part6DB78C scroll;
    u8 pad2994[0x2A10 - 0x2994];
    u8 pages[0x22C];
    s32 wait;
    u8 pad2C40[0x2D50 - 0x2C40];
    Part6DB78C *window;
    u8 pad2D54[0x33BC - 0x2D54];
    Part6DB78C *arrowBack[3];
    Part6DB78C *arrow[2];
    Part6DB78C *hand;
    Part6DB78C *hand2;
    u8 pad33D8[8];
    Part6DB78C second;
    u8 pad33E4[0x38A0 - 0x33E4];
    Part6DB78C *mark[3];
    u8 pad38AC[0x3AEC - 0x38AC];
    void *part3AEC;
    Part6DB78C *part3AF0;
    u8 pad3AF4[0x9F94 - 0x3AF4];
    s32 leftHanded;
    u8 pad9F98[0x9FA8 - 0x9F98];
    f32 height;
    f32 blend;
    f32 turn;
};
struct Menu6DDAC4;
struct Menu6DE180;
struct Menu6DED84;
extern "C" {
s32 TextWindow_GetState(void *);
s32 ShopItem_GetKind(void *);
void *ShopItem_Get(u32);
void* ShopNotices_Get(void);
int ShopNotices_Update(u8 *self);
int ShopNotices_HasPending(void *arg0);
int Save_AreUnlocksChanged(void);
s32 ShopCart_HasItems(void);
void* ShopNoticeValue_Create(void* arg0);
void ShopMenu_SetCategory(u8 *arg0, u32 arg1);
void ShopMenu_OpenGroup(u8 *arg0, s32 arg1);
void ShopMenu_StartScroll(void *arg0);
s32 ShopMenu_GetSelectedItem(u8 *arg0);
void ShopMenu_ResetScroll(u8 *arg0, s32 arg1);
void ShopMenu_RefreshScrollBars(u8 *arg0);
void ShopMenu_RefreshRows(void *self);
void ShopMenu_ShowVisibleRows(u8 *arg0);
s32 ShopMenu_AddToCart(u8 *arg0, u32 arg1);
void ShopMenu_BuyCart(u8 *self);
void ShopMenu_EmptyCart(u8 *arg0);
s32 ShopMenu_HasPurchases(void *arg0);
void ShopMenu_RefreshHelpBar(void *arg0);
void ShopMenu_RefreshMainRows(u8 *arg0);
void ShopMenu_RefreshPoints(u8 *arg0);
void ShopMenu_RefreshDoubles(u8 *arg0);
void ShopMenu_RefreshGroupPicture(u8 *arg0);
void ShopMenu_StartLeave(u8 *arg0);
void ShopMenu_StartSave(void *arg0);
void ShopMenu_FinishSave(void *arg0);
void ShopMenu_UpdateModels(void *arg0);
void *ShopWallet_Get(void *);
void *ShopCart_Get(void);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
void Screen_Update(void *);
void TextWindow_SetVisible(void *, s32);
s32 YesNoWindow_IsWaiting(void *);
s32 YesNoWindow_ReadAnswer(void *);
void CursorFrame_SetStill(void *, s32);
s32 ShopItem_GetSubgroup(u32);
void ShopMenu_PlaceCursor(struct Menu6DDAC4 *);
void ShopMenu_RefreshButtons(struct Menu6DE180 *);
void ShopMenu_RefreshTalk(struct Menu6DED84 *);
void ShopWallet_Save(void *);
s32 Input_IsHeld(void *, s32);
s32 Input_IsPressed(void *, s32);
f32 Input_GetAxis(s32, s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsDataPressed(void *);
}
/* one frame of the menu: scrolling, opening and closing, then the buttons and the two sticks */
extern "C" void ShopMenu_Update(Menu6DB78C *self) {
    s32 i;
    s32 moved;
    Screen_Update(self);
    moved = 0;
    if (self->scrolling != 0) {
        if (self->scroll.close() != 0) {
            self->scrolling = 0;
        } else {
            ShopMenu_ShowVisibleRows((u8 *)self);
            return;
        }
    }
    if (ShopNotices_HasPending(ShopNotices_Get()) != 0) {
        ShopMenu_RefreshDoubles((u8 *)self);
        if (self->closed == 0) {
            self->closed = 1;
            ShopMenu_RefreshTalk((Menu6DED84 *)self);
            ButtonIcon_SetPressed(self->hand, 1);
            ButtonIcon_SetPressed(self->hand2, 1);
            for (i = 0; i < 2; i++) {
                self->arrow[i]->show(0);
                self->arrowBack[i]->show(0);
            }
            for (i = 0; i < 3; i++) {
                CursorFrame_SetStill(self->mark[i], 1);
            }
            TextWindow_SetVisible(self->window, 0);
        }
    }
    if (self->closed != 0) {
        if (ShopNotices_Update((u8 *)ShopNotices_Get()) != 0) {
            self->closed = 0;
            TextWindow_SetVisible(self->window, 1);
            moved = 1;
            ShopMenu_RefreshDoubles((u8 *)self);
        } else {
            return;
        }
    } else if (self->lit != 0) {
        switch (self->phase) {
        case 0:
            if (self->opening != 0) {
                if (ShopCardThrow_Update(self->part3AF0) != 0) {
                    Call6DB78C call;
                    ShopNoticeValue_Create(&call);
                    call.target = self->pages;
                    ((void (*)(void *, s32, Call6DB78C *))ShopNotices_Queue)(ShopNotices_Get(), 1, &call);
                    self->opening = 0;
                } else if (Input_IsAcceptPressed(0) != 0 || Input_IsCancelPressed(0) != 0) {
                    self->part3AF0->cancel();
                }
            } else if (TextWindow_GetState((void *)self->window) == 3) {
                ShopWallet_Save(((void *(*)(void))ShopWallet_Get)());
                self->fade(0x1A1, 0);
                if (Save_AreUnlocksChanged() != 0) {
                    ShopMenu_StartSave(self);
                } else {
                    self->phase = 4;
                    self->wait = 60;
                }
            }
            break;
        case 1:
            ExtrasSave_StartSave(ExtrasSave_Get());
            self->phase = 2;
            break;
        case 2:
            if (((Part6DB78C *)ExtrasSave_Get())->finished() != 0) {
                ShopMenu_FinishSave(self);
            }
            break;
        case 3:
            if (YesNoWindow_IsWaiting(self->part3AEC) == 0) {
                if (YesNoWindow_ReadAnswer(self->part3AEC) != 0) {
                    self->fade(0x3E, 1);
                    CardTeamMenu_SetFromShop(1);
                }
                self->phase = 4;
                self->wait = 40;
            }
            break;
        case 4:
            if (self->wait-- < 0) {
                Screen_SetState(self, 7);
            }
            break;
        }
        return;
    }
    if (Input_IsAcceptPressed(0) != 0) {
        if (self->list == 0) {
            if (self->cursor[self->list] == 0) {
                if (((s32 (*)(void *))ShopCart_HasItems)(((void *(*)(void))ShopCart_Get)()) != 0) {
                    ShopMenu_BuyCart((u8 *)self);
                    ShopMenu_RefreshRows(self);
                    ShopMenu_StartLeave((u8 *)self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            } else if (self->cursor[self->list] == 1) {
                if (ShopMenu_HasPurchases(self) != 0) {
                    ShopMenu_EmptyCart((u8 *)self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            }
        } else if (self->list == 1) {
            s32 item = ShopMenu_GetSelectedItem((u8 *)self);
            if (ShopItem_GetKind(ShopItem_Get((u32)((void *)item))) == 2) {
                s32 choice = ShopItem_GetSubgroup(item);
                self->list = 2;
                ShopMenu_OpenGroup((u8 *)self, choice);
                ShopMenu_ResetScroll((u8 *)self, 1);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                self->kind = ShopMenu_AddToCart((u8 *)self, item);
                if (self->kind == 0) {
                    ShopMenu_RefreshRows(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x21CC);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            }
        } else if (self->list == 2) {
            self->kind = ShopMenu_AddToCart((u8 *)self, ShopMenu_GetSelectedItem((u8 *)self));
            if (self->kind == 0) {
                ShopMenu_RefreshRows(self);
                Sound_PlayEffect(Engine_GetSound(), 0x21CC);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
        moved = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (self->list == 0) {
            if (self->cursor[self->list] == 0) {
                if (ShopMenu_HasPurchases(self) != 0) {
                    self->cursor[self->list] = 1;
                } else {
                    ShopMenu_StartLeave((u8 *)self);
                    self->window->close();
                }
            } else if (self->cursor[self->list] == 1) {
                if (ShopMenu_HasPurchases(self) != 0) {
                    ShopMenu_EmptyCart((u8 *)self);
                }
                self->cursor[self->list] = 0;
            }
        } else if (self->list == 1) {
            self->list = 0;
            self->cursor[0] = 0;
        } else if (self->list == 2) {
            self->list = 1;
            self->second.show(0);
            ShopMenu_RefreshHelpBar(self);
        }
        self->waiting = 0;
        moved = 1;
    } else if (Input_IsPressed(0, 12) != 0) {
        self->waiting = 0;
        if (self->step == 0) {
            ((void (*)(void *, s32, Call6DB78C *))ShopNotices_Queue)(ShopNotices_Get(), 0, 0);
        }
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        if (self->list == 0 || self->list == 1) {
            s32 next = self->step - 1;
            if (next < 0) {
                next = 4;
            }
            ShopMenu_SetCategory((u8 *)self, next);
            ShopMenu_ResetScroll((u8 *)self, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
        self->waiting = 0;
        moved = 1;
    } else if (Input_IsNextTabPressed(0) != 0) {
        if (self->list == 0 || self->list == 1) {
            s32 next = self->step + 1;
            if (next > 4) {
                next = 0;
            }
            ShopMenu_SetCategory((u8 *)self, next);
            ShopMenu_ResetScroll((u8 *)self, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
        self->waiting = 0;
        moved = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        if (self->list == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->list = 0;
            if (self->cursor[1] == 0) {
                self->cursor[0] = 0;
            } else {
                self->cursor[0] = 1;
            }
        } else if (self->list == 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->list = 1;
            self->second.show(0);
            ShopMenu_RefreshHelpBar(self);
        }
        self->waiting = 0;
        moved = 1;
    } else if (Input_IsRightPressed(0) != 0) {
        if (self->list == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->list = 1;
        } else if (self->list == 1) {
            s32 item = ShopMenu_GetSelectedItem((u8 *)self);
            if (ShopItem_GetKind(ShopItem_Get((u32)((void *)item))) == 2) {
                s32 choice;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                choice = ShopItem_GetSubgroup(item);
                self->list = 2;
                ShopMenu_OpenGroup((u8 *)self, choice);
                ShopMenu_ResetScroll((u8 *)self, 1);
            }
        }
        self->waiting = 0;
        moved = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        if (self->list == 0) {
            if (self->cursor[self->list] == 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                self->cursor[self->list] = 0;
            }
        } else if (self->list == 1) {
            ShopMenu_MoveCursorUp((Lists6DF418 *)self, Input_IsHeld(0, 9));
        } else if (self->list == 2) {
            ShopMenu_MoveCursorUp((Lists6DF418 *)self, Input_IsHeld(0, 9));
        }
        ShopMenu_StartScroll(self);
        self->waiting = 0;
        moved = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        if (self->list == 0) {
            if (self->cursor[self->list] == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                self->cursor[self->list] = 1;
            }
        } else if (self->list == 1) {
            ShopMenu_MoveCursorDown((Lists6DF2CC *)self, Input_IsHeld(0, 9));
        } else if (self->list == 2) {
            ShopMenu_MoveCursorDown((Lists6DF2CC *)self, Input_IsHeld(0, 9));
        }
        ShopMenu_StartScroll(self);
        self->waiting = 0;
        moved = 1;
    } else if (Input_IsDataPressed(0) != 0) {
        if (self->step == 1 || self->step == 2) {
            if (self->group >= 5 && self->group <= 14) {
                if (self->held == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (self->leftHanded == 0) {
                        self->leftHanded = 1;
                    } else {
                        self->leftHanded = 0;
                    }
                    moved = 1;
                }
                self->held = 1;
            }
        }
    } else if (Input_GetAxis(0, 2) > 0.8f) {
        if (self->step == 1) {
            self->turn += 0.5f;
        } else {
            self->turn += 3.0f;
        }
        if (self->turn >= 180.0f) {
            self->turn -= 360.0f;
        }
    } else if (Input_GetAxis(0, 2) < -0.8f) {
        if (self->step == 1) {
            self->turn -= 0.5f;
        } else {
            self->turn -= 3.0f;
        }
        if (self->turn < -180.0f) {
            self->turn += 360.0f;
        }
    } else if (Input_GetAxis(0, 3) > 0.8f) {
        self->height += 2.0f;
        if (self->height > 150.0f) {
            self->height = 150.0f;
        }
    } else if (Input_GetAxis(0, 3) < -0.8f) {
        self->height -= 2.0f;
        if (self->step == 3) {
            if (self->height < 50.0f) {
                self->height = 50.0f;
            }
        } else if (self->height < 100.0f) {
            self->height = 100.0f;
        }
    }
    if (Input_IsDataPressed(0) == 0) {
        self->held = 0;
    }
    if (moved != 0) {
        ShopMenu_RefreshButtons((Menu6DE180 *)self);
        ShopMenu_PlaceCursor((Menu6DDAC4 *)self);
        ShopMenu_RefreshScrollBars((u8 *)self);
        ShopMenu_RefreshMainRows((u8 *)self);
        ShopMenu_RefreshPoints((u8 *)self);
        ShopMenu_ShowVisibleRows((u8 *)self);
        ShopMenu_RefreshGroupPicture((u8 *)self);
    }
    ShopMenu_RefreshTalk((Menu6DED84 *)self);
    ShopMenu_UpdateModels(self);
}
#pragma cplusplus reset

extern u8 lbl_1_bss_232A0;
int Save_AreUnlocksChanged(void);
int Save_AreUnlocksChanged(void) {
    return lbl_1_bss_232A0;
}

s32 ShopCart_HasItems(void) {
    s32 i;
    for (i = 0; i < 0x16F; i++) {
        if (ShopCartEntry_GetAmount(((u8 *(*)(void *, s32))ShopCart_GetEntry)(ShopCart_Get(), i))) {
            return 1;
        }
    }
    return 0;
}

extern void ShopNoticeValueBase_Create(void*);
extern void *lbl_1_data_1643E8[];
void* ShopNoticeValue_Create(void* arg0) {
    register Unk8003E330* result = arg0;
    ShopNoticeValueBase_Create(result);
    result->unk0 = ((u8 *)lbl_1_data_1643E8);
    return result;
}

extern s32 lbl_1_data_1643FC[];
void ShopNoticeValueBase_Create(void *arg0) {
    ((ShopNoticeValueBase *)arg0)->vtbl = ((unsigned char *)lbl_1_data_1643FC);
}

static u32 lbl_1_data_164188[2] = { 0x4011BDDC, 0x4011BE24 };
static s32 lbl_1_data_164190[5] = { 0x4011BB3C, 0x4011BC5C, 0x4011BC14, 0x4011BBCC, 0x4011BB84 };
static s32 lbl_1_data_1641A8[2] = { 0x4011B9A0, 0x4011B9E8 };
static s32 lbl_1_data_1641B0[2] = { 0x4011BA78, 0x4011BAC0 };
static s32 lbl_1_data_1641B8[30] = {
    0x401F5900, 0x401F5948, 0x401F59D8, 0x401F58B8, 0x401F5990,
    0x401F5A68, 0x401F5AB0, 0x401F5B40, 0x401F5A20, 0x401F5AF8,
    0x401F5B88, 0x401F5C18, 0x401F5BD0, 0x401F5C60, 0x401F5D80,
    0x401F5D38, 0x401F5CA8, 0x401F5DC8, 0x401F5CF0, 0x401F5E10,
    0x401F5EE8, 0x401F5F78, 0x401F5EA0, 0x401F5E58, 0x401F5F30,
    0x401F5FC0, 0x401F6008, 0x401F6098, 0x401F6050, 0x401F60E0,
};
static u32 lbl_1_data_164188[2];
static s32 lbl_1_data_164190[5];
#pragma cplusplus on
#pragma fp_contract off
struct Area6DC450 {
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
};
/* a panel, a row or an arrow of the menu */
struct Part6DC450 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 on); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 width, f32 height);
};
struct Menu6DC450 {
    u8 pad0[0x294C];
    s32 step;
    u8 pad2950[0x2964 - 0x2950];
    s32 word2964;
    s16 half2968;
    s16 mainX;
    s16 mainY;
    f32 mainStep;
    s16 firstX;
    s16 firstY;
    f32 firstStep;
    s32 firstTop;
    s16 secondX;
    s16 secondY;
    f32 secondStep;
    s32 secondTop;
    u8 pad298C[0x2C40 - 0x298C];
    void *voice;
    u8 pad2C44[0x2C50 - 0x2C44];
    u8 title[0x100];
    void *window;
    u8 shown[0x1BC];
    u8 first[0xE0];
    u8 firstClip[0xE0];
    u8 firstRows[0xE0];
    u8 part31B0[0x100];
    u8 part32B0[0x100];
    Part6DC450 *firstPanel[2];
    void *mainRows;
    void *arrowBack[2];
    void *firstBar;
    void *arrow[2];
    void *hand;
    void *hand2;
    u8 pad33D8[8];
    Part6DC450 second;
    u8 pad33E4[0x34C0 - 0x33E4];
    u8 secondClip[0xE0];
    u8 secondRows[0xE0];
    Part6DC450 *secondPanel[2];
    void *secondBar;
    u8 pad368C[4];
    u8 part3690[0x100];
    u8 part3790[0x100];
    Part6DC450 *namePanel[2];
    void *part3898;
    void *part389C;
    void *mark[3];
    u8 rows[2][0x120];
    void *part3AEC;
    void *part3AF0;
};
struct Menu6DDAC4;
struct Menu6DE180;
struct Menu6DED84;
extern "C" {
void ScrollBar_Show(void *, s32);
void NumberText_SetAlign(void *, s32);
void *TextWindow_New(s32, void *, s32, s32, s32);
void TextWindow_SetLetterSpacing(void *, s32);
void fn_1_2809D8(void *, s32);
void TextWindow_SetFastTextAllowed(void *, s32);
void TextWindow_SetSkipAllowed(void *, s32);
void ShopNotices_Open(void *arg0, void *arg1);
void ShopMenu_SetCategory(u8 *arg0, u32 arg1);
void ShopMenu_ShowVisibleRows(u8 *arg0);
void ShopMenu_RefreshPoints(u8 *arg0);
void ShopMenu_RefreshDoubles(u8 *arg0);
void NumberText_SetValue(void *, s32, s32, s32);
void *SeasonCharacter_New(void *);
void SeasonCharacter_SetKindAndFace(void *, s32, s32);
void SeasonCharacter_ResetPosition(void *);
void TextWindow_SetWaitMarkEnabled(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void ButtonPicture_SetButton(void *, s32, s32);
void *ShopCardThrow_New(void *);
void ShopMenu_PlaceCursor(struct Menu6DDAC4 *);
void ShopMenu_RefreshButtons(struct Menu6DE180 *);
void ShopMenu_RefreshTalk(struct Menu6DED84 *);
void CursorFrame_SetSize(void *, f32, f32);
void *Picture_ResolveData(s32, uintptr_t);
}
/* makes every part of the menu: the main rows, the two lists with their bars and arrows, the help window and the text panels */
extern "C" void ShopMenu_BuildParts(void *menu) {
    Menu6DC450 *self = (Menu6DC450 *)menu;
    s16 *place;
    s16 *next;
    void *layer;
    s32 height;
    s32 i;
    Screen_AddPicture(self, FILE_env_shop, 0x40000D5C, 8);
    Screen_AddPicture(self, FILE_env_shop, 0x40000DA4, 10);
    Screen_AddPicture(self, FILE_env_shop, 0x4011B830, 10);
    Screen_AddPictureGroup(self, FILE_env_shop, 0x40000D20, 12);
    self->voice = SeasonCharacter_New((void *)Screen_GetLayer(self, 8));
    Pane_SetRoot(self->voice, 0);
    SeasonCharacter_SetKindAndFace(self->voice, 7, 0);
    SeasonCharacter_ResetPosition(self->voice);
    place = Layout_GetPlace(FILE_env_shop, 0x40000248);
    Pane_SetPosXY(self->voice, place[0], place[1]);
    Screen_AttachNode(self->title, (void *)Screen_GetLayer(self, 8));
    Pane_SetRoot(self->title, 0);
    Picture_Load(self->title, FILE_env_shop, 0x40001EAC);
    self->window = TextWindow_New((s32)self, (void *)Screen_GetLayer(self, 12), 2, 1, 0);
    place = Layout_GetPlace(FILE_env_shop, 0x4011B2D0);
    TextWindow_SetPosXY(self->window, place[0], place[1]);
    fn_1_2809D8(self->window, 15);
    TextWindow_SetLetterSpacing(self->window, 0);
    TextWindow_SetWaitMarkEnabled(self->window, 0);
    TextWindow_SetFastTextAllowed(self->window, 0);
    TextWindow_SetSkipAllowed(self->window, 0);
    TextWindow_SetVisible(self->window, 0);
    GlyphText_SetNumber(self->shown, 0xFFFF);
    {
        Area6DC450 area;
        layer = (void *)Screen_GetLayer(self, 10);
        Math_ClearRect(&area);
        Screen_AttachNode(self->first, (void *)layer);
        Pane_SetRoot(self->first, 0);
        self->firstPanel[0] = (Part6DC450 *)Screen_CreatePanel(self->first, 0);
        Pane_SetRoot(self->firstPanel[0], 0);
        self->firstPanel[0]->setSize(323.0f, 291.0f);
        place = Layout_GetPlace(FILE_env_shop, 0x40000140);
        Pane_SetPosXY(self->firstPanel[0], place[0], place[1]);
        Screen_AttachNode(self->firstClip, (void *)self->first);
        Pane_SetRoot(self->firstClip, 0);
        Pane_SetClipping(self->firstClip, 1);
        place = Layout_GetPlace(FILE_env_shop, 0x40000160);
        fn_1_71920(&self->firstX, place);
        area.left = place[0];
        area.top = place[1];
        next = Layout_GetPlace(FILE_env_shop, 0x40000164);
        self->firstStep = next[1] - area.top;
        area.right = 237.0f + next[0];
        area.bottom = area.top + 5.0f * self->firstStep;
        Pane_SetTreeRect(self->firstClip, &area);
    }
    Screen_AttachNode(self->firstRows, (void *)self->firstClip);
    Pane_SetRoot(self->firstRows, 0);
    self->firstPanel[1] = (Part6DC450 *)Screen_CreatePanel(self->first, 1);
    Pane_SetRoot(self->firstPanel[1], 0);
    self->firstPanel[1]->setSize(47.0f, 242.0f);
    place = Layout_GetPlace(FILE_env_shop, 0x40000150);
    Pane_SetPosXY(self->firstPanel[1], place[0], place[1]);
    self->mainRows = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->mainRows, FILE_env_shop, lbl_1_data_164188[0]);
    SurfBuilder_AddFromFile(self->mainRows, FILE_env_shop, lbl_1_data_164188[1]);
    SurfBuilder_AddFromFile(self->mainRows, FILE_env_shop, 0x4000116C);
    place = (s16 *)Picture_ResolveData(FILE_env_shop, (s32)lbl_1_data_164188[0]);
    self->mainX = place[6];
    self->mainY = place[7];
    place = (s16 *)Picture_ResolveData(FILE_env_shop, (s32)lbl_1_data_164188[1]);
    self->mainStep = place[7] - self->mainY;
    Screen_AttachNode(self->part32B0, (void *)self->first);
    Pane_SetRoot(self->part32B0, 0);
    Picture_SetData(self->part32B0, SurfBuilder_Build(self->mainRows, 1));
    Screen_AttachNode(self->part31B0, (void *)self->first);
    Pane_SetRoot(self->part31B0, 0);
    Picture_Load(self->part31B0, FILE_env_shop, lbl_1_data_164190[self->step]);
    place = Layout_GetPlace(FILE_env_shop, 0x40000180);
    Pane_SetPosXY(self->part31B0, place[0], place[1]);
    Picture_SetAutoPos(self->part31B0, 0);
    for (i = 0; i < 2; i++) {
        self->arrowBack[i] = ButtonPicture_New(self->first);
        Pane_SetRoot(self->arrowBack[i], 0);
    }
    ButtonPicture_SetButton(self->arrowBack[0], 4, 0);
    place = Input_IsWiiRemote(0) == 0 ? Layout_GetPlace(FILE_env_shop, 0x40000170) : Layout_GetPlace(FILE_env_shop, 0x40000178);
    Pane_SetPosXY(self->arrowBack[0], place[0], place[1]);
    ButtonPicture_SetButton(self->arrowBack[1], 5, 0);
    place = Input_IsWiiRemote(0) == 0 ? Layout_GetPlace(FILE_env_shop, 0x40000174) : Layout_GetPlace(FILE_env_shop, 0x4000017C);
    Pane_SetPosXY(self->arrowBack[1], place[0], place[1]);
    self->mark[0] = CursorFrame_New(self->first, 0);
    Pane_SetRoot(self->mark[0], 0);
    CursorFrame_SetSize(self->mark[0], 43.0f, 46.0f);
    self->mark[1] = CursorFrame_New(self->first, 0);
    Pane_SetRoot(self->mark[1], 0);
    CursorFrame_SetSize(self->mark[1], 237.0f, 46.0f);
    height = Layout_GetPlace(FILE_env_shop, 0x400001A0)[1];
    next = Layout_GetPlace(FILE_env_shop, 0x4000019C);
    height -= next[1];
    self->firstBar = ScrollBar_Add(self, self->first, 0, 5, 0, height, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->firstBar), 0);
    ScrollBar_SetPos(self->firstBar, next[0], next[1]);
    ScrollBar_Show((void *)self->firstBar, 0);
    {
        s32 kinds[2] = { 0, 1 };
        s32 narrow[2] = { 0x40000184, 0x40000188 };
        s32 wide[2] = { 0x40000194, 0x40000198 };
        for (i = 0; i < 2; i++) {
            self->arrow[i] = Screen_CreateButtonIcon(self->first, kinds[i]);
            Pane_SetRoot(self->arrow[i], 0);
            place = Input_IsWiiRemote(0) == 0 ? Layout_GetPlace(FILE_env_shop, narrow[i]) : Layout_GetPlace(FILE_env_shop, wide[i]);
            Pane_SetPosXY(self->arrow[i], place[0], place[1]);
        }
    }
    self->hand = Screen_CreateButtonIcon(self->first, 3);
    Pane_SetRoot(self->hand, 0);
    place = Layout_GetPlace(FILE_env_shop, 0x4000018C);
    Pane_SetPosXY(self->hand, place[0], place[1]);
    self->hand2 = Screen_CreateButtonIcon(self->first, 3);
    Pane_SetRoot(self->hand2, 0);
    place = Layout_GetPlace(FILE_env_shop, 0x40000190);
    Pane_SetPosXY(self->hand2, place[0], place[1]);
    {
        Area6DC450 area;
        void *board = (void *)Screen_GetLayer(self, 10);
        Math_ClearRect(&area);
        Screen_AttachNode(&self->second, (void *)board);
        Pane_SetRoot(&self->second, 0);
        self->secondPanel[0] = (Part6DC450 *)Screen_CreatePanel(&self->second, 0);
        Pane_SetRoot(self->secondPanel[0], 0);
        self->secondPanel[0]->setSize(237.0f, 256.0f);
        place = Layout_GetPlace(FILE_env_shop, 0x4000014C);
        Pane_SetPosXY(self->secondPanel[0], place[0], place[1]);
        self->secondPanel[1] = (Part6DC450 *)Screen_CreatePanel(&self->second, 1);
        Pane_SetRoot(self->secondPanel[1], 0);
        self->secondPanel[1]->setSize(225.0f, 244.0f);
        place = Layout_GetPlace(FILE_env_shop, 0x4000015C);
        Pane_SetPosXY(self->secondPanel[1], place[0], place[1]);
        Screen_AttachNode(self->secondClip, (void *)&self->second);
        Pane_SetRoot(self->secondClip, 0);
        Pane_SetClipping(self->secondClip, 1);
        s16 *corner = Layout_GetPlace(FILE_env_shop, 0x40000168);
        fn_1_71920(&self->secondX, corner);
        area.left = corner[0];
        area.top = corner[1];
        next = Layout_GetPlace(FILE_env_shop, 0x4000016C);
        self->secondStep = next[1] - area.top;
        area.right = 199.0f + next[0];
        area.bottom = area.top + 5.0f * self->secondStep;
        Pane_SetTreeRect(self->secondClip, &area);
    }
    Screen_AttachNode(self->secondRows, (void *)self->secondClip);
    Pane_SetRoot(self->secondRows, 0);
    self->namePanel[0] = (Part6DC450 *)Screen_CreatePanel(&self->second, 0);
    Pane_SetRoot(self->namePanel[0], 0);
    self->namePanel[0]->setSize(250.0f, 256.0f);
    place = Layout_GetPlace(FILE_env_shop, 0x40000148);
    Pane_SetPosXY(self->namePanel[0], place[0], place[1]);
    self->namePanel[1] = (Part6DC450 *)Screen_CreatePanel(&self->second, 1);
    Pane_SetRoot(self->namePanel[1], 0);
    self->namePanel[1]->setSize(238.0f, 244.0f);
    place = Layout_GetPlace(FILE_env_shop, 0x40000158);
    Pane_SetPosXY(self->namePanel[1], place[0], place[1]);
    Screen_AttachNode(self->part3790, (void *)&self->second);
    Pane_SetRoot(self->part3790, 0);
    Picture_Load(self->part3790, FILE_env_shop, 0x40001CB0);
    Screen_AttachNode(self->part3690, (void *)&self->second);
    Pane_SetRoot(self->part3690, 0);
    self->mark[2] = CursorFrame_New(&self->second, 0);
    Pane_SetRoot(self->mark[2], 0);
    CursorFrame_SetSize(self->mark[2], 199.0f, 46.0f);
    height = Layout_GetPlace(FILE_env_shop, 0x400001A8)[1];
    next = Layout_GetPlace(FILE_env_shop, 0x400001A4);
    height -= next[1];
    self->secondBar = ScrollBar_Add(self, &self->second, 0, 5, 0, height, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->secondBar), 0);
    ScrollBar_SetPos(self->secondBar, next[0], next[1]);
    self->second.show(0);
    self->part3898 = NumberText_Create((void *)Screen_GetLayer(self, 10), 0, 16);
    Pane_SetRoot(self->part3898, 0);
    place = Layout_GetPlace(FILE_env_shop, 0x400001E4);
    Pane_SetPosXY(self->part3898, place[0], place[1]);
    NumberText_SetAlign(self->part3898, 1);
    NumberText_SetSpacing(self->part3898, 4);
    NumberText_SetValue(self->part3898, self->word2964, 1, 0);
    self->part389C = NumberText_Create((void *)Screen_GetLayer(self, 10), 0, 4);
    Pane_SetRoot(self->part389C, 0);
    place = Layout_GetPlace(FILE_env_shop, 0x400001FC);
    Pane_SetPosXY(self->part389C, place[0], place[1]);
    NumberText_SetAlign(self->part389C, 1);
    NumberText_SetSpacing(self->part389C, 4);
    NumberText_SetValue(self->part389C, self->half2968, 1, 0);
    self->part3AEC = YesNoWindow_Add((void *)Screen_GetLayer(self, 13), 1, 5, 0, 0);
    self->part3AF0 = ShopCardThrow_New((void *)Screen_GetLayer(self, 13));
    Pane_SetRoot(self->part3AF0, 0);
    ShopNotices_Open(self, (void *)Screen_GetLayer(self, 13));
    Shop_FillCardPool();
    ShopMenu_SetCategory((u8 *)self, self->step);
    ShopMenu_PlaceCursor((Menu6DDAC4 *)self);
    ShopMenu_RefreshPoints((u8 *)self);
    ShopMenu_RefreshDoubles((u8 *)self);
    ShopMenu_RefreshTalk((Menu6DED84 *)self);
    ShopMenu_RefreshButtons((Menu6DE180 *)self);
    ShopMenu_ShowVisibleRows((u8 *)self);
}
#pragma fp_contract reset
#pragma cplusplus reset

extern void Panel_SetPalette(void *, s32);
extern void ShopMenu_FillItems(u8 *, s32);
__declspec(section ".rodata") static Rod6DD320 lbl_1_rodata_44E40 = { { 0, 2, 3, 4, 1 } };
void ShopMenu_SetCategory(u8 *arg0, u32 arg1) {
    Rod6DD320 buf = lbl_1_rodata_44E40;
    if (arg1 <= 4) {
        ((ShopMenu *)arg0)->unk294C = arg1;
        Picture_Load(&((ShopMenu *)arg0)->picture31B0, FILE_env_shop, lbl_1_data_164190[arg1]);
        Panel_SetPalette(((ShopMenu *)arg0)->unk33B0, *(s32 *)((u8 *)&buf + (arg1 << 2)));
        ShopMenu_FillItems(arg0, arg1);
        ScrollBar_SetCount(*(void **)((u8 *)&((ShopMenu *)arg0)->unk33C4), ShopRowList_GetCount(&((ShopMenu *)arg0)->shopRows38AC));
        if ((u32)ShopRowList_GetCount(arg0 + OFFSET_OF(ShopMenu, shopRows38AC)) > 5) {
            ScrollBar_SetPosition((void *)(((ShopMenu *)arg0)->unk33C4), 0, 0);
        }
        ((ShopMenu *)arg0)->unk2960 = 0;
        ShopMenu_RefreshHelpBar(arg0);
    }
}

s32 ShopRowList_GetCount(void *arg0) {
    return ShopRowList_ReadCount(arg0);
}

#pragma cplusplus on
extern "C" void ShopMenu_FillSubitems(u8 *, s32);
extern "C" void ShopMenu_OpenGroup(u8 *arg0, s32 arg1) {
    if (arg1 >= 5 && arg1 <= 0x2C) {
        ((ShopMenu *)arg0)->unk2950 = arg1;
        switch (arg1) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            Panel_SetPalette(((ShopMenu *)arg0)->unk3890, 2);
            Panel_SetPalette(((ShopMenu *)arg0)->unk3680, 2);
            break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
            Panel_SetPalette(((ShopMenu *)arg0)->unk3890, 3);
            Panel_SetPalette(((ShopMenu *)arg0)->unk3680, 3);
            break;
        case 15: case 16: case 17: case 18: case 19:
        case 20: case 21: case 22: case 23: case 24:
        case 25: case 26: case 27: case 28: case 29:
        case 30: case 31: case 32: case 33: case 34:
        case 35: case 36: case 37: case 38: case 39:
        case 40: case 41: case 42: case 43: case 44:
            Panel_SetPalette(((ShopMenu *)arg0)->unk3890, 4);
            Panel_SetPalette(((ShopMenu *)arg0)->unk3680, 4);
            break;
        default:
            return;
        }
        ShopMenu_FillSubitems(arg0, arg1);
        ScrollBar_SetCount(*(void **)((u8 *)&((ShopMenu *)arg0)->unk3688), ShopRowList_GetCount(&((ShopMenu *)arg0)->shopRows39CC));
        if ((u32)ShopRowList_GetCount(arg0 + OFFSET_OF(ShopMenu, shopRows39CC)) > 5) {
            ScrollBar_SetPosition((void *)(((ShopMenu *)arg0)->unk3688), 0, 0);
        }
        ((ShopMenu *)arg0)->unk2962 = 0;
        ((VObj_6D76A8 *)(((u8 *)((ShopMenu *)arg0) + OFFSET_OF(ShopMenu, obj33E0))))->vf10(1);
        ShopMenu_RefreshHelpBar(arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ShopMenu_ClearItems(u8 *);
extern "C" void ShopGroup_GetItemRange(s32 *, s32 *, s32);
extern "C" s32 ShopRowList_GetCount(void *);
extern "C" void ShopRowList_Add(void *, void *);
extern "C" void ShopMenu_RefreshRows(void *);
extern "C" void ShopMenu_FillItems(u8 *arg0, s32 arg1) {
    s32 first;
    s32 last;
    D954CObj *obj;
    s32 i;
    f32 y;

    ShopMenu_ClearItems(arg0);
    ShopGroup_GetItemRange(&first, &last, arg1);
    for (i = first; i <= last; i++) {
        obj = (D954CObj *)ShopItemRow_New((s32)(arg0 + OFFSET_OF(ShopMenu, pane30D0)));
        Pane_SetRoot(obj, 0);
        obj->vf3C(i);
        y = ((ShopMenu *)arg0)->unk2978 * (u32)ShopRowList_GetCount(arg0 + OFFSET_OF(ShopMenu, shopRows38AC));
        y = ((ShopMenu *)arg0)->unk2976 + y;
        Pane_SetPosXY(obj, ((ShopMenu *)arg0)->unk2974, y);
        ShopRowList_Add(arg0 + OFFSET_OF(ShopMenu, shopRows38AC), &obj);
    }
    ShopMenu_RefreshRows(arg0);
}
#pragma cplusplus reset
extern s32 ShopRowList_Append(void *, void *);
void ShopRowList_Add(void *arg0, void *item) {
    ShopRowList_Append(arg0, item);
}

#pragma cplusplus on
extern "C" void ShopRowIter_Clear(void *);
extern "C" void ShopRowList_GetBegin(void *, s32);
extern "C" void ShopRowIter_Copy(void *, void *);
extern "C" void *ShopRowIter_Get(void *);
extern "C" void ShopRowIter_GoNext(void *, void *, s32);
extern "C" void ShopRowList_GetEnd(void *, void *);
extern "C" void ShopRowList_Clear(void *);
extern "C" int ShopRowIter_NotEqual(void *, void *);
extern "C" void ShopMenu_ClearItems(u8 *arg0) {
    s32 it[2];
    s32 begin[2];
    s32 next[2];
    s32 end[2];

    ShopRowIter_Clear(it);
    for (ShopRowList_GetBegin(begin, (s32)(&((ShopMenu *)arg0)->shopRows38AC)), ShopRowIter_Copy(it, begin);
         ShopRowList_GetEnd(end, arg0 + OFFSET_OF(ShopMenu, shopRows38AC)), ShopRowIter_NotEqual(it, end);
         ShopRowIter_GoNext(next, it, 0)) {
        if (*(fn_1_4071D8_cls **)ShopRowIter_Get(it) != 0) {
            fn_1_4071D8_cls *obj = *(fn_1_4071D8_cls **)ShopRowIter_Get(it);
            if (obj != 0) {
                obj->vf08(1);
            }
            *(s32 *)ShopRowIter_Get(it) = 0;
        }
    }
    ShopRowList_Clear(arg0 + OFFSET_OF(ShopMenu, shopRows38AC));
}
#pragma cplusplus reset

int ShopRowIter_IsEqual(void *arg0, void *arg1);
int ShopRowIter_NotEqual(void *arg0, void *arg1) {
    return !ShopRowIter_IsEqual(arg0, arg1);
}

/* 0x8 bytes */
typedef struct ShopRowIter {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
} ShopRowIter;

int ShopRowIter_IsEqual(void *arg0, void *arg1) {
    u32 first = ((u32)((ShopRowIter *)arg0)->unk4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        (u32)((ShopRowIter *)arg0)->unk0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void ShopRowIter_Clear(void *arg0) {
    ((ShopRowIter *)arg0)->unk0 = 0;
    ((ShopRowIter *)arg0)->unk4 = 0;
}

void ShopRowIter_Set(void *arg0, s32 arg1, s32 arg2);
s32 ShopRowList_GetCount(void *);

void ShopRowList_GetBegin(void *arg0, s32 arg1) {
    ShopRowIter_Set(arg0, 0, arg1);
}

void ShopRowIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((ShopRowIter *)arg0)->unk0 = arg1;
    ((ShopRowIter *)arg0)->unk4 = arg2;
}

#pragma scheduling off
void ShopRowIter_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)&((ShopRowIter *)arg0)->unk0 = *(D7CF0_Pair *)&((ShopRowIter *)arg1)->unk0; }
#pragma scheduling reset

void *ShopRowIter_Get(void *arg0) {
    return ShopRowList_FindEntry(*(void **)((u8 *)&((ShopRowIter *)arg0)->unk4), (u32)((ShopRowIter *)arg0)->unk0);
}

void ShopRowIter_KeepPlace(void *arg0, void *arg1);
void ShopRowIter_GoNext(void *arg0, void *arg1, s32 arg2) {
    ShopRowIter_KeepPlace(arg0, arg1);
    *(s32 *)arg1 += 1;
}

#pragma scheduling off
void ShopRowIter_KeepPlace(void *arg0, void *arg1) { *(D7CF0_Pair *)&((ShopRowIter *)arg0)->unk0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset

#pragma dont_inline on
void ShopRowList_GetEnd(void *arg0, void *arg1) {
    ShopRowIter_Set(arg0, ShopRowList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

void ShopRowList_Clear(void *arg0) {
    ShopRowList_FreeBlocks(arg0);
}

extern u8 lbl_1_bss_232A2;
int fn_1_6DD9E0(void);
#pragma cplusplus on
extern "C" void ShopMenu_ClearSubitems(u8 *arg0);
extern "C" void ShopMenu_FillSubitems(u8 *arg0, s32 arg1) {
    s32 first;
    s32 last;
    D954CObj *obj;
    s32 i;
    f32 y;

    ShopMenu_ClearSubitems(arg0);
    ShopGroup_GetItemRange(&first, &last, arg1);
    for (i = first; i <= last; i++) {
        if (fn_1_6DD9E0() != 0 || fn_1_6D585C(i) == 0) {
            obj = (D954CObj *)ShopSubitemRow_New((s32)(arg0 + OFFSET_OF(ShopMenu, pane35A0)));
            Pane_SetRoot(obj, 0);
            obj->vf3C(i);
            y = ((ShopMenu *)arg0)->unk2984 * (u32)ShopRowList_GetCount(arg0 + OFFSET_OF(ShopMenu, shopRows39CC));
            y = ((ShopMenu *)arg0)->unk2982 + y;
            Pane_SetPosXY(obj, ((ShopMenu *)arg0)->unk2980, y);
            ShopRowList_Add(arg0 + OFFSET_OF(ShopMenu, shopRows39CC), &obj);
        }
    }
    ShopMenu_RefreshRows(arg0);
}
#pragma cplusplus reset

int fn_1_6DD9E0(void) {
    return lbl_1_bss_232A2;
}

#pragma cplusplus on
extern "C" void ShopMenu_ClearSubitems(u8 *arg0) {
    s32 it[2];
    s32 begin[2];
    s32 next[2];
    s32 end[2];
    ShopRowIter_Clear(it);
    for (ShopRowList_GetBegin(begin, (s32)(&((ShopMenu *)arg0)->shopRows39CC)), ShopRowIter_Copy(it, begin);
         ShopRowList_GetEnd(end, arg0 + OFFSET_OF(ShopMenu, shopRows39CC)), ShopRowIter_NotEqual(it, end);
         ShopRowIter_GoNext(next, it, 0)) {
        if (*(fn_1_4071D8_cls **)ShopRowIter_Get(it) != 0) {
            fn_1_4071D8_cls *obj = *(fn_1_4071D8_cls **)ShopRowIter_Get(it);
            if (obj != 0) {
                obj->vf08(1);
            }
            *(s32 *)ShopRowIter_Get(it) = 0;
        }
    }
    ShopRowList_Clear(arg0 + OFFSET_OF(ShopMenu, shopRows39CC));
}
#pragma fp_contract off
struct Mark6DDAC4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Menu6DDAC4 {
    u8 pad0[0x2939];
    u8 lit;
    u8 pad293A[0x2948 - 0x293A];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
    u8 pad2964[0x296A - 0x2964];
    s16 mainX;
    s16 mainY;
    f32 mainStep;
    s16 firstX;
    s16 firstY;
    f32 firstStep;
    s32 firstTop;
    s16 secondX;
    s16 secondY;
    f32 secondStep;
    s32 secondTop;
    u8 pad298C[0x38A0 - 0x298C];
    Mark6DDAC4 *mark[3];
};
extern "C" void CursorFrame_SetStill(void *, s32);
/* puts the cursor mark of the list in use on its row and hides the others */
extern "C" void ShopMenu_PlaceCursor(Menu6DDAC4 *self) {
    for (s32 i = 0; i < 3; i++) {
        self->mark[i]->show(0);
    }
    switch (self->list) {
    case 0:
        Pane_SetPosXY(self->mark[0], self->mainX, self->mainStep * self->cursor[0] + self->mainY);
        break;
    case 1:
        Pane_SetPosXY(self->mark[1], self->firstX, self->firstStep * (self->cursor[1] - self->firstTop) + self->firstY);
        break;
    case 2:
        Pane_SetPosXY(self->mark[2], self->secondX, self->secondStep * (self->cursor[2] - self->secondTop) + self->secondY);
        break;
    default:
        return;
    }
    self->mark[self->list]->show(1);
    CursorFrame_SetStill(self->mark[self->list], self->lit);
}
#pragma fp_contract reset

#pragma cplusplus on
extern "C" void ShopMenu_StartScroll(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 a = 0;
    u8 *q = 0;
    f32 f = 0.0f;
    f32 v;
    f32 y;
    f32 prod;
    switch (((ShopMenu *)p)->unk2948) {
    case 0:
        return;
    case 1:
        a = ((ShopMenu *)p)->unk297C;
        q = (u8 *)&((ShopMenu *)p)->pane30D0;
        f = ((ShopMenu *)p)->unk2978;
        break;
    case 2:
        a = ((ShopMenu *)p)->unk2988;
        q = (u8 *)&((ShopMenu *)p)->pane35A0;
        f = ((ShopMenu *)p)->unk2984;
        break;
    }
    y = -Pane_GetY(q);
    prod = (f32)a * f;
    v = y - prod;
    if (v) {
        ((D9324Obj *)(((u8 *)((ShopMenu *)p) + OFFSET_OF(ShopMenu, obj2990))))->vf28();
        ((D9324Obj *)(p + OFFSET_OF(ShopMenu, obj2990)))->vf10(8, 0.0f, v);
        ((D9324Obj *)(p + OFFSET_OF(ShopMenu, obj2990)))->vf18(q);
        ((ShopMenu *)p)->unk295C = 1;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 *ShopRowList_GetAt(void *arg0, u32 arg1);
#pragma cplusplus on
extern "C" s32 ShopMenu_GetSelectedItem(u8 *arg0) {
    if (((ShopMenu *)arg0)->unk2948 == 1) {
        return (*(VObj_6D5BE0 **)ShopRowList_GetAt(&((ShopMenu *)arg0)->shopRows38AC, ((ShopMenu *)arg0)->unk2960))->vf40();
    } else if (((ShopMenu *)arg0)->unk2948 == 2) {
        return (*(VObj_6D5BE0 **)ShopRowList_GetAt(&((ShopMenu *)arg0)->shopRows39CC, ((ShopMenu *)arg0)->unk2962))->vf40();
    }
    return 0x170;
}
#pragma cplusplus reset

s32 *ShopRowList_GetAt(void *arg0, u32 arg1) {
    return ShopRowList_FindEntry(arg0, arg1);
}

void ShopMenu_ResetScroll(u8 *arg0, s32 arg1) {
    ((ShopMenu *)arg0)->unk2988 = 0;
    Pane_SetY(&((ShopMenu *)arg0)->pane35A0, 0.0f);
    if (!arg1) {
        ((ShopMenu *)arg0)->unk297C = 0;
        Pane_SetY(&((ShopMenu *)arg0)->pane30D0, 0.0f);
    }
}

void ShopCart_SetUnavailable(void);
void ShopCart_ClearUnavailable(void);
#pragma dont_inline on
void ShopMenu_RefreshScrollBars(u8 *arg0) {
    if ((u32)ShopRowList_GetCount(&((ShopMenu *)arg0)->shopRows38AC) > 5) {
        ScrollBar_SetPosition((void *)(((ShopMenu *)arg0)->unk33C4), ((ShopMenu *)arg0)->unk297C + 4, 0);
    }
    if ((u32)ShopRowList_GetCount(&((ShopMenu *)arg0)->shopRows39CC) > 5) {
        ScrollBar_SetPosition((void *)(((ShopMenu *)arg0)->unk3688), ((ShopMenu *)arg0)->unk2988 + 4, 0);
    }
    ScrollBar_Show((void *)(((ShopMenu *)arg0)->unk33C4), (u32)ShopRowList_GetCount(arg0 + OFFSET_OF(ShopMenu, shopRows38AC)) > 5);
}

#pragma cplusplus on
extern "C" void ShopMenu_RefreshRows(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 it[2];
    s32 begin[2];
    s32 next[2];
    s32 end[2];
    s32 begin2[2];
    s32 next2[2];
    s32 end2[2];
    if (((int (*)(void *, s32))ShopCart_IsOwned)(ShopCart_Get(), 0x2C) == 0 &&
        ((u8 (*)(void *, s32))ShopCart_GetAmount)(ShopCart_Get(), 0x2C) == 0) {
        ((void (*)(void *, s32))ShopCart_SetUnavailable)(ShopCart_Get(), 0x2D);
    } else {
        ((void (*)(void *, s32))ShopCart_ClearUnavailable)(ShopCart_Get(), 0x2D);
    }
    if (((int (*)(void *, s32))ShopCart_IsOwned)(ShopCart_Get(), 0x2B) == 0 &&
        ((u8 (*)(void *, s32))ShopCart_GetAmount)(ShopCart_Get(), 0x2B) == 0) {
        ((void (*)(void *, s32))ShopCart_SetUnavailable)(ShopCart_Get(), 0x2C);
    } else {
        ((void (*)(void *, s32))ShopCart_ClearUnavailable)(ShopCart_Get(), 0x2C);
    }
    ShopRowIter_Clear(it);
    for (ShopRowList_GetBegin(begin, (s32)(&((ShopMenu *)arg0)->shopRows38AC)), ShopRowIter_Copy(it, begin);
         ShopRowList_GetEnd(end, arg0 + OFFSET_OF(ShopMenu, shopRows38AC)), ShopRowIter_NotEqual(it, end);
         ShopRowIter_GoNext(next, it, 0)) {
        (*(VObj_6D5BE0 **)ShopRowIter_Get(it))->vf44();
    }
    for (ShopRowList_GetBegin(begin2, (s32)(&((ShopMenu *)arg0)->shopRows39CC)), ShopRowIter_Copy(it, begin2);
         ShopRowList_GetEnd(end2, arg0 + OFFSET_OF(ShopMenu, shopRows39CC)), ShopRowIter_NotEqual(it, end2);
         ShopRowIter_GoNext(next2, it, 0)) {
        (*(VObj_6D5BE0 **)ShopRowIter_Get(it))->vf44();
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

void ShopCart_SetUnavailable(void) {
    void *ShopCart_GetEntry(void);
    void ShopCartEntry_SetUnavailable(u8 *, int);
    ShopCartEntry_SetUnavailable(ShopCart_GetEntry(), 1);
}

void ShopCartEntry_SetUnavailable(u8 *arg0, int arg1) {
    void ShopCartEntry_AddFlag(u8 *, u8);
    void ShopCartEntry_RemoveFlag(u8 *, u8);
    if (arg1 != 0) {
        ShopCartEntry_AddFlag(arg0, 2);
    } else {
        ShopCartEntry_RemoveFlag(arg0, 2);
    }
}

void ShopCartEntry_AddFlag(u8 *arg0, u8 arg1) {
    ((ShopCartEntry *)arg0)->unk0 |= arg1;
}

void ShopCartEntry_RemoveFlag(u8 *arg0, u8 arg1) {
    ((ShopCartEntry *)arg0)->unk0 = (u8)(((ShopCartEntry *)arg0)->unk0 & ~arg1);
}

void ShopCart_ClearUnavailable(void) {
    ShopCartEntry_SetUnavailable(ShopCart_GetEntry(), 0);
}
#pragma fp_contract off
#pragma cplusplus on
struct Part6DE180 {
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Menu6DE180 {
    u8 pad0[0x2939];
    u8 lit;
    u8 pad293A[0x2948 - 0x293A];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
    u8 pad2964[0x2970 - 0x2964];
    f32 mainStep;
    s16 firstX;
    s16 firstY;
    f32 firstStep;
    s32 firstTop;
    u8 pad2980[0x33BC - 0x2980];
    Part6DE180 *arrowBack[3];
    Part6DE180 *arrow[2];
    Part6DE180 *hand;
    Part6DE180 *hand2;
    u8 pad33D8[0x38A0 - 0x33D8];
    Part6DE180 *mark[3];
};
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void ButtonIcon_SetKind(void *, s32);
/* shows the hand, the arrows and the marks that go with the list in use */
extern "C" void ShopMenu_RefreshButtons(Menu6DE180 *self) {
    s32 i;
    self->hand->show(0);
    self->hand2->show(0);
    switch (self->list) {
    case 0: {
        s16 *place;
        ButtonIcon_SetKind(self->hand, 3);
        ButtonIcon_SetPressed(self->hand, 0);
        self->hand->show(1);
        place = Layout_GetPlace(FILE_env_shop, 0x4000018C);
        Pane_SetY(self->hand, place[1] + self->mainStep * self->cursor[0]);
        for (i = 0; i < 2; i++) {
            self->arrow[i]->show(1);
            self->arrowBack[i]->show(1);
        }
        break;
    }
    case 1: {
        s16 *place;
        ButtonIcon_SetKind(self->hand, 2);
        self->hand->show(1);
        place = Layout_GetPlace(FILE_env_shop, 0x4000018C);
        Pane_SetY(self->hand, place[1] + self->firstStep * (self->cursor[1] - self->firstTop));
        if (ShopItem_GetKind(ShopItem_Get((u32)((void *)ShopMenu_GetSelectedItem((u8 *)self)))) == 2) {
            self->hand2->show(1);
            ButtonIcon_SetPressed(self->hand2, 0);
            Pane_SetY(self->hand2, place[1] + self->firstStep * (self->cursor[1] - self->firstTop));
        }
        for (i = 0; i < 2; i++) {
            self->arrow[i]->show(1);
            self->arrowBack[i]->show(1);
        }
        break;
    }
    case 2:
        for (i = 0; i < 2; i++) {
            self->arrow[i]->show(0);
            self->arrowBack[i]->show(0);
        }
        break;
    }
    if (self->lit != 0) {
        ButtonIcon_SetPressed(self->hand, 1);
        ButtonIcon_SetPressed(self->hand2, 1);
        for (i = 0; i < 2; i++) {
            ButtonIcon_SetPressed(self->arrow[i], 1);
        }
        for (i = 0; i < 3; i++) {
            CursorFrame_SetStill(self->mark[i], 1);
        }
    } else if (((s32 (*)(void))Shop_WasVisited)() == 0) {
        for (i = 0; i < 2; i++) {
            self->arrow[i]->show(0);
            self->arrowBack[i]->show(0);
        }
    }
}
#pragma cplusplus reset
#pragma fp_contract reset

void ShopMenu_ShowVisibleRows(u8 *arg0) {
    s32 it[2];
    s32 begin[2];
    s32 next[2];
    s32 end[2];
    s32 begin2[2];
    s32 next2[2];
    s32 end2[2];
    ShopRowIter_Clear(it);
    for (ShopRowList_GetBegin(begin, (s32)(&((ShopMenu *)arg0)->shopRows38AC)), ShopRowIter_Copy(it, begin);
         ShopRowList_GetEnd(end, arg0 + OFFSET_OF(ShopMenu, shopRows38AC)), ShopRowIter_NotEqual(it, end);
         ShopRowIter_GoNext(next, it, 0)) {
        Pane_ShowIfOnScreen(*(void **)ShopRowIter_Get(it), 0.0f);
    }
    for (ShopRowList_GetBegin(begin2, (s32)(&((ShopMenu *)arg0)->shopRows39CC)), ShopRowIter_Copy(it, begin2);
         ShopRowList_GetEnd(end2, arg0 + OFFSET_OF(ShopMenu, shopRows39CC)), ShopRowIter_NotEqual(it, end2);
         ShopRowIter_GoNext(next2, it, 0)) {
        Pane_ShowIfOnScreen(*(void **)ShopRowIter_Get(it), 0.0f);
    }
}

extern void ShopWallet_AddCost(void *, s32);
void ShopCart_AddItem(void);
s32 ShopMenu_AddToCart(u8 *arg0, u32 arg1) {
    void *item;
    ((ShopMenu *)arg0)->unk293A = 1;
    item = ShopItem_Get((u32)((void *)arg1));
    if (((int (*)(void *, u32))ShopCart_IsUnavailable)(ShopCart_Get(), arg1) != 0) {
        return 2;
    }
    if (((int (*)(void *, u32))ShopCart_IsOwned)(ShopCart_Get(), arg1) != 0) {
        return 3;
    }
    if (ShopItem_GetKind(item) == 1 && ((u8 (*)(void *, u32))ShopCart_GetAmount)(ShopCart_Get(), arg1) != 0) {
        return 3;
    }
    if (((u8 (*)(void *, u32))ShopCart_GetAmount)(ShopCart_Get(), arg1) >= 99) {
        return 3;
    }
    if (ShopItem_GetKind(item) == 2) {
        return 5;
    }
    if (ShopWallet_CanAfford(((void *(*)(void))ShopWallet_Get)(), ShopItem_GetPrice(item)) == 0) {
        return 1;
    }
    if (arg1 <= 2 && ShopCardPool_CountFielders(ShopCardPool_Get()) == 0 && ShopCardPool_CountPitchers(ShopCardPool_Get()) == 0) {
        return 3;
    }
    ((void (*)(void *, u32))ShopCart_AddItem)(ShopCart_Get(), arg1);
    ShopWallet_AddCost(((void *(*)(void))ShopWallet_Get)(), ShopItem_GetPrice(item));
    ((ShopMenu *)arg0)->unk293B = 1;
    return 0;
}

extern void ShopCartEntry_AddOne(void*);
void ShopCart_AddItem(void) { ShopCartEntry_AddOne(ShopCart_GetEntry()); }

void ShopCartEntry_AddOne(void *arg0) {
    u8 *p = arg0;
    u8 n = ((ShopCartEntry *)p)->amount;
    if (n < 0xFF) {
        ((ShopCartEntry *)p)->amount = n + 1;
    }
}
#pragma cplusplus on
extern "C" void CardAlbum_SetState(void *arg0, void *arg1, u8 arg2);
extern "C" s32 ShopCardPool_GetPitcherCards(u8 *arg0);
extern "C" s32 ShopCardPool_GetFielderCards(u8 *arg0);
extern "C" s32 ShopCardPool_GetMixedCards(u8 *arg0);
#pragma dont_inline off
#pragma use_lmw_stmw on
struct Shown6DE7F4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void show(s16 count, bool any);
};
extern "C" void ShopCardPool_DrawCards(void *, void *, s32, s32, s32, s32, s32);
extern "C" void ShopCart_Buy(void *);
extern "C" void ShopWallet_Pay(void *);
static inline s32 more6DE7F4(void *it, void *list) {
    s32 end[2];
    CardList_GetEndPlace(end, list);
    return CardList_HasMore(it, end);
}
static inline void first6DE7F4(void *it, void *list) {
    s32 begin[2];
    CardList_ClearPlace(it);
    CardList_GetFirstPlace(begin, (u32)list);
    CardList_CopyPlace(it, begin);
}
extern "C" void ShopMenu_BuyCart(u8 *self) {
    ShopCart_Buy(ShopCart_Get());
    ShopCardDraw_Clear(((ShopMenu *)self)->obj2A10);
    if (ShopCardPool_GetMixedCards((u8 *)ShopCardPool_Get()) > 0 || ShopCardPool_GetFielderCards((u8 *)ShopCardPool_Get()) > 0 || ShopCardPool_GetPitcherCards((u8 *)ShopCardPool_Get()) > 0) {
        ShopCardPool_DrawCards(ShopCardPool_Get(), self + OFFSET_OF(ShopMenu, obj2A10), ShopCardPool_GetMixedCards((u8 *)ShopCardPool_Get()), ShopCardPool_GetFielderCards((u8 *)ShopCardPool_Get()), ShopCardPool_GetPitcherCards((u8 *)ShopCardPool_Get()), Shop_GetDoubles(((void *(*)(void))ShopWallet_Get)()), 100);
        void *list = self + OFFSET_OF(ShopMenu, obj2A10);
        s32 it[2];
        for (first6DE7F4(it, list); more6DE7F4(it, list); CardList_GoNext(it)) {
            CardAlbum_SetState((void *)CardList_GetEntry(it)[0], (void *)CardList_GetEntry(it)[1], 1);
        }
        s32 total = ShopCardPool_GetMixedCards((u8 *)ShopCardPool_Get()) + ShopCardPool_GetFielderCards((u8 *)ShopCardPool_Get()) + ShopCardPool_GetPitcherCards((u8 *)ShopCardPool_Get());
        (((Shown6DE7F4 *)((ShopMenu *)self)->unk3AF0))->show(total, CardList_GetCount((int *)list) != 0);
        ((ShopMenu *)self)->unk295D = 1;
        ShopMenu_RefreshHelpBar(self);
    }
    ShopWallet_Pay(((void *(*)(void))ShopWallet_Get)());
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

extern u8 *CardCollection_FindState(void);
extern void ShopMenu_RefreshRows(void *);
extern void *ShopCart_ClearItem();
extern void ShopWallet_ClearCost(void *);
s32 ShopCardPool_GetMixedCards(u8 *arg0) {
    return ((ShopCardPool *)arg0)->mixedCards;
}

s32 ShopCardPool_GetFielderCards(u8 *arg0) {
    return ((ShopCardPool *)arg0)->fielderCards;
}

s32 ShopCardPool_GetPitcherCards(u8 *arg0) {
    return ((ShopCardPool *)arg0)->pitcherCards;
}

void CardAlbum_SetState(void *arg0, void *arg1, u8 arg2) {
    u8 *p = CardCollection_FindState();
    if (p != 0) {
        *p = arg2;
    }
}

void ShopMenu_EmptyCart(u8 *arg0) {
    s32 i;
    void *r;
    for (i = 0; i < 0x16F; i++) {
        r = ShopCart_ClearItem(ShopCart_Get(), i);
    }
    ShopWallet_ClearCost(ShopWallet_Get(r));
    ((ShopMenu *)arg0)->unk293B = 0;
    ShopMenu_RefreshRows(arg0);
}

extern void ShopCartEntry_ClearAmount(void*);
extern s32 ShopWallet_GetCost(void *);
extern int ShopWallet_GetPoints(int *);
extern s32 ShopMenu_HasPurchases(void *);
void *ShopCart_ClearItem() { ShopCartEntry_ClearAmount(ShopCart_GetEntry()); }

void ShopCartEntry_ClearAmount(void *arg0) {
    ((ShopCartEntry *)arg0)->amount = 0;
}

void ShopWallet_ClearCost(void*);
void ShopWallet_ClearCost(void* arg0) {
    ((ShopWallet *)arg0)->cost = 0;
}

s32 ShopMenu_HasPurchases(void *arg0) {
    return ShopWallet_GetCost(ShopWallet_Get(arg0)) > 0;
}

s32 ShopWallet_GetCost(void *arg0) {
    return ((ShopWallet *)arg0)->cost;
}

extern void Screen_AddHelpLabel(void *, s32, s32, s32);
void ShopMenu_RefreshHelpBar(void *arg0) {
    s32 state;

    Screen_ClearHelpBar(arg0);
    if (*((u8 *)&((ShopMenu *)arg0)->unk295D) != 0) {
        Screen_AddHelpItem(arg0, 2);
    } else {
        state = ((ShopMenu *)arg0)->unk294C;
        if (state == 0) {
            Screen_AddHelpItem(arg0, 0);
            Screen_AddHelpItem(arg0, 1);
            Screen_AddHelpItem(arg0, 4);
            Screen_AddHelpLabel(arg0, 0xC, FILE_env_shop, 0x4011C1AC);
        } else if ((state == 1 || state == 2) && ((ShopMenu *)arg0)->unk2948 == 2) {
            Screen_AddHelpItem(arg0, 0);
            Screen_AddHelpItem(arg0, 1);
            Screen_AddHelpItem(arg0, 4);
            Screen_AddHelpLabel(arg0, 0x12, FILE_env_shop, 0x4011C1F4);
        } else {
            Screen_AddHelpItem(arg0, 0);
            Screen_AddHelpItem(arg0, 1);
            Screen_AddHelpItem(arg0, 4);
        }
    }
    Screen_FinishHelpBar(arg0);
}

void ShopMenu_RefreshMainRows(u8 *arg0) {
    SurfBuilder_Clear(((ShopMenu *)arg0)->unk33B8);
    SurfBuilder_AddFromFile(((ShopMenu *)arg0)->unk33B8, FILE_env_shop, lbl_1_data_164188[0]);
    SurfBuilder_AddFromFile(((ShopMenu *)arg0)->unk33B8, FILE_env_shop, lbl_1_data_164188[1]);
    if (ShopMenu_HasPurchases(arg0) == 0) {
        SurfBuilder_AddFromFile(((ShopMenu *)arg0)->unk33B8, FILE_env_shop, 0x4000116C);
    }
    Picture_SetData(&((ShopMenu *)arg0)->picture32B0, SurfBuilder_Build(((ShopMenu *)arg0)->unk33B8, 1));
}

void ShopMenu_RefreshPoints(u8 *arg0) {
    s32 a = ShopWallet_GetPoints(ShopWallet_Get(arg0));
    s32 v = a - ShopWallet_GetCost(ShopWallet_Get((void *)a));
    if (((ShopMenu *)arg0)->unk2964 != v) {
        NumberText_SetValue(((ShopMenu *)arg0)->unk3898, v, 1, 0);
        ((ShopMenu *)arg0)->unk2964 = v;
    }
}

int ShopWallet_GetPoints(int* arg0) { return ((ShopWallet *)arg0)->points; }

void ShopMenu_RefreshDoubles(u8 *arg0) {
    s32 v;
    if (ShopCardPool_CountFielders(ShopCardPool_Get()) == 0 && ShopCardPool_CountPitchers(ShopCardPool_Get()) == 0) {
        v = -1;
    } else {
        v = Shop_GetDoubles(((void *(*)(void))ShopWallet_Get)());
    }
    if (((ShopMenu *)arg0)->unk2968 != v) {
        if (v < 0) {
            NumberText_SetValue(((ShopMenu *)arg0)->unk389C, 0x270F, 1, 1);
        } else {
            NumberText_SetValue(((ShopMenu *)arg0)->unk389C, v, 1, 0);
        }
        ((ShopMenu *)arg0)->unk2968 = v;
    }
}
#pragma cplusplus on
extern "C" int Text_Compare(u16 *a, u16 *b);
extern "C" s32 ShopItem_GetTalkLine(void *arg0);
extern "C" s32 fn_1_6DF114(s32 arg0);
/* 16-bit text of 0x1B0 bytes, made with GlyphText_CreateFromNumber and ended with GlyphText_Destroy */
struct Window6DED84 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void clear();
};
struct Row6DED84 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void *item();
};
struct Menu6DED84 {
    u8 pad0[0x2938];
    u8 closed;
    u8 lit;
    u8 waiting;
    u8 done;
    s32 kind;
    u8 pad2940[8];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
    u8 pad2964[0x2C40 - 0x2964];
    void *voice;
    u8 pad2C44[0x2D50 - 0x2C44];
    Window6DED84 *window;
    Text6DED84 shown;
    u8 pad2F04[8];
    u8 greeted;
};
extern "C" void SeasonCharacter_SetFace(void *, s32);
/* picks the help text for what is on screen and shows it when it changes */
extern "C" void ShopMenu_RefreshTalk(Menu6DED84 *self) {
    s32 welcome = (s32)Shop_GetText(0);
    s32 goodbye = (s32)Shop_GetText(1);
    s32 wait = (s32)Shop_GetText(0x22);
    Text6DED84 text;
    GlyphText_CreateFromNumber(&text, 0xFFFF);
    if (self->closed != 0) {
        if (TextWindow_GetState((void *)self->window) != 0) {
            self->window->clear();
            TextWindow_SetText((void *)self->window, (u16 *)((s32)GlyphText_GetString(&text)), 0x1F, 0, 0);
            ((void (*)(void *, void *))fn_1_6DF114)(&self->shown, &text);
        }
        GlyphText_Destroy(&text, -1);
        return;
    }
    if (self->lit != 0) {
        if (self->done != 0) {
            GlyphText_SetString(&text, (u16 *)goodbye);
            SeasonCharacter_SetFace(self->voice, 1);
        } else {
            GlyphText_SetString(&text, (u16 *)wait);
        }
    } else if (self->waiting != 0) {
        switch (self->kind) {
        case 0:
            GlyphText_SetString(&text, (u16 *)((s32)Shop_GetText(0x24)));
            SeasonCharacter_SetFace(self->voice, 1);
            break;
        case 1:
            GlyphText_SetString(&text, (u16 *)((s32)Shop_GetText(0x1F)));
            SeasonCharacter_SetFace(self->voice, 2);
            break;
        case 2:
            GlyphText_SetString(&text, (u16 *)((s32)Shop_GetText(0x20)));
            SeasonCharacter_SetFace(self->voice, 4);
            break;
        case 3:
            GlyphText_SetString(&text, (u16 *)((s32)Shop_GetText(0x21)));
            SeasonCharacter_SetFace(self->voice, 4);
            break;
        }
    } else if (self->greeted == 0) {
        GlyphText_SetString(&text, (u16 *)welcome);
        self->greeted = 1;
    } else {
        s32 message;
        SeasonCharacter_SetFace(self->voice, 0);
        switch (self->list) {
        case 0:
            if (self->cursor[self->list] == 1) {
                GlyphText_SetString(&text, (u16 *)((s32)Shop_GetText(0x23)));
            } else {
                GlyphText_SetString(&text, (u16 *)welcome);
            }
            break;
        case 1:
            message = ShopItem_GetTalkLine(ShopItem_Get((u32)((void *)ShopMenu_GetSelectedItem((u8 *)self))));
            if (message >= 0) {
                GlyphText_SetString(&text, (u16 *)((s32)Shop_GetText(message)));
            }
            break;
        case 2:
            message = ShopItem_GetTalkLine(ShopItem_Get((u32)((*(Row6DED84 **)ShopRowList_GetAt(&((ShopMenu *)self)->shopRows38AC, self->cursor[1]))->item())));
            if (message >= 0) {
                GlyphText_SetString(&text, (u16 *)((s32)Shop_GetText(message)));
            }
            break;
        default:
            GlyphText_Destroy(&text, -1);
            return;
        }
    }
    if ((TextWindow_GetState((void *)self->window) == 3 || self->lit != 0 || TextWindow_GetState((void *)self->window) == 0)
        && Text_Compare((u16 *)GlyphText_GetString(&self->shown), (u16 *)GlyphText_GetString(&text)) != 0) {
        self->window->clear();
        TextWindow_SetText((void *)self->window, (u16 *)((s32)GlyphText_GetString(&text)), 0x1F, 0, 0);
        ((void (*)(void *, void *))fn_1_6DF114)(&self->shown, &text);
    }
    GlyphText_Destroy(&text, -1);
}
#pragma cplusplus reset

s32 fn_1_6DF114(s32 arg0) {
    M2C_UNK GlyphText_Copy();
    GlyphText_Copy();
    return arg0;
}

s32 ShopItem_GetTalkLine(void *arg0) {
    return ((ShopItem *)arg0)->talkLine;
}

#pragma function_align 4
int Text_Compare(u16 *a, u16 *b) {
    u32 c1, c2;
    for (; (c2 = *b, c1 = *a, c1 == c2) && c1 != 0xFFFF && c2 != 0xFFFF; a++, b++) {
    }
    if (c1 == c2) {
        return 0;
    }
    return c1 - c2;
}
#pragma function_align reset
void ShopMenu_RefreshGroupPicture(u8 *arg0) {
    s32 idx = ((ShopMenu *)arg0)->unk2950;
    s16 *pos;

    if (idx >= 5 && idx <= 9) {
        if (((ShopMenu *)arg0)->unk9F94 == 0) {
            Picture_Load(((ShopMenu *)arg0)->obj3690, FILE_env_shop, lbl_1_data_1641A8[0]);
        } else {
            Picture_Load(((ShopMenu *)arg0)->obj3690, FILE_env_shop, lbl_1_data_1641A8[1]);
        }
    } else if (idx >= 10 && idx <= 14) {
        if (((ShopMenu *)arg0)->unk9F94 == 0) {
            Picture_Load(((ShopMenu *)arg0)->obj3690, FILE_env_shop, lbl_1_data_1641B0[0]);
        } else {
            Picture_Load(((ShopMenu *)arg0)->obj3690, FILE_env_shop, lbl_1_data_1641B0[1]);
        }
    } else {
        u32 n = idx - 15;
        if (n <= 29) {
            Picture_Load(((ShopMenu *)arg0)->obj3690, FILE_env_shop, lbl_1_data_1641B8[n]);
            pos = Layout_GetPlace(FILE_env_shop, 0x40000238);
            Pane_SetPosXY(arg0 + OFFSET_OF(ShopMenu, obj3690), pos[0], pos[1]);
        }
    }
}
/* two lists of five rows; the cursor of each one is in cursor[1] and cursor[2] */
/* moves the cursor of the list in use down one row, or five */
void ShopMenu_MoveCursorDown(Lists6DF2CC *self, s32 page) {
    s32 count;
    s32 *top;
    s32 rows;
    s32 old;
    if (self->list == 1) {
        count = ShopRowList_GetCount(&((ShopMenu *)self)->shopRows38AC);
        top = (s32 *)((u8 *)&((ShopMenu *)self)->unk297C);
        rows = 5;
    } else if (self->list == 2) {
        count = ShopRowList_GetCount(&((ShopMenu *)self)->shopRows39CC);
        top = (s32 *)((u8 *)&((ShopMenu *)self)->unk2988);
        rows = 5;
    } else {
        return;
    }
    old = self->cursor[self->list];
    if (page != 0) {
        self->cursor[self->list] = old + 5;
        if (count - 1 != self->cursor[self->list] - 5 && self->cursor[self->list] >= count) {
            self->cursor[self->list] = count - 1;
        }
    } else {
        self->cursor[self->list] = old + 1;
    }
    if (self->cursor[self->list] - *top > 3) {
        *top = self->cursor[self->list] - 3;
        if (*top > count - rows) {
            *top = count - rows;
        }
    }
    if (self->cursor[self->list] >= count) {
        self->cursor[self->list] = 0;
        *top = 0;
    }
    if (old != self->cursor[self->list]) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
/* moves the cursor of the list in use up one row, or five */
void ShopMenu_MoveCursorUp(Lists6DF418 *self, s32 page) {
    s32 count;
    s32 *top;
    s32 rows;
    s32 old;
    if (self->list == 1) {
        count = ShopRowList_GetCount(&((ShopMenu *)self)->shopRows38AC);
        top = (s32 *)((u8 *)&((ShopMenu *)self)->unk297C);
        rows = 5;
    } else if (self->list == 2) {
        count = ShopRowList_GetCount(&((ShopMenu *)self)->shopRows39CC);
        top = (s32 *)((u8 *)&((ShopMenu *)self)->unk2988);
        rows = 5;
    } else {
        return;
    }
    old = self->cursor[self->list];
    if (page != 0) {
        self->cursor[self->list] = old - 5;
        if (self->cursor[self->list] + 5 != 0 && self->cursor[self->list] < 0) {
            self->cursor[self->list] = 0;
        }
    } else {
        self->cursor[self->list] = old - 1;
    }
    if (self->cursor[self->list] - *top <= 0) {
        *top = self->cursor[self->list] - 1;
    }
    if (self->cursor[self->list] < 0) {
        self->cursor[self->list] = count - 1;
        *top = count - rows;
    }
    if (*top < 0) {
        *top = 0;
    }
    if (old != self->cursor[self->list]) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

void ShopMenu_StartLeave(u8 *arg0) {
    ((ShopMenu *)arg0)->unk2939 = 1;
    ((ShopMenu *)arg0)->unk2944 = 0;
}

void ShopMenu_StartSave(void *arg0) {
    ((ShopMenu *)arg0)->unk2944 = 1;
}

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);
void ShopMenu_FinishSave(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (CardList_GetCount((int *)(((ShopMenu *)p)->obj2A10)) != 0) {
        YesNoWindow_SetText(((ShopMenu *)p)->unk3AEC, (void *)Shop_GetText(0x14), 1, 0, 0x19);
        YesNoWindow_Open(((ShopMenu *)p)->unk3AEC, 1, 1);
        ((ShopMenu *)p)->unk2944 = 3;
    } else {
        ((ShopMenu *)p)->unk2944 = 4;
        ((ShopMenu *)p)->unk2C3C = 0x28;
    }
}

void ShopMenu_UpdateModels(void *arg0) {
    switch (((ShopMenu *)arg0)->unk3B00) {
    case 0: ShopMenu_CreateModelMemory(); return;
    case 1: ShopMenu_LoadModels(); return;
    case 2: ShopMenu_BuildModels(arg0); return;
    case 3: ShopMenu_WaitModels(); return;
    case 4: ShopMenu_UpdatePreview(arg0); return;
    case 5: fn_1_6E03EC(); return;
    default: return;
    }
}

/* changes what the player model does when the step changes: 3 throws, 2 stands in uniform, 1 waits */
void ShopMenu_ResetPreview(u8 *self) {
    extern void Model_SetFieldRole(void *, s32);
    extern void Anim_StartMotion(void *, s32, s32, s32, s32);
    extern u8 *Look_GetSpecialUniform(s32, s32);
    extern void Model_SetUniform(void *, void *);
    extern void MenuBatterModel_SetBatType(void *, s32);
    extern void MenuBatterAnim_SetForm(void *, s32, s32);
    extern void MenuBatterAnim_StartDemo(void *);
    extern void MenuPitcherAnim_StartDemo(void *);
    s32 step = ((ShopMenu *)self)->unk294C;
    if (step != ((ShopMenu *)self)->unk2954) {
        ((ShopMenu *)self)->unk2954 = step;
        ((ShopMenu *)self)->unk9FA8 = 120.0f;
        if (step == 3) {
            void *motion;
            ((ShopMenu *)self)->unk9FB4 = 11;
            Model_SetFieldRole(&((ShopMenu *)self)->menuBatterModel, 11);
            motion = fn_1_B9BD0(self + OFFSET_OF(ShopMenu, menuBatterModel));
            Anim_StartMotion(motion, FILE_PWM_arrange_uniform, 0x40021DA4, 0, 2);
            Anim_UpdateBlend(motion, 1);
            ((ShopMenu *)self)->unk9FB0 = 0.0f;
            *(f32 *)(self + OFFSET_OF(ShopMenu, unk9FA8)) = 100.0f;
        } else if (step == 2) {
            ((ShopMenu *)self)->unk9FB4 = 1;
            Model_SetFieldRole(&((ShopMenu *)self)->menuBatterModel, 1);
            Model_SetUniform(self + OFFSET_OF(ShopMenu, menuBatterModel), Look_GetSpecialUniform(5, 0));
            MenuBatterModel_SetBatType(self + OFFSET_OF(ShopMenu, menuBatterModel), 0);
            Anim_Clear(fn_1_B9BD0(self + OFFSET_OF(ShopMenu, menuBatterModel)));
            MenuBatterAnim_SetForm(((ShopMenu *)self)->menuBatterAnim, (s32)(((ShopMenu *)self)->unk9FA0), 0);
            MenuBatterAnim_StartDemo(self + OFFSET_OF(ShopMenu, menuBatterAnim));
            ((ShopMenu *)self)->unk9FB0 = 30.0f;
        } else if (step == 1) {
            ((ShopMenu *)self)->unk9FB0 = 30.0f;
            ((ShopMenu *)self)->unk9FA8 = 100.0f;
            MenuPitcherAnim_StartDemo(((ShopMenu *)self)->menuPitcherAnim);
        }
    }
}

void ShopMenu_CreateModelMemory(u8 *arg0) {
    ModelFiles_CreateMemory(ModelFiles_Get(arg0), 2, 4);
    MotionFiles_CreateMemory(MotionFiles_Get(), 0, 1, 4);
    ((ShopMenu *)arg0)->unk3B00 = 1;
}

void ShopMenu_LoadModels(u8 *arg0) {
    switch (((ShopMenu *)arg0)->unk3B04) {
    case 0:
        ShopMenu_StartModelLoad(arg0);
        break;
    case 1:
        ShopMenu_WaitModelLoad(arg0);
        break;
    case 2:
        ShopMenu_EndModelLoad(arg0);
        break;
    }
}

void ShopMenu_StartModelLoad(u8 *arg0) {
    Model_LoadFiles(ModelFiles_Get(arg0), 3);
    ((ShopMenu *)arg0)->unk3B04 = 1;
}

void ShopMenu_WaitModelLoad(u8 *arg0) {
    if (ModelFiles_IsListReady(ModelFiles_Get(arg0), 3) != 0) {
        ((ShopMenu *)arg0)->unk3B04 = 2;
    }
}

void ShopMenu_EndModelLoad(u8 *arg0) {
    ((ShopMenu *)arg0)->unk3B00 = 2;
}
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6DF8D0;
struct Player6DF8D0 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 on); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(s32 on); virtual void vf54(); virtual void setLights(void *lights);
};
struct Light6DF8D0 { u8 color[0x40]; u8 direction[0x20]; };
struct Menu6DF8D0 {
    u8 pad0[0x2948];
    s32 list;
    s32 step;
    s32 group;
    u8 pad2954[0x3B00 - 0x2954];
    s32 stage;
    u8 pad3B04[0x3B10 - 0x3B04];
    u8 heap[0x100];
    u8 camera[0x2C0];
    u8 ambient[0x40];
    Light6DF8D0 lights[2];
    u8 part3FD0[0x40];
    u8 part4010[0x1990];
    Player6DF8D0 thrower;
    u8 pad59A4[0x7C30 - 0x59A4];
    Player6DF8D0 batter;
    u8 pad7C34[0x9EC0 - 0x7C34];
    u8 throwing[0x68];
    u8 batting[0x6C];
    s32 leftHanded;
    s32 throwNow;
    s32 batNow;
    s32 throwLast;
    s32 batLast;
    f32 height;
    f32 blend;
    f32 turn;
    s32 ready;
    u8 pad9FB8[0x9FC0 - 0x9FB8];
    Vec6DF8D0 place;
};
extern "C" {
void Anim_SetMoverMirrored(void *, s32);
void MenuBatterAnim_SetModel(void *, void *);
void MenuBatterAnim_SetForm(void *, s32, s32);
void MenuBatterAnim_StartDemo(void *);
void MenuPitcherAnim_SetModel(void *, void *);
void MenuPitcherAnim_SetForm(void *, s32, s32);
void MenuPitcherAnim_StartDemo(void *);
void Model_SetPosition(void *, void *);
void Model_SetGloveColor(void *, s32);
void Model_SetAccessory1(void *, s32);
void Model_SetAccessory2(void *, s32);
void Model_SetExpression(void *, s32);
void Model_SetSkinColor(void *, s32);
void Model_SetUniform(void *, void *);
void Model_SetLoadsOwnFiles(void *, s32);
void Model_SetFieldRole(void *, s32);
void MenuBatterModel_SetBatType(void *, s32);
s32 ModelSet_Init(void *, void *, void *);
u8 *Look_GetSpecialUniform(s32, s32);
s32 Screen_GetPixelWidth(void *);
s32 Screen_GetPixelHeight(void *);
void *Math_SetVec4(void *, f32, f32, f32);
void Node_SetColor(void *, void *);
void Camera_SetFov(void *, f32);
void Camera_SetScissor(void *, void *);
void Camera_SetMode(void *, s32);
void Camera_SetEye(void *, void *);
void Camera_SetTarget(void *, f32 *);
void Camera_SetUp(void *, f32 *);
void Vec_NormalizeSelf(void *);
}
/* sets up the camera, the lights and the two players, one that throws and one that bats */
extern "C" void ShopMenu_BuildModels(void *menu) {
    Menu6DF8D0 *self = (Menu6DF8D0 *)menu;
    f32 area[4];
    Vec6DF8D0 eye;
    Vec6DF8D0 target;
    Vec6DF8D0 up;
    Vec6DF8D0 color0;
    Vec6DF8D0 color1;
    Vec6DF8D0 color2;
    Vec6DF8D0 throwPlace;
    Vec6DF8D0 batPlace;
    s16 *corner;
    f32 x, y, width, tall;
    Screen_AttachNode(self->heap, (void *)GameRoot_GetScreenLayer());
    Screen_AttachNode(self->camera, (void *)self->heap);
    Camera_SetMode(self->camera, 1);
    Camera_SetEye(self->camera, Math_SetVec4(&eye, 0.0f, 10.0f, 100.0f));
    Camera_SetTarget(self->camera, (f32 *)Math_SetVec4(&target, 0.0f, 10.0f, 0.0f));
    Camera_SetUp(self->camera, (f32 *)Math_SetVec4(&up, 0.0f, 1.0f, 0.0f));
    Camera_SetFov(self->camera, 0.38397247f);
    x = -120.0f;
    y = 50.0f;
    width = (f32)Layout_GetWidth() / (f32)Screen_GetPixelWidth(Engine_GetGraphics());
    tall = (f32)Layout_GetHeight() / (f32)Screen_GetPixelHeight(Engine_GetGraphics());
    Camera_SetOffset(self->camera, x * width, y * tall);
    corner = Layout_GetPlace(FILE_env_shop, 0x4000020C);
    Math_ClearRect(area);
    area[0] = corner[0];
    area[1] = corner[1] - 1;
    corner = Layout_GetPlace(FILE_env_shop, 0x40000210);
    area[2] = corner[0];
    area[3] = corner[1];
    Camera_SetScissor(self->camera, area);
    Screen_AttachNode(self->ambient, (void *)self->heap);
    Node_SetColor(self->ambient, Math_SetFourFloats(&color0, 0.63f, 0.63f, 0.63f, 1.0f));
    Screen_AttachNode(self->lights[0].color, (void *)self->heap);
    Node_SetColor(self->lights[0].color, Math_SetFourFloats(&color1, 0.4f, 0.4f, 0.4f, 1.0f));
    Vec4_Set(self->lights[0].direction, -0.37f, -0.81f, -0.46f, 1.0f);
    Vec_NormalizeSelf(self->lights[0].direction);
    Screen_AttachNode(self->lights[1].color, (void *)self->heap);
    Node_SetColor(self->lights[1].color, Math_SetFourFloats(&color2, 0.35f, 0.35f, 0.35f, 1.0f));
    Vec4_Set(self->lights[1].direction, -0.23f, -0.4f, -0.89f, 1.0f);
    Vec_NormalizeSelf(self->lights[1].direction);
    Screen_AttachNode(self->part3FD0, (void *)self->heap);
    ModelSet_Init(self->part4010, self->part3FD0, 0);
    self->thrower.setLights(self->part4010);
    Model_SetLoadsOwnFiles(&self->thrower, 1);
    Model_SetPosition(&self->thrower, Math_SetVec4(&throwPlace, 0.0f, 0.0f, 0.0f));
    Model_SetFieldRole(&self->thrower, 1);
    Model_SetUniform(&self->thrower, Look_GetSpecialUniform(5, 0));
    Model_SetSkinColor(&self->thrower, 0);
    Model_SetFace(&self->thrower, 0xF6);
    Model_SetExpression(&self->thrower, 0);
    Model_SetAccessory1(&self->thrower, 0);
    Model_SetAccessory2(&self->thrower, 0);
    MenuBatterModel_SetBatType(&self->thrower, 0);
    self->thrower.vf50(1);
    self->thrower.show(0);
    self->batter.setLights(self->part4010);
    Model_SetLoadsOwnFiles(&self->batter, 1);
    Model_SetPosition(&self->batter, Math_SetVec4(&batPlace, 0.0f, 0.0f, 0.0f));
    Model_SetFieldRole(&self->batter, 2);
    Model_SetUniform(&self->batter, Look_GetSpecialUniform(5, 0));
    Model_SetSkinColor(&self->batter, 0);
    Model_SetFace(&self->batter, 0xF6);
    Model_SetExpression(&self->batter, 0);
    Model_SetAccessory1(&self->batter, 0);
    Model_SetAccessory2(&self->batter, 0);
    Model_SetGloveColor(&self->batter, 0);
    self->batter.vf50(1);
    self->batter.show(0);
    MenuBatterAnim_SetModel(self->throwing, &self->thrower);
    MenuPitcherAnim_SetModel(self->batting, &self->batter);
    Anim_SetMoverMirrored(self->throwing, self->leftHanded);
    MenuBatterModel_SetSide(&self->thrower, 0);
    MenuBatterAnim_SetForm(self->throwing, (s32)self->throwLast, 0);
    MenuBatterAnim_StartDemo(self->throwing);
    Anim_SetMoverMirrored(self->batting, self->leftHanded);
    MenuBatterModel_SetSide(&self->batter, 0);
    MenuPitcherAnim_SetForm(self->batting, self->batLast, 0);
    MenuPitcherAnim_StartDemo(self->batting);
    self->ready = 1;
    self->stage = 3;
}
#pragma cplusplus reset

void ShopMenu_WaitModels(u8 *arg0) {
    MenuBatterAnim_Update(((ShopMenu *)arg0)->menuBatterAnim);
    MenuPitcherAnim_Update(((ShopMenu *)arg0)->menuPitcherAnim);
    if (Model_IsFaceSet(&((ShopMenu *)arg0)->menuBatterModel) != 0 && Model_IsUniformSet(arg0 + OFFSET_OF(ShopMenu, menuBatterModel)) != 0
        && Model_IsFaceSet(&((ShopMenu *)arg0)->model) != 0 && Model_IsUniformSet(arg0 + OFFSET_OF(ShopMenu, model)) != 0
        && MenuBatterAnim_IsLoaded(arg0 + OFFSET_OF(ShopMenu, menuBatterAnim)) != 0 && MenuPitcherAnim_IsLoaded(arg0 + OFFSET_OF(ShopMenu, menuPitcherAnim)) != 0) {
        ((ShopMenu *)arg0)->unk3B00 = 4;
    }
}
#pragma fp_contract off
#pragma ppc_iro_level 1
/* kind of motion of the 80 abilities from 0x120 on, and of the 30 groups from 15 on; Uniform_GetClubUniform turns the pair into a motion */
static s32 lbl_1_data_164230[80] = {
    4, 10, 11, 10, 11, 4, 5, 10, 11, 2,
    12, 10, 11, 4, 7, 12, 10, 11, 4, 7,
    12, 4, 12, 2, 4, 12, 2, 12, 4, 12,
    2, 3, 12, 2, 4, 7, 12, 4, 10, 11,
    4, 5, 7, 12, 2, 12, 2, 12, 4, 5,
    10, 11, 2, 12, 2, 4, 12, 12, 4, 5,
    7, 12, 2, 12, 2, 4, 12, 2, 3, 12,
    2, 3, 4, 12, 2, 9, 12, 12, 12, 0,
};
static s32 lbl_1_data_164370[30] = {
    1, 2, 4, 0, 3, 6, 7, 9, 5, 8,
    10, 12, 11, 13, 17, 16, 14, 18, 15, 19,
    22, 24, 21, 20, 23, 25, 26, 28, 27, 29,
};
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6DFF48;
struct Player6DFF48 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 on); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(s32 on); virtual void vf54(); virtual void setLights(void *lights);
};
struct Light6DFF48 { u8 color[0x40]; u8 direction[0x20]; };
struct Menu6DFF48 {
    u8 pad0[0x2948];
    s32 list;
    s32 step;
    s32 group;
    u8 pad2954[0x3B00 - 0x2954];
    s32 stage;
    u8 pad3B04[0x3B10 - 0x3B04];
    u8 heap[0x100];
    u8 camera[0x2C0];
    u8 ambient[0x40];
    Light6DFF48 lights[2];
    u8 part3FD0[0x40];
    u8 part4010[0x1990];
    Player6DFF48 thrower;
    u8 pad59A4[0x7C30 - 0x59A4];
    Player6DFF48 batter;
    u8 pad7C34[0x9EC0 - 0x7C34];
    u8 throwing[0x68];
    u8 batting[0x6C];
    s32 leftHanded;
    s32 throwNow;
    s32 batNow;
    s32 throwLast;
    s32 batLast;
    f32 height;
    f32 blend;
    f32 turn;
    s32 ready;
    u8 pad9FB8[0x9FC0 - 0x9FB8];
    Vec6DFF48 place;
};
typedef struct { f32 m[3][4]; } Matrix6DFF48;
extern "C" {
void ShopGroup_GetItemRange(s32 *, s32 *, s32);
u32 ShopItem_GetPitchingForm(s32);
u32 ShopItem_GetBattingForm(void *);
s32 ShopMenu_GetSelectedItem(u8 *arg0);
void MenuBatterAnim_Update(void *);
void MenuBatterAnim_RepeatFromStance(void *);
s32 MenuBatterAnim_IsDemoOver(void *);
void MenuPitcherAnim_Update(void *);
s32 MenuPitcherAnim_IsDemoOver(void *);
void Model_SetRotation(void *, void *);
u8 *Uniform_GetClubUniform(s32, s32);
void ShopMenu_ResetPreview(u8 *self);
void Mtx_MultVec(void *, void *, void *);
void *Mtx_MakeRotationY(void *, f32);
}
/* one frame of the player shown beside the lists: which one is on, its motion, the camera and the turn */
extern "C" void ShopMenu_UpdatePreview(void *menu) {
    Menu6DFF48 *self = (Menu6DFF48 *)menu;
    Matrix6DFF48 spin;
    Vec6DFF48 place;
    Vec6DFF48 eye;
    Vec6DFF48 throwTurn;
    Vec6DFF48 batTurn;
    f32 angle;
    ShopMenu_ResetPreview((u8 *)self);
    Math_CopyPoint(&place, &self->place);
    Math_SetVec4(&eye, 0.0f, 10.0f, self->height);
    angle = 3.1415927f * self->turn / 180.0f;
    fn_1_2BDF98(&spin);
    Mtx_MakeRotationY(&spin, angle);
    self->thrower.show(0);
    self->batter.show(0);
    switch (self->step) {
    case 3:
        if (self->list == 2) {
            self->thrower.show(1);
            s32 item = ShopMenu_GetSelectedItem((u8 *)self);
            s32 column, row, kind;
            row = item - 0x120;
            kind = lbl_1_data_164230[row];
            column = self->group - 15;
            Model_SetUniform(&self->thrower, Uniform_GetClubUniform(lbl_1_data_164370[column], kind));
        } else if (self->list == 1) {
            s32 item = ShopMenu_GetSelectedItem((u8 *)self);
            s32 first;
            s32 count;
            s32 row, column, way;
            ShopItem_Get((u32)((void *)item));
            s32 group = ShopItem_GetSubgroup(item);
            ShopGroup_GetItemRange(&first, &count, group);
            column = group - 15;
            way = lbl_1_data_164370[column];
            row = first - 0x120;
            Model_SetUniform(&self->thrower, Uniform_GetClubUniform(way, lbl_1_data_164230[row]));
        }
        break;
    case 1: {
        eye.z += 50.0f * fn_1_18A9D0(Math_SinFloat(angle));
        place.z -= 10.0f;
        if (self->list == 2) {
            self->batter.show(1);
            MenuPitcherAnim_Update(self->batting);
            self->batNow = ShopItem_GetPitchingForm(ShopMenu_GetSelectedItem((u8 *)self));
        }
        s32 hand = self->leftHanded;
        if (hand != Anim_IsMoverMirrored(self->batting)) {
            if (hand == 1) {
                Anim_SetMoverMirrored(self->batting, 1);
                MenuBatterModel_SetSide(&self->batter, 1);
            } else {
                Anim_SetMoverMirrored(self->batting, 0);
                MenuBatterModel_SetSide(&self->batter, 0);
            }
            MenuPitcherAnim_StartDemo(self->batting);
        }
        if (MenuPitcherAnim_IsDemoOver(self->batting) != 0) {
            MenuPitcherAnim_StartDemo(self->batting);
        }
        if (self->batLast != self->batNow) {
            MenuPitcherAnim_SetForm(self->batting, self->batNow, 0);
            self->batLast = self->batNow;
            MenuPitcherAnim_StartDemo(self->batting);
        }
        break;
    }
    case 2: {
        place.z -= 3.0f;
        if (self->list == 2) {
            self->thrower.show(1);
            MenuBatterAnim_Update(self->throwing);
            self->throwNow = ShopItem_GetBattingForm((void *)(ShopMenu_GetSelectedItem((u8 *)self)));
        }
        s32 hand = self->leftHanded;
        if (hand != Anim_IsMoverMirrored(self->throwing)) {
            if (hand == 1) {
                Anim_SetMoverMirrored(self->throwing, 1);
                MenuBatterModel_SetSide(&self->thrower, 1);
            } else {
                Anim_SetMoverMirrored(self->throwing, 0);
                MenuBatterModel_SetSide(&self->thrower, 0);
            }
            MenuBatterAnim_StartDemo(self->throwing);
        }
        if (MenuBatterAnim_IsDemoOver(self->throwing) != 0) {
            MenuBatterAnim_RepeatFromStance(self->throwing);
        }
        if (self->throwLast != self->throwNow) {
            MenuBatterAnim_SetForm(self->throwing, (s32)self->throwNow, 0);
            self->throwLast = self->throwNow;
            MenuBatterAnim_StartDemo(self->throwing);
        }
        break;
    }
    }
    Camera_SetEye(self->camera, &eye);
    Mtx_MultVec(&place, &spin, &place);
    Model_SetPosition(&self->thrower, &place);
    Model_SetPosition(&self->batter, &place);
    Model_SetRotation(&self->thrower, Math_SetVec4(&throwTurn, 0.0f, angle, 0.0f));
    Model_SetRotation(&self->batter, Math_SetVec4(&batTurn, 0.0f, angle, 0.0f));
}
#pragma cplusplus reset
#pragma ppc_iro_level reset
#pragma fp_contract reset

void fn_1_6E03EC(void) {
}

s32 ShopNoticeValue_GetSize(void) {
    return 8;
}

void *ShopNoticeValue_Clone(void *arg0) {
    void *p = Memory_NewInHeap(8, 1);
    if (p != 0) {
        p = ShopNoticeValue_Create(p);
    }
    ShopNoticeValue_Copy(p, arg0);
    return p;
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern s32 ShopNoticeValue_GetData(s32);
void *lbl_1_data_1643E8[5] = { 0, 0, (void *)ShopNoticeValue_GetData, (void *)ShopNoticeValue_GetSize, (void *)ShopNoticeValue_Clone };
#pragma explicit_zero_data on
s32 lbl_1_data_1643FC[5] = { 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_164410[55] = {
    0, 0, (void *)ShopMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)ShopMenu_Release, (void *)ShopMenu_Init, (void *)Screen_AreFilesReady, (void *)ShopMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ShopMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ShopMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)ShopMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)ShopMenu_OnClose, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)ShopMenu_SelectOption, (void *)ShopMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_1644EC[3] = { 0, 0, (void *)ShopRowList_Destroy };
