/* CardTeamMenu, CardTeamFile and CardCollection. Code from 0x4EEAC8 to 0x4F14F8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/blinker_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_data.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/ui/blinker.h"
#include "game/ui/label_and_slides.h"
#include "engine/file/files.h"
#include "game/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/menu/shop_menu_lists.h"
#include "game/mii/mii.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_game_over.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/arrange/team_strength_menu.h"
#include "game/menu/card_collection.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/big_text.h"
#include "game/ui/screen_shade.h"
#include "game/ui/text_window.h"
#include "engine/file/surf_builder.h"
#include "game/match/cpu_sub.h"
#include "game/menu/team_grid.h"
#include "game/ui/panel.h"

extern void *SlideGroup_Create(void *);

extern void *CardTeamMenu_Create(void *);

#pragma dont_inline on
const s32 files4EF20C[39] = { FILE_env_common, FILE_env_menu_common, FILE_env_player_card_team_select,
    FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_teamname, FILE_env_teamname01, FILE_env_teamname02,
    FILE_env_teamname03, FILE_env_teamname04, FILE_env_teamname05, FILE_env_teamname06, FILE_env_teamname07,
    FILE_env_teamname08, FILE_env_teamname09, FILE_env_teamname10, FILE_env_teamname11, FILE_env_teamname12,
    FILE_env_teamname13, FILE_env_teamname14, FILE_env_teamname15, FILE_env_teamname16, FILE_env_teamname17,
    FILE_env_teamname18, FILE_env_teamname19, FILE_env_teamname20, FILE_env_teamname21, FILE_env_teamname22,
    FILE_env_teamname23, FILE_env_teamname24, FILE_env_teamname25, FILE_env_teamname26, FILE_env_teamname27,
    FILE_env_teamname28, FILE_env_teamname29, FILE_env_teamname30, FILE_env_player_card_team_data,
    FILE_env_player_card_team_comment_ee, 0 };

void *CardTeamMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x3510, 1);
    if (p != 0) {
        p = CardTeamMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
extern void *lbl_1_data_142024[55];

/* 0x3510 bytes */
typedef struct CardTeamMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ u8 unk2938;
    /* 2939 */ u8 unk2939;
    /* 293A */ u8 unk293A;
    /* 293B */ u8 unk293B;
    /* 293C */ u8 unk293C;
    /* 2940 */ s32 unk2940;
    /* 2944 */ s16 unk2944;
    /* 2948 */ Fader fader;
    /* 29A0 */ SlideGroup slides29A0;
    /* 29BC */ SlideGroup slides29BC;
    /* 29D8 */ u8 pad29D8[0x8];
    /* 29E0 */ Slide slide;
    /* 2A60 */ u8 obj2A60[16];
    /* 2A70 */ f32 unk2A70;
    /* 2A74 */ void *yesNoWindow;
    /* 2A78 */ void *teamGrid;
    /* 2A7C */ void *panel2A7C;
    /* 2A80 */ void *teamCell2A80;
    /* 2A84 */ void *teamWordmark2A84;
    /* 2A88 */ void *unk2A88;
    /* 2A8C */ void *unk2A8C;
    /* 2A90 */ void *unk2A90;
    /* 2A94 */ void *unk2A94;
    /* 2A98 */ void *unk2A98;
    /* 2A9C */ void *unk2A9C;
    /* 2AA0 */ void *unk2AA0;
    /* 2AA4 */ void *numberText;
    /* 2AA8 */ u8 pad2AA8[0x8];
    /* 2AB0 */ Picture picture2AB0;
    /* 2BA4 */ u8 pad2BA4[0xC];
    /* 2BB0 */ Picture picture2BB0;
    /* 2CA4 */ u8 pad2CA4[0xC];
    /* 2CB0 */ Picture picture2CB0;
    /* 2DA4 */ u8 pad2DA4[0xC];
    /* 2DB0 */ void *surfBuilder;
    /* 2DB4 */ Blinker blinker;
    /* 2DBC */ u8 pad2DBC[0x1C];
    /* 2DD8 */ void *screenShade;
    /* 2DDC */ s32 unk2DDC;
    /* 2DE0 */ s32 unk2DE0;
    /* 2DE4 */ u8 pad2DE4[0xC];
    /* 2DF0 */ Pane pane2DF0;
    /* 2ECC */ u8 pad2ECC[0x4];
    /* 2ED0 */ u8 unk2ED0;
    /* 2ED1 */ u8 pad2ED1[0xF];
    /* 2EE0 */ Pane pane2EE0;
    /* 2FBC */ u8 pad2FBC[0x4];
    /* 2FC0 */ Pane pane2FC0;
    /* 309C */ u8 pad309C[0x4];
    /* 30A0 */ void *panel30A0;
    /* 30A4 */ void *panel30A4;
    /* 30A8 */ void *teamCell30A8;
    /* 30AC */ void *teamWordmark30AC;
    /* 30B0 */ s16 unk30B0;
    /* 30B2 */ s16 unk30B2;
    /* 30B4 */ u8 pad30B4[0x4];
    /* 30B8 */ void *scrollBar30B8;
    /* 30BC */ u8 pad30BC[0x4];
    /* 30C0 */ Pane pane30C0;
    /* 319C */ u8 pad319C[0x4];
    /* 31A0 */ Pane pane31A0;
    /* 327C */ u8 pad327C[0x4];
    /* 3280 */ void *panel3280;
    /* 3284 */ void *panel3284;
    /* 3288 */ void *teamCell3288;
    /* 328C */ void *teamWordmark328C;
    /* 3290 */ s16 unk3290;
    /* 3294 */ void *scrollBar3294;
    /* 3298 */ u8 pad3298[0x8];
    /* 32A0 */ Pane pane32A0;
    /* 337C */ u8 pad337C[0x4];
    /* 3380 */ Pane pane3380;
    /* 345C */ u8 pad345C[0x4];
    /* 3460 */ s32 unk3460[22];
    /* 34B8 */ s32 unk34B8[22];
} CardTeamMenu;

void * CardTeamMenu_Create(void * self_) {
    u8 * self = (u8 *)self_;
    s32 i;
    MenuScreen_Create(self);
    *(void **)self = lbl_1_data_142024;
    Fader_Create(&((CardTeamMenu *)self)->fader);
    SlideGroup_Create(&((CardTeamMenu *)self)->slides29A0);
    SlideGroup_Create(&((CardTeamMenu *)self)->slides29BC);
    Slide_Create(&((CardTeamMenu *)self)->slide);
    Picture_Create(&((CardTeamMenu *)self)->picture2AB0);
    Picture_Create(&((CardTeamMenu *)self)->picture2BB0);
    Picture_Create(&((CardTeamMenu *)self)->picture2CB0);
    Blinker_Create(&((CardTeamMenu *)self)->blinker);
    Pane_Create(&((CardTeamMenu *)self)->pane2DF0);
    Pane_Create(&((CardTeamMenu *)self)->pane2EE0);
    Pane_Create(&((CardTeamMenu *)self)->pane2FC0);
    Pane_Create(&((CardTeamMenu *)self)->pane30C0);
    Pane_Create(&((CardTeamMenu *)self)->pane31A0);
    Pane_Create(&((CardTeamMenu *)self)->pane32A0);
    Pane_Create(&((CardTeamMenu *)self)->pane3380);
    for (i = 0; i < 13; i++) ((s32 *)&((CardTeamMenu *)self)->yesNoWindow)[i] = 0;
    ((CardTeamMenu *)self)->surfBuilder = 0;
    ((CardTeamMenu *)self)->screenShade = 0;
    ((CardTeamMenu *)self)->panel30A0 = 0;
    ((CardTeamMenu *)self)->panel30A4 = 0;
    ((CardTeamMenu *)self)->teamCell30A8 = 0;
    ((CardTeamMenu *)self)->teamWordmark30AC = 0;
    ((CardTeamMenu *)self)->scrollBar30B8 = 0;
    ((CardTeamMenu *)self)->unk2DDC = 0;
    ((CardTeamMenu *)self)->unk2DE0 = 0;
    for (i = 0; i < 22; i++) { ((CardTeamMenu *)self)->unk3460[i] = 0; ((CardTeamMenu *)self)->unk34B8[i] = 0; }
    ((CardTeamMenu *)self)->panel3280 = 0;
    ((CardTeamMenu *)self)->panel3284 = 0;
    ((CardTeamMenu *)self)->teamCell3288 = 0;
    ((CardTeamMenu *)self)->teamWordmark328C = 0;
    ((CardTeamMenu *)self)->scrollBar3294 = 0;
    ((CardTeamMenu *)self)->unk2ED0 = 0;
    ((CardTeamMenu *)self)->unk2939 = 0;
    ((CardTeamMenu *)self)->unk2938 = 0;
    ((CardTeamMenu *)self)->unk293A = 0;
    ((CardTeamMenu *)self)->unk293B = 0;
    ((CardTeamMenu *)self)->unk293C = 0;
    ((CardTeamMenu *)self)->unk2944 = 0;
    ((CardTeamMenu *)self)->unk2A70 = 0.0f;
    ((CardTeamMenu *)self)->unk30B0 = 0;
    for (i = 0; i < 7; i++) ((u16 *)((CardTeamMenu *)self)->obj2A60)[i] = 0;
    return self;
}

#pragma cplusplus on
class D4EED48 { public: virtual ~D4EED48(); };

/* Destructor: frees every part, then the members and the base class. */
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void *CardTeamMenu_Destroy(void *self, s32 flag) {
    D4EED48 *none1;
    D4EED48 *none2;
    D4EED48 *none3;
    s32 off1;
    s32 off2;
    s32 off3;
    s32 i1;
    s32 i2;
    s32 i3;
    u8 *part;
    if (self != 0) {
        *(void **)self = lbl_1_data_142024;
        if (((CardTeamMenu *)self)->yesNoWindow != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->yesNoWindow);
            ((CardTeamMenu *)self)->yesNoWindow = 0;
        }
        if (((CardTeamMenu *)self)->panel2A7C != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->panel2A7C);
            ((CardTeamMenu *)self)->panel2A7C = 0;
        }
        if (((CardTeamMenu *)self)->teamCell2A80 != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->teamCell2A80);
            ((CardTeamMenu *)self)->teamCell2A80 = 0;
        }
        if (((CardTeamMenu *)self)->teamWordmark2A84 != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->teamWordmark2A84);
            ((CardTeamMenu *)self)->teamWordmark2A84 = 0;
        }
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 7; i1++, off1 += 4) {
            part = (u8 *)self + off1;
            if (*(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk2A88)) != 0) {
                delete *(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk2A88));
                part = (u8 *)self + off1;
                *(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk2A88)) = none1;
            }
        }
        if (((CardTeamMenu *)self)->numberText != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->numberText);
            ((CardTeamMenu *)self)->numberText = 0;
        }
        if (((CardTeamMenu *)self)->surfBuilder != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->surfBuilder);
            ((CardTeamMenu *)self)->surfBuilder = 0;
        }
        if (((CardTeamMenu *)self)->screenShade != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->screenShade);
            ((CardTeamMenu *)self)->screenShade = 0;
        }
        if (((CardTeamMenu *)self)->panel30A0 != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->panel30A0);
            ((CardTeamMenu *)self)->panel30A0 = 0;
        }
        if (((CardTeamMenu *)self)->panel30A4 != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->panel30A4);
            ((CardTeamMenu *)self)->panel30A4 = 0;
        }
        if (((CardTeamMenu *)self)->teamCell30A8 != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->teamCell30A8);
            ((CardTeamMenu *)self)->teamCell30A8 = 0;
        }
        if (((CardTeamMenu *)self)->teamWordmark30AC != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->teamWordmark30AC);
            ((CardTeamMenu *)self)->teamWordmark30AC = 0;
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 2; i2++, off2 += 4) {
            part = (u8 *)self + off2;
            if (*(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk2DDC)) != 0) {
                delete *(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk2DDC));
                part = (u8 *)self + off2;
                *(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk2DDC)) = none2;
            }
        }
        for (i3 = 0, off3 = 0, none3 = 0; i3 < 22; i3++, off3 += 4) {
            part = (u8 *)self + off3;
            if (*(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk3460)) != 0) {
                delete *(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk3460));
                part = (u8 *)self + off3;
                *(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk3460)) = none3;
            }
            if (*(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk34B8)) != 0) {
                delete *(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk34B8));
                part = (u8 *)self + off3;
                *(D4EED48 **)(part + OFFSET_OF(CardTeamMenu, unk34B8)) = none3;
            }
        }
        if (((CardTeamMenu *)self)->panel3280 != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->panel3280);
            ((CardTeamMenu *)self)->panel3280 = 0;
        }
        if (((CardTeamMenu *)self)->panel3284 != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->panel3284);
            ((CardTeamMenu *)self)->panel3284 = 0;
        }
        if (((CardTeamMenu *)self)->teamCell3288 != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->teamCell3288);
            ((CardTeamMenu *)self)->teamCell3288 = 0;
        }
        if (((CardTeamMenu *)self)->teamWordmark328C != 0) {
            delete ((D4EED48 *)((CardTeamMenu *)self)->teamWordmark328C);
            ((CardTeamMenu *)self)->teamWordmark328C = 0;
        }
        Pane_Destroy(&((CardTeamMenu *)self)->pane3380, -1);
        Pane_Destroy(&((CardTeamMenu *)self)->pane32A0, -1);
        Pane_Destroy(&((CardTeamMenu *)self)->pane31A0, -1);
        Pane_Destroy(&((CardTeamMenu *)self)->pane30C0, -1);
        Pane_Destroy(&((CardTeamMenu *)self)->pane2FC0, -1);
        Pane_Destroy(&((CardTeamMenu *)self)->pane2EE0, -1);
        Pane_Destroy(&((CardTeamMenu *)self)->pane2DF0, -1);
        Blinker_Destroy(&((CardTeamMenu *)self)->blinker, -1);
        Picture_Destroy(&((CardTeamMenu *)self)->picture2CB0, -1);
        Picture_Destroy(&((CardTeamMenu *)self)->picture2BB0, -1);
        Picture_Destroy(&((CardTeamMenu *)self)->picture2AB0, -1);
        Slide_Destroy(&((CardTeamMenu *)self)->slide, -1);
        SlideGroup_Destroy(&((CardTeamMenu *)self)->slides29BC, -1);
        SlideGroup_Destroy(&((CardTeamMenu *)self)->slides29A0, -1);
        Fader_Destroy(&((CardTeamMenu *)self)->fader, -1);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset

void CardTeamMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

void CardTeamMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}
#pragma dont_inline reset

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
u32 CardCollection_GetTeamPlayers(u32);
s32 CardCollection_GetTeamSize(s32);
void *CardTeamMenu_Destroy(void *, s32);
void CardTeamMenu_Init(void *);
void CardTeamMenu_Release(void *);
void CardTeamMenu_SetFromShop(u8);
#ifdef __cplusplus
}
#endif

#pragma cplusplus on
extern "C" {
void TeamWordmark_SetTeam(void *, s32);
void CardTeamMenu_RefreshDivision(u8 *);
void CardTeamMenu_LoadComment(u8 *, void *);
void CardTeamMenu_ShowCommentLines(u8 *, void *, s32);
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Label_Add(void *, s32, s32);
#pragma cplusplus reset
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return (u16 *)(node + 0xC) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = self + 0x14;
    u32 k;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return *(u16 *)(node + 0xC + off * 2);
}
extern void *memset(void *, int, u32);
extern void Screen_UpdateLeave(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern s32 PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern void *gCardTeamPlayers[];

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);

int CardTeamMenu_IsFromShop(void);
extern void Scene_SaveCursor(void *, s32, s32);
extern s32 Scene_LoadCursor(void *, s32, s32);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memset(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memcpy(void *, const void *, unsigned long);
extern void *memset(void *, int, unsigned long);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = (u8 *)&((GlyphText *)self)->list.head; for (k = 0; k < blk; k++) node = *(u8 **)(node + 4); return *(u16 *)(node + 0xC + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern u8 gCardStates[];

extern u8 gCardStates[];

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *FileLoader_GetBuffer(void *, s32);
extern "C" void *memcpy(void *, const void *, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gCardStates[1232];

#pragma optimize_for_size on

#pragma optimize_for_size reset

static inline u8 *fn_1_4E9894_at(s32 x, s32 y) {
    if (y >= 1 && y <= 30 && (u32)x <= 0x28) {
        return gCardStates + (y - 1) * 41 + x;
    }
    return 0;
}

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void NumberText_SetFloat(void *, f32, void *, u8, s32);

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma inline_depth (smart)

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Destructor: frees every part, then the members and the base class. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Screen_AddHelpLabel(void *, s32, s32, s32);
extern void CardTeamMenu_BuildParts(void *);
void CardTeamMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)files4EF20C, 1);
    Screen_SetState(arg0, 2);
}

void CardTeamMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    if (Scene_LoadCursor(Scene_GetManager(), 0x40, 0) != 0) {
        ((CardTeamMenu *)arg0)->unk2938 = 1;
    }
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpLabel(arg0, 2, FILE_env_player_card_team_select, 0x4003B684);
    Screen_AddHelpItem(arg0, 4);
    CardTeamMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

void CardTeamMenu_Refresh(void *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3c16, 0);
    MenuScreen_Refresh(arg0);
}

void CardTeamMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}
#pragma cplusplus on
extern "C" void CardTeamMenu_RefreshTeam(void *self_);
extern "C" void Input_IsNextTabPressed(void *);
extern "C" void Input_IsPreviousTabPressed(void *);
extern "C" void CardTeamMenu_ScrollComment(u8 *arg0);
extern "C" void Input_IsRightPressed(void *);
extern "C" void CardTeamMenu_TurnComment(u8 *arg0, s32 arg1);
extern "C" void Input_IsLeftPressed(void *);
extern "C" void Input_IsDeletePressed(void *);
extern "C" void CardTeamMenu_ToggleComment(u8 *self);
extern "C" s32 SlideGroup_Update(...);
extern "C" void Screen_Update(void *);
class A4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(s32); };
class B4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
class C4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(); };
class D4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual s32 v38(); };
class S4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual s32 vB8(void *); virtual s32 vBC(); };
extern "C" void CardTeamMenu_Update(u8 *self)
{
    s32 moved;

    ((s32 (*)(s32))Screen_Update)((s32)(self));
    moved = 0;
    if (((CardTeamMenu *)self)->unk293B) {
        ((CardTeamMenu *)self)->unk293B = 0;
        ((A4EF334 *)(&((CardTeamMenu *)self)->pane2DF0))->v10(((CardTeamMenu *)self)->unk293A);
        return;
    }
    if (((CardTeamMenu *)self)->unk293C) {
        ((s32 (*)(s32))SlideGroup_Update)((s32)(&((CardTeamMenu *)self)->slides29A0));
        ((s32 (*)(s32))SlideGroup_Update)((s32)(&((CardTeamMenu *)self)->slides29BC));
        if (((s32 (*)(void *))SlideGroup_IsOver)(self + OFFSET_OF(CardTeamMenu, slides29A0)) && ((s32 (*)(void *))SlideGroup_IsOver)(self + OFFSET_OF(CardTeamMenu, slides29BC))) {
            u16 buf[0x400];
            ((CardTeamMenu *)self)->unk293C = 0;
            SlideGroup_Reset(self + OFFSET_OF(CardTeamMenu, slides29A0));
            SlideGroup_Reset(self + OFFSET_OF(CardTeamMenu, slides29BC));
            TeamWordmark_SetTeam(((CardTeamMenu *)self)->teamWordmark30AC, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0)));
            (((B4EF334 *)((CardTeamMenu *)self)->teamCell30A8))->v44((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0));
            CardTeamMenu_LoadComment(self, buf);
            CardTeamMenu_ShowCommentLines(self, buf, 0);
            ((A4EF334 *)(&((CardTeamMenu *)self)->pane30C0))->v10(0);
            Pane_SetY(&((CardTeamMenu *)self)->pane32A0, 0.0f);
            ((CardTeamMenu *)self)->unk30B0 = 0;
            ScrollBar_SetCount(((CardTeamMenu *)self)->scrollBar30B8, ((CardTeamMenu *)self)->unk30B2);
            if (((CardTeamMenu *)self)->unk30B2 > 10) {
                ScrollBar_SetPosition(((CardTeamMenu *)self)->scrollBar30B8, ((CardTeamMenu *)self)->unk30B0 + 9, 0);
            }
        }
        return;
    }
    if (((CardTeamMenu *)self)->unk2ED0) {
        if (((C4EF334 *)(&((CardTeamMenu *)self)->slide))->v1C()) {
            ((CardTeamMenu *)self)->unk2ED0 = 0;
        } else {
            return;
        }
    }
    if (!((CardTeamMenu *)self)->unk293A) {
        ((s32 (*)(s32))Blinker_Update)((s32)(&((CardTeamMenu *)self)->blinker));
    }
    if (((CardTeamMenu *)self)->unk2939) {
        switch (((CardTeamMenu *)self)->unk2940) {
        case 0:
            ((s32 (*)(s32))ExtrasSave_StartSave)((s32)(((void *(*)(void))ExtrasSave_Get)()));
            ((CardTeamMenu *)self)->unk2940 = 1;
            break;
        case 1:
            if (((D4EF334 *(*)(void))ExtrasSave_Get)()->v38()) {
                ((CardTeamMenu *)self)->unk2940 = 2;
            }
            break;
        case 2:
            Screen_SetState(self, 7);
            break;
        }
        return;
    }
    if (Input_IsAcceptPressed(0)) {
        if (!((CardTeamMenu *)self)->unk293A) {
            if (((S4EF334 *)self)->vB8((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0))) {
                Sound_PlayEffect((void *)Engine_GetSound(), 0x1001);
                Screen_SetState(self, 7);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect((void *)Engine_GetSound(), 0x1002);
        if (((CardTeamMenu *)self)->unk293A) {
            ((s32 (*)(s32))CardTeamMenu_ToggleComment)((s32)(self));
        } else if (((S4EF334 *)self)->vBC()) {
            Sound_PlayEffect((void *)Engine_GetSound(), 0x408);
            Screen_SetState(self, 7);
        }
    } else if (((s32 (*)(s32))Input_IsDeletePressed)(0)) {
        Sound_PlayEffect((void *)Engine_GetSound(), 0x1001);
        ((s32 (*)(s32))CardTeamMenu_ToggleComment)((s32)(self));
        return;
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        Sound_PlayEffect((void *)Engine_GetSound(), 0x1000);
        if (((CardTeamMenu *)self)->unk293A && ((s32 (*)(void *))TeamGrid_IsAtLeft)(((CardTeamMenu *)self)->teamGrid)) {
            ((s32 (*)(s32))TeamGrid_MoveUp)((s32)(((CardTeamMenu *)self)->teamGrid));
        }
        ((s32 (*)(s32))TeamGrid_MoveLeft)((s32)(((CardTeamMenu *)self)->teamGrid));
        if (((CardTeamMenu *)self)->unk293A) {
            CardTeamMenu_TurnComment(self, 1);
        }
        moved = 1;
    } else if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        Sound_PlayEffect((void *)Engine_GetSound(), 0x1000);
        if (((CardTeamMenu *)self)->unk293A && ((s32 (*)(void *))TeamGrid_IsAtRight)(((CardTeamMenu *)self)->teamGrid)) {
            ((s32 (*)(s32))TeamGrid_MoveDown)((s32)(((CardTeamMenu *)self)->teamGrid));
        }
        ((s32 (*)(s32))TeamGrid_MoveRight)((s32)(((CardTeamMenu *)self)->teamGrid));
        if (((CardTeamMenu *)self)->unk293A) {
            CardTeamMenu_TurnComment(self, 0);
        }
        moved = 1;
    } else if (Input_IsUpPressed(0)) {
        if (!((CardTeamMenu *)self)->unk293A) {
            Sound_PlayEffect((void *)Engine_GetSound(), 0x1000);
            ((s32 (*)(s32))TeamGrid_MoveUp)((s32)(((CardTeamMenu *)self)->teamGrid));
            moved = 1;
        } else if (((CardTeamMenu *)self)->unk30B0 > 0) {
            ((CardTeamMenu *)self)->unk30B0 -= 1;
            CardTeamMenu_ScrollComment(self);
        }
    } else if (Input_IsDownPressed(0)) {
        if (!((CardTeamMenu *)self)->unk293A) {
            Sound_PlayEffect((void *)Engine_GetSound(), 0x1000);
            ((s32 (*)(s32))TeamGrid_MoveDown)((s32)(((CardTeamMenu *)self)->teamGrid));
            moved = 1;
        } else if (((CardTeamMenu *)self)->unk30B0 < ((CardTeamMenu *)self)->unk30B2 - 10) {
            ((CardTeamMenu *)self)->unk30B0 += 1;
            CardTeamMenu_ScrollComment(self);
        }
    } else if (!((s32 (*)(s32))Input_IsPreviousTabPressed)(0)) {
        ((void (*)(s32))Input_IsNextTabPressed)(0);
    }
    if (moved) {
        ((s32 (*)(s32))CardTeamMenu_RefreshTeam)((s32)(self));
    }
        if (((CardTeamMenu *)self)->unk293A && ((CardTeamMenu *)self)->unk30B2 > 10) {
            ScrollBar_SetPosition(((CardTeamMenu *)self)->scrollBar30B8, ((CardTeamMenu *)self)->unk30B0 + 9, 0);
        }
    CardTeamMenu_RefreshDivision(self);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 CardTeamMenu_SelectOption(Obj4EF *arg0, s32 arg1) {
    arg0->vfC0(0x3f, 0);
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}

#pragma cplusplus on
extern "C" s32 CardTeamMenu_GoBack(Obj4EF *arg0) {
    Scene_LoadCursor(Scene_GetManager(), 0x40, 1);
    if (CardTeamMenu_IsFromShop() != 0) {
        Scene_ForgetAfter(Scene_GetManager(), 5);
        arg0->vfC0(0x2a, 0);
        CardTeamMenu_SetFromShop(0);
    } else {
        arg0->vfC0(0x1a1, 0);
    }
    if (arg0->unk2938 != 0) {
        arg0->unk2939 = 1;
        arg0->unk2940 = 0;
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 gIsCardMenuFromShop;
int CardTeamMenu_IsFromShop(void);
int CardTeamMenu_IsFromShop(void) {
    return gIsCardMenuFromShop;
}

void CardTeamFile_SwapWord(u32 *arg0);
void CardTeamMenu_SetFromShop(u8 arg0) {
    gIsCardMenuFromShop = arg0;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma explicit_zero_data on
#pragma cplusplus on
struct V4EF980 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
static inline void pos4EF980(void *o, f32 x, f32 y) { ((V4EF980 *)o)->v3C(x, y); }
static inline void show4EF980(void *o, s32 on) { ((V4EF980 *)o)->v10(on); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } V4a;
typedef V4a Vec4EF980 __attribute__((aligned(16)));
s32 lbl_1_data_141FC8 = 1073984500;
s32 lbl_1_data_141FCC = 1073984560;
s32 lbl_1_data_141FD0[8] = { 1073983408, 1073983412, 1073983416, 1073983392, 1073983396, 1073983400, 1073983404, 0 };
s32 gCardRankPictures[4] = { 1073985264, 1073985336, 1073985408, 1073985480 };
s32 lbl_1_data_142000[2] = { 1073983420, 0 };
s32 gCardDivisionPictures[6] = { 1073984884, 1073984956, 1073985028, 1073984668, 1073984740, 1073984812 };
s32 lbl_1_data_142020 = 0x4003AFC0;

static inline void put4EF980(void *o, f32 x, f32 y) { Pane_SetPosXY(o, x, y); }
typedef struct { u8 pad0[0x2a88]; void *A[7]; u8 pad1[0x2ddc - 0x2aa4]; void *D[2]; u8 pad2[0x3460 - 0x2de4]; void *B[22]; void *C[22]; } S4EF980;
void CardTeamMenu_BuildParts(void *self_) {
    u8 *self = (u8 *)self_;
    void *Label_Add(void *, s32, s32);
    void TeamWordmark_SetTeam(void *, s32);
    s32 Scene_LoadCursor(void *, s32, s32);
    void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
    s32 fn_1_3EAEC(void *, s32);
    s32 Scene_HasCursor(void *, s32);
    void TeamGrid_SetTeam(void *, void *, s32);
    void *TeamWordmark_CreateIn(void *, s32, s32);
    void NumberText_SetAlign(void *, s32);
    void TeamGrid_GetTeamPos(Vec4EF980 *, void *, s32);
    s32 CardCollection_GetState(s32, s32);
    void Blinker_Add(void *, void *, s32, s32);
    void Blinker_SetFade(void *, s32);
    void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
    void *YesNoWindow_Add(void *, s32, s32, s32, s32);
    void CardTeamMenu_RefreshTeam(void *);
    s16 *p;
    s32 i;
    s32 k;
    Vec4EF980 v[30];
    u8 flags[30];
    Vec4EF980 w;
    Vec4EF980 u;
    Vec4EF980 tmp;
    fn_1_E5030(self, FILE_env_player_card_team_select, lbl_1_data_141FC8);
    Screen_AddPicture(self, FILE_env_player_card_team_select, lbl_1_data_141FCC, 8);
    ((CardTeamMenu *)self)->teamGrid = TeamGrid_New(self, (void *)Screen_GetLayer(self, 4), 0, 0xa, 3, 0x92, 0, 0, 0.0f);
    fn_1_3EAEC(((CardTeamMenu *)self)->teamGrid, 0);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40000088);
    TeamGrid_SetPos(((CardTeamMenu *)self)->teamGrid, p[0], p[1]);
    if (Scene_HasCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()))) {
        TeamGrid_SetTeam(((CardTeamMenu *)self)->teamGrid, (void *)(Scene_LoadCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 1)), 0);
    } else {
        TeamGrid_SetIndex(((CardTeamMenu *)self)->teamGrid, 0, 0);
    }
    ((CardTeamMenu *)self)->teamWordmark2A84 = TeamWordmark_CreateIn((void *)Screen_GetLayer(self, 8), 2, 0);
    Pane_SetRoot(((CardTeamMenu *)self)->teamWordmark2A84, 0);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40000084);
    Pane_SetPosXY(((CardTeamMenu *)self)->teamWordmark2A84, p[0], p[1]);
    TeamWordmark_SetTeam(((CardTeamMenu *)self)->teamWordmark2A84, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0)));
    ((CardTeamMenu *)self)->panel2A7C = Screen_CreatePanel((void *)Screen_GetLayer(self, 8), 4);
    Pane_SetRoot(((CardTeamMenu *)self)->panel2A7C, 0);
    pos4EF980(((CardTeamMenu *)self)->panel2A7C, 78.0f, 65.0f);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40000080);
    Pane_SetPosXY(((CardTeamMenu *)self)->panel2A7C, p[0], p[1]);
    ((CardTeamMenu *)self)->teamCell2A80 = TeamCell_Create(((CardTeamMenu *)self)->panel2A7C, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0)), 2);
    Pane_SetRoot(((CardTeamMenu *)self)->teamCell2A80, 0);
    p = Layout_GetPlace(FILE_env_common, 0x40091500);
    Pane_SetPosXY(((CardTeamMenu *)self)->teamCell2A80, p[0], p[1]);
    for (k = 0; k < 7; k++) {
        ((S4EF980 *)self)->A[k] = NumberText_Create((void *)Screen_GetLayer(self, 8), 0, 0x10);
        Pane_SetRoot(((S4EF980 *)self)->A[k], 0);
        NumberText_SetColor(((S4EF980 *)self)->A[k], 3);
        p = Layout_GetPlace(FILE_env_player_card_team_select, lbl_1_data_141FD0[k]);
        Pane_SetPosXY(((S4EF980 *)self)->A[k], p[0], p[1]);
        NumberText_SetAlign(((S4EF980 *)self)->A[k], 1);
    }
    ((CardTeamMenu *)self)->numberText = NumberText_Create((void *)Screen_GetLayer(self, 8), 0, 0x10);
    Pane_SetRoot(((CardTeamMenu *)self)->numberText, 0);
    NumberText_SetColor(((CardTeamMenu *)self)->numberText, 3);
    p = Layout_GetPlace(FILE_env_player_card_team_select, lbl_1_data_142000[0]);
    Pane_SetPosXY(((CardTeamMenu *)self)->numberText, p[0], p[1]);
    NumberText_SetAlign(((CardTeamMenu *)self)->numberText, 1);
    Screen_AttachNode(&((CardTeamMenu *)self)->picture2AB0, (void *)Screen_GetLayer(self, 8));
    Pane_SetRoot(&((CardTeamMenu *)self)->picture2AB0, 0);
    p = Layout_GetPlace(FILE_env_player_card_team_select, lbl_1_data_142020);
    Pane_SetPosXY(&((CardTeamMenu *)self)->picture2AB0, p[0], p[1]);
    Picture_SetAutoPos(&((CardTeamMenu *)self)->picture2AB0, 0);
    show4EF980(&((CardTeamMenu *)self)->picture2AB0, 1);
    Screen_AttachNode(&((CardTeamMenu *)self)->picture2CB0, (void *)Screen_GetLayer(self, 8));
    Picture_Load(&((CardTeamMenu *)self)->picture2CB0, FILE_env_player_card_team_select, gCardRankPictures[0]);
    Pane_SetRoot(&((CardTeamMenu *)self)->picture2CB0, 0);
    ((CardTeamMenu *)self)->surfBuilder = SurfBuilder_Create(0x40);
    {
        Vec4EF980 *q;
        q = v;
        do {
            Math_ClearVec4(q);
            q++;
        } while (q < v + 30);
    }
    for (i = 1; i <= 30; i++) {
        TeamGrid_GetTeamPos(&tmp, ((CardTeamMenu *)self)->teamGrid, i);
        Math_CopyVec4_F118(&v[i - 1], &tmp);
    }
    ((CardTeamMenu *)self)->unk2944 = 0;
    for (i = 1; i <= 30; i++) {
        u8 found = 0;
        s32 n = CardCollection_GetCardCount(i);
        s32 j;
        for (j = 0; j < n; j++) {
            s32 f = CardCollection_GetState(i, j);
            if ((f & 1) && !(f & 2)) {
                found = 1;
                ((CardTeamMenu *)self)->unk2944 += 1;
                break;
            }
        }
        flags[i - 1] = found;
    }
    for (i = 0; i < 30; i++) {
        if (flags[i]) {
            SurfBuilder_AddFromFileAt(((CardTeamMenu *)self)->surfBuilder, FILE_env_player_card_team_select, 0x400004ec, (s16)v[i].x, (s16)v[i].y);
        }
    }
    Screen_AttachNode(&((CardTeamMenu *)self)->picture2BB0, (void *)Screen_GetLayer(self, 0xb));
    Pane_SetRoot(&((CardTeamMenu *)self)->picture2BB0, 0);
    if (((CardTeamMenu *)self)->unk2944) {
        Picture_SetData(&((CardTeamMenu *)self)->picture2BB0, (void *)((s32)SurfBuilder_Build(((CardTeamMenu *)self)->surfBuilder, 1)));
    }
    Blinker_Add(&((CardTeamMenu *)self)->blinker, &((CardTeamMenu *)self)->picture2BB0, 0x20, 1);
    Blinker_SetFade(&((CardTeamMenu *)self)->blinker, 1);
    Screen_AttachNode(&((CardTeamMenu *)self)->pane2DF0, (void *)Screen_GetLayer(self, 0xc));
    Pane_SetRoot(&((CardTeamMenu *)self)->pane2DF0, 0);
    ((CardTeamMenu *)self)->screenShade = ScreenShade_Add(&((CardTeamMenu *)self)->pane2DF0);
    Screen_AttachNode(&((CardTeamMenu *)self)->pane2EE0, &((CardTeamMenu *)self)->pane2DF0);
    Pane_SetRoot(&((CardTeamMenu *)self)->pane2EE0, 0);
    ((CardTeamMenu *)self)->panel30A0 = Screen_CreatePanel((void *)((&((CardTeamMenu *)self)->pane2EE0)), 3);
    Pane_SetRoot(((CardTeamMenu *)self)->panel30A0, 0);
    pos4EF980(((CardTeamMenu *)self)->panel30A0, 496.0f, 412.0f);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fd0);
    Pane_SetPosXY(((CardTeamMenu *)self)->panel30A0, p[0], p[1]);
    Screen_AttachNode(&((CardTeamMenu *)self)->pane2FC0, &((CardTeamMenu *)self)->pane2EE0);
    Pane_SetRoot(&((CardTeamMenu *)self)->pane2FC0, 0);
    Math_ClearRect(&w);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075ff0);
    w.x = p[0];
    w.y = p[1];
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075ff4);
    w.z = p[0];
    w.w = p[1];
    Pane_SetTreeRect(&((CardTeamMenu *)self)->pane2FC0, &w);
    Pane_SetClipping(&((CardTeamMenu *)self)->pane2FC0, 1);
    Pane_SetRectTransformed(&((CardTeamMenu *)self)->pane2FC0, 1);
    ((CardTeamMenu *)self)->teamWordmark30AC = TeamWordmark_CreateIn(&((CardTeamMenu *)self)->pane2EE0, 2, 0);
    Pane_SetRoot(((CardTeamMenu *)self)->teamWordmark30AC, 0);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fd8);
    Pane_SetPosXY(((CardTeamMenu *)self)->teamWordmark30AC, p[0], p[1]);
    TeamWordmark_SetTeam(((CardTeamMenu *)self)->teamWordmark30AC, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0)));
    ((CardTeamMenu *)self)->panel30A4 = Screen_CreatePanel((void *)((&((CardTeamMenu *)self)->pane2EE0)), 4);
    Pane_SetRoot(((CardTeamMenu *)self)->panel30A4, 0);
    pos4EF980(((CardTeamMenu *)self)->panel30A4, 78.0f, 65.0f);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fd4);
    Pane_SetPosXY(((CardTeamMenu *)self)->panel30A4, p[0], p[1]);
    ((CardTeamMenu *)self)->teamCell30A8 = TeamCell_Create(((CardTeamMenu *)self)->panel30A4, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0)), 2);
    Pane_SetRoot(((CardTeamMenu *)self)->teamCell30A8, 0);
    p = Layout_GetPlace(FILE_env_common, 0x40091500);
    Pane_SetPosXY(((CardTeamMenu *)self)->teamCell30A8, p[0], p[1]);
    Screen_AttachNode(&((CardTeamMenu *)self)->pane32A0, &((CardTeamMenu *)self)->pane2FC0);
    Pane_SetRoot(&((CardTeamMenu *)self)->pane32A0, 0);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fdc);
    for (i = 0; i < 22; i++) {
        ((S4EF980 *)self)->B[i] = Label_Add(&((CardTeamMenu *)self)->pane32A0, 0x100, 0x46);
        Pane_SetRoot(((S4EF980 *)self)->B[i], 0);
        {
            s32 h = Label_GetLetterHeight(((S4EF980 *)self)->B[i]);
            put4EF980(((S4EF980 *)self)->B[i], p[0], p[1] + i * h + 5);
        }
    }
    {
        f32 x = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fec)[1];
        p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fe8);
        ((CardTeamMenu *)self)->scrollBar30B8 = ScrollBar_Add(self, &((CardTeamMenu *)self)->pane2EE0, 0xc, 0xa, 0, (s32)(x -= p[1]), 0, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(((CardTeamMenu *)self)->scrollBar30B8), 0);
        ScrollBar_SetPos(((CardTeamMenu *)self)->scrollBar30B8, p[0], p[1]);
    }
    Screen_AttachNode(&((CardTeamMenu *)self)->pane30C0, &((CardTeamMenu *)self)->pane2DF0);
    Pane_SetRoot(&((CardTeamMenu *)self)->pane30C0, 0);
    ((CardTeamMenu *)self)->panel3280 = Screen_CreatePanel((void *)((&((CardTeamMenu *)self)->pane30C0)), 3);
    Pane_SetRoot(((CardTeamMenu *)self)->panel3280, 0);
    pos4EF980(((CardTeamMenu *)self)->panel3280, 496.0f, 412.0f);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fd0);
    Pane_SetPosXY(((CardTeamMenu *)self)->panel3280, p[0], p[1]);
    Screen_AttachNode(&((CardTeamMenu *)self)->pane31A0, &((CardTeamMenu *)self)->pane30C0);
    Pane_SetRoot(&((CardTeamMenu *)self)->pane31A0, 0);
    Math_ClearRect(&u);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075ff0);
    u.x = p[0];
    u.y = p[1];
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075ff4);
    u.z = p[0];
    u.w = p[1];
    Pane_SetTreeRect(&((CardTeamMenu *)self)->pane31A0, &u);
    Pane_SetClipping(&((CardTeamMenu *)self)->pane31A0, 1);
    Pane_SetRectTransformed(&((CardTeamMenu *)self)->pane31A0, 1);
    ((CardTeamMenu *)self)->teamWordmark328C = TeamWordmark_CreateIn(&((CardTeamMenu *)self)->pane30C0, 2, 0);
    Pane_SetRoot(((CardTeamMenu *)self)->teamWordmark328C, 0);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fd8);
    Pane_SetPosXY(((CardTeamMenu *)self)->teamWordmark328C, p[0], p[1]);
    TeamWordmark_SetTeam(((CardTeamMenu *)self)->teamWordmark328C, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0)));
    ((CardTeamMenu *)self)->panel3284 = Screen_CreatePanel((void *)((&((CardTeamMenu *)self)->pane30C0)), 4);
    Pane_SetRoot(((CardTeamMenu *)self)->panel3284, 0);
    pos4EF980(((CardTeamMenu *)self)->panel3284, 78.0f, 65.0f);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fd4);
    Pane_SetPosXY(((CardTeamMenu *)self)->panel3284, p[0], p[1]);
    ((CardTeamMenu *)self)->teamCell3288 = TeamCell_Create(((CardTeamMenu *)self)->panel3284, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0)), 2);
    Pane_SetRoot(((CardTeamMenu *)self)->teamCell3288, 0);
    p = Layout_GetPlace(FILE_env_common, 0x40091500);
    Pane_SetPosXY(((CardTeamMenu *)self)->teamCell3288, p[0], p[1]);
    Screen_AttachNode(&((CardTeamMenu *)self)->pane3380, &((CardTeamMenu *)self)->pane31A0);
    Pane_SetRoot(&((CardTeamMenu *)self)->pane3380, 0);
    p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fdc);
    for (i = 0; i < 22; i++) {
        ((S4EF980 *)self)->C[i] = Label_Add(&((CardTeamMenu *)self)->pane3380, 0x100, 0x46);
        Pane_SetRoot(((S4EF980 *)self)->C[i], 0);
        {
            s32 h = Label_GetLetterHeight(((S4EF980 *)self)->C[i]);
            put4EF980(((S4EF980 *)self)->C[i], p[0], p[1] + i * h + 5);
        }
    }
    show4EF980(&((CardTeamMenu *)self)->pane30C0, 0);
    {
        f32 x = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fec)[1];
        p = Layout_GetPlace(FILE_env_player_card_team_select, 0x40075fe8);
        ((CardTeamMenu *)self)->scrollBar3294 = ScrollBar_Add(self, &((CardTeamMenu *)self)->pane30C0, 0xc, 0xa, 0, (s32)(x -= p[1]), 0, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(((CardTeamMenu *)self)->scrollBar3294), 0);
        ScrollBar_SetPos(((CardTeamMenu *)self)->scrollBar3294, p[0], p[1]);
    }
    {
        s32 ids[2] = { 0x40075fe0, 0x40075fe4 };
        s32 kinds[2] = { 2, 3 };
        for (i = 0; i < 2; i++) {
            ((S4EF980 *)self)->D[i] = Screen_CreateButtonIcon(&((CardTeamMenu *)self)->pane2DF0, kinds[i]);
            Pane_SetRoot(((S4EF980 *)self)->D[i], 0);
            p = Layout_GetPlace(FILE_env_player_card_team_select, ids[i]);
            Pane_SetPosXY(((S4EF980 *)self)->D[i], p[0], p[1]);
        }
    }
    show4EF980(&((CardTeamMenu *)self)->pane2DF0, ((CardTeamMenu *)self)->unk293A);
    ((CardTeamMenu *)self)->yesNoWindow = YesNoWindow_Add((void *)Screen_GetLayer(self, 0xd), 1, 5, 0, 0);
    CardTeamMenu_RefreshTeam(self);
}
#pragma explicit_zero_data reset
#pragma inline_depth(smart)
#pragma dont_inline reset

typedef struct { u8 magic[4]; f32 x4; u32 count; } H4F0960;
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern const u8 lbl_1_rodata_33E20[64];
extern const u8 lbl_1_rodata_33E60[60];
extern const u8 lbl_1_rodata_33E9C[68];
extern const u8 lbl_1_rodata_33EE0[72];
extern const u8 lbl_1_rodata_33F28[64];
extern const u8 lbl_1_rodata_33F68[56];
extern const u8 lbl_1_rodata_33FA0[60];
extern const u8 lbl_1_rodata_33FDC[60];
extern const u8 lbl_1_rodata_34018[56];
extern const u8 lbl_1_rodata_34050[64];
extern const u8 lbl_1_rodata_34090[64];
extern const u8 lbl_1_rodata_340D0[64];
extern const u8 lbl_1_rodata_34110[60];
extern const u8 lbl_1_rodata_3414C[70];
extern const u8 lbl_1_rodata_34194[68];
extern const u8 lbl_1_rodata_341D8[72];
extern const u8 lbl_1_rodata_34220[68];
extern const u8 lbl_1_rodata_34264[62];
extern const u8 lbl_1_rodata_342A4[68];
extern const u8 lbl_1_rodata_342E8[60];
extern const u8 lbl_1_rodata_34324[60];
extern const u8 lbl_1_rodata_34360[56];
extern const u8 lbl_1_rodata_34398[60];
extern const u8 lbl_1_rodata_343D4[54];
extern const u8 lbl_1_rodata_3440C[68];
extern const u8 lbl_1_rodata_34450[64];
extern const u8 lbl_1_rodata_34490[56];
extern const u8 lbl_1_rodata_344C8[64];
extern const u8 lbl_1_rodata_34508[64];
extern const u8 lbl_1_rodata_34548[64];
const f32 lbl_1_rodata_33E08[2] = { 1.0f, 0.0f };

void CardTeamMenu_ReadTeamData(s32 key, u8 *out) {
    void CardTeamFile_SwapInt(u32 *arg0);
    void CardTeamFile_SwapFloat(u32 *arg0);
    H4F0960 h;
    u8 *file;
    u8 *p;
    s32 i;
    file = (u8 *)FileLoader_GetBuffer(Engine_GetFiles(), FILE_env_player_card_team_data);
    p = file + 0xC;
    h.magic[0] = file[0];
    h.magic[1] = file[1];
    h.magic[2] = file[2];
    h.magic[3] = file[3];
    h.x4 = *(f32 *)(file + 4);
    h.count = *(u32 *)(file + 8);
    CardTeamFile_SwapFloat((u32 *)&h.x4);
    CardTeamFile_SwapInt(&h.count);
    for (i = 0; i < (s32)h.count; i++) {
        if (*p++ == key) {
            break;
        }
        p += 7;
    }
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[2];
    out[3] = p[3];
    out[4] = p[4];
    out[6] = p[5];
    out[5] = p[6];
    if (out[0] != 0 || out[1] != 0) {
        *(f32 *)(out + 8) = (f32)out[0] / (f32)(out[0] + out[1]);
    } else {
        *(f32 *)(out + 8) = 0.0f;
    }
}

void CardTeamFile_SwapFloat(u32 *arg0) {
    CardTeamFile_SwapWord(arg0);
}

void CardTeamFile_SwapWord(u32 *arg0) {
    u32 v = *arg0;
    *arg0 = (v << 24) | ((v & 0xFF00) << 8) | ((v >> 8) & 0xFF00) | (v >> 24);
}

void CardTeamFile_SwapInt(u32 *arg0) {
    CardTeamFile_SwapWord(arg0);
}
typedef struct { u8 b[8]; f32 f; } Out4F0ADC;
#pragma cplusplus on
#pragma push
class C4F0ADC { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *p);
};
#pragma pool_data off
extern "C" void CardTeamMenu_RefreshTeam(void *self_) {
    u8 *self = (u8 *)self_;
    Out4F0ADC o;
    CardTeamMenu_ReadTeamData((s32)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0), (u8 *)&o);
    TeamWordmark_SetTeam(((CardTeamMenu *)self)->teamWordmark2A84, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0)));
    (((C4F0ADC *)((CardTeamMenu *)self)->teamCell2A80))->v44((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0));
    NumberText_SetValue(((CardTeamMenu *)self)->unk2A8C, o.b[0], 1, 0);
    NumberText_SetValue(((CardTeamMenu *)self)->unk2A90, o.b[1], 1, 0);
    NumberText_SetValue(((CardTeamMenu *)self)->unk2A88, o.b[2], 1, 0);
    NumberText_SetValue(((CardTeamMenu *)self)->unk2A94, o.b[3], 1, 0);
    NumberText_SetValue(((CardTeamMenu *)self)->unk2A98, o.b[4], 1, 0);
    NumberText_SetValue(((CardTeamMenu *)self)->unk2AA0, o.b[5], 1, 0);
    NumberText_SetValue(((CardTeamMenu *)self)->unk2A9C, o.b[6], 1, 0);
    NumberText_SetFloat(((CardTeamMenu *)self)->numberText, o.f, (void *)3, 0, 0);
    u8 n = o.b[2];
    if (n <= 3) {
        Picture_Load(&((CardTeamMenu *)self)->picture2CB0, FILE_env_player_card_team_select, gCardRankPictures[n - 1]);
    } else {
        Picture_Load(&((CardTeamMenu *)self)->picture2CB0, FILE_env_player_card_team_select, gCardRankPictures[3]);
    }
    s16 *p = Layout_GetPlace(FILE_env_player_card_team_select, 0x4003AFC4);
    Pane_SetPosXY(self + OFFSET_OF(CardTeamMenu, picture2CB0), p[0], p[1]);
}
#pragma pool_data reset
#pragma pop
#pragma cplusplus reset

#pragma pool_data off
void CardTeamMenu_RefreshDivision(u8 *arg0) {
    s32 n = (s32)TeamGrid_GetTeam(((CardTeamMenu *)arg0)->teamGrid, 0);
    if (n >= 1 && n <= 5) {
        Picture_Load(&((CardTeamMenu *)arg0)->picture2AB0, FILE_env_player_card_team_select, gCardDivisionPictures[0]);
    } else if (n >= 6 && n <= 10) {
        Picture_Load(&((CardTeamMenu *)arg0)->picture2AB0, FILE_env_player_card_team_select, gCardDivisionPictures[1]);
    } else if (n >= 11 && n <= 14) {
        Picture_Load(&((CardTeamMenu *)arg0)->picture2AB0, FILE_env_player_card_team_select, gCardDivisionPictures[2]);
    } else if (n >= 15 && n <= 19) {
        Picture_Load(&((CardTeamMenu *)arg0)->picture2AB0, FILE_env_player_card_team_select, gCardDivisionPictures[3]);
    } else if (n >= 20 && n <= 25) {
        Picture_Load(&((CardTeamMenu *)arg0)->picture2AB0, FILE_env_player_card_team_select, gCardDivisionPictures[4]);
    } else if (n >= 15 && n <= 30) {
        Picture_Load(&((CardTeamMenu *)arg0)->picture2AB0, FILE_env_player_card_team_select, gCardDivisionPictures[5]);
    }
}
#pragma pool_data reset
#pragma cplusplus on
struct A4F0DAC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
struct B4F0DAC { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void CardTeamMenu_ToggleComment(u8 *self) {
    u8 buf[0x800];
    if (((CardTeamMenu *)self)->unk293A) {
        ((CardTeamMenu *)self)->unk293A = 0;
        ((CardTeamMenu *)self)->unk293B = 1;
        ScreenShade_Fade(((CardTeamMenu *)self)->screenShade, 8, 0.5f, 0.0f);
    } else {
        TeamWordmark_SetTeam(((CardTeamMenu *)self)->teamWordmark30AC, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0)));
        void *p = (void *)TeamGrid_GetTeam(((CardTeamMenu *)self)->teamGrid, 0);
        (((A4F0DAC *)((CardTeamMenu *)self)->teamCell30A8))->v44(p);
        CardTeamMenu_RefreshDivision(self);
        CardTeamMenu_LoadComment(self, buf);
        CardTeamMenu_ShowCommentLines(self, buf, 0);
        ((CardTeamMenu *)self)->unk293A = 1;
        ((CardTeamMenu *)self)->unk293B = 1;
        ((B4F0DAC *)(&((CardTeamMenu *)self)->pane2DF0))->v10(1);
        ScreenShade_Fade(((CardTeamMenu *)self)->screenShade, 8, 0.0f, 0.5f);
        ((CardTeamMenu *)self)->unk30B0 = 0;
        ScrollBar_SetCount(((CardTeamMenu *)self)->scrollBar30B8, ((CardTeamMenu *)self)->unk30B2);
        if (((CardTeamMenu *)self)->unk30B2 > 10) {
            ScrollBar_SetPosition(((CardTeamMenu *)self)->scrollBar30B8, ((CardTeamMenu *)self)->unk30B0 + 9, 0);
        }
            f32 y = Pane_GetY(&((CardTeamMenu *)self)->pane32A0);
            Pane_AddY(self + OFFSET_OF(CardTeamMenu, pane32A0), -y - (f32)(((CardTeamMenu *)self)->unk30B0 * Label_GetLetterHeight(((void *)((CardTeamMenu *)self)->unk3460[0]))));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CardTeamMenu_TurnComment(u8 *arg0, s32 arg1) {
    u8 buf[0x800];
    TeamWordmark_SetTeam(((CardTeamMenu *)arg0)->teamWordmark328C, (s32)((void *)TeamGrid_GetTeam(((CardTeamMenu *)arg0)->teamGrid, 0)));
    (((V4F0F40 *)((CardTeamMenu *)arg0)->teamCell3288))->vf44((void *)TeamGrid_GetTeam(((CardTeamMenu *)arg0)->teamGrid, 0));
    CardTeamMenu_RefreshDivision(arg0);
    CardTeamMenu_LoadComment(arg0, buf);
    CardTeamMenu_ShowCommentLines(arg0, buf, 1);
    ScrollBar_SetCount(((CardTeamMenu *)arg0)->scrollBar3294, ((CardTeamMenu *)arg0)->unk3290);
    if (((CardTeamMenu *)arg0)->unk3290 > 10) {
        ScrollBar_SetPosition(((CardTeamMenu *)arg0)->scrollBar3294, 9, 0);
    }
    if (arg1 == 0) {
        SlideGroup_Add(&((CardTeamMenu *)arg0)->slides29BC, &((CardTeamMenu *)arg0)->pane2EE0);
        SlideGroup_StartAll(arg0 + OFFSET_OF(CardTeamMenu, slides29BC), 2, 2, 0, 5);
        SlideGroup_Add(&((CardTeamMenu *)arg0)->slides29A0, &((CardTeamMenu *)arg0)->pane30C0);
        SlideGroup_StartAll(arg0 + OFFSET_OF(CardTeamMenu, slides29A0), 1, 3, 0, 5);
    } else {
        SlideGroup_Add(&((CardTeamMenu *)arg0)->slides29BC, &((CardTeamMenu *)arg0)->pane2EE0);
        SlideGroup_StartAll(arg0 + OFFSET_OF(CardTeamMenu, slides29BC), 2, 3, 0, 5);
        SlideGroup_Add(&((CardTeamMenu *)arg0)->slides29A0, &((CardTeamMenu *)arg0)->pane30C0);
        SlideGroup_StartAll(arg0 + OFFSET_OF(CardTeamMenu, slides29A0), 1, 2, 0, 5);
    }
    ((V4F0F40 *)(arg0 + OFFSET_OF(CardTeamMenu, pane30C0)))->vf10(1);
    ((CardTeamMenu *)arg0)->unk293C = 1;
}
#pragma cplusplus reset
typedef struct { u8 magic[4]; f32 x4; u32 count; } H4F10B8;
void CardTeamMenu_LoadComment(u8 *obj, void *out) {
    void CardTeamFile_SwapShort(u16 *arg0);
    H4F10B8 h;
    s32 count;
    u8 *file;
    u8 *p;
    s32 key;
    s32 i;
    file = (u8 *)FileLoader_GetBuffer(Engine_GetFiles(), FILE_env_player_card_team_comment_ee);
    p = file + 0xC;
    h.magic[0] = file[0];
    h.magic[1] = file[1];
    h.magic[2] = file[2];
    h.magic[3] = file[3];
    h.x4 = *(f32 *)(file + 4);
    h.count = *(u32 *)(file + 8);
    CardTeamFile_SwapFloat((u32 *)&h.x4);
    CardTeamFile_SwapInt(&h.count);
    key = (s32)TeamGrid_GetTeam(((CardTeamMenu *)obj)->teamGrid, 0);
    count = 0;
    for (i = 0; i < (s32)h.count; i++) {
        s32 id = *p;
        count = *(s32 *)(p + 4);
        p += 8;
        CardTeamFile_SwapInt((u32 *)&count);
        if (id == key) {
            break;
        }
        p += count * 2;
        if (count % 2) {
            p += 2;
        }
    }
    {
        u16 buf[0x400] = { 0 };
        for (i = 0; i < count; i++) {
            buf[i] = *(u16 *)p;
            p += 2;
            CardTeamFile_SwapShort(&buf[i]);
        }
        memcpy(out, buf, 0x800);
    }
}

void CardTeamFile_SwapShort(u16 *arg0);
void CardTeamFile_SwapShort(u16 *arg0) {
    __sthbrx(*arg0, arg0, 0);
}

#pragma cplusplus on
class V4F121C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
extern "C" void CardTeamMenu_ScrollComment(u8 *arg0) {
    f32 y = Pane_GetY(&((CardTeamMenu *)arg0)->pane32A0);
    f32 v = -y - (f32)(((CardTeamMenu *)arg0)->unk30B0 * Label_GetLetterHeight(((void *)((CardTeamMenu *)arg0)->unk3460[0])));
    if (v) {
        ((V4F121C *)(&((CardTeamMenu *)arg0)->slide))->vf28();
        ((V4F121C *)(arg0 + OFFSET_OF(CardTeamMenu, slide)))->vf10(8, 0.0f, v);
        ((V4F121C *)(arg0 + OFFSET_OF(CardTeamMenu, slide)))->vf18(arg0 + OFFSET_OF(CardTeamMenu, pane32A0));
        ((CardTeamMenu *)arg0)->unk2ED0 = 1;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct V4F1304 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *);
};
struct S4F1304 { u8 pad0[0x30B2]; s16 x30B2; u8 pad1[0x3290 - 0x30B4]; s16 x3290; u8 pad2[0x3460 - 0x3292]; V4F1304 *a[22]; V4F1304 *b[22]; };
#pragma use_lmw_stmw on
#pragma opt_propagation off
void CardTeamMenu_ShowCommentLines(u8 * s_, void * src_, s32 flag) {
    S4F1304 * s = (S4F1304 *)s_;
    u16 * src = (u16 *)src_;
    u16 buf[0x80] = { 0 };
    s16 line;
    s32 i;
    s16 n;
    V4F1304 *obj;
    n = 0;
    line = 0;
    obj = flag != 0 ? s->b[0] : s->a[0];
    for (i = 0; i < 0x400; i++) {
        if (src[i] == 0x1FFE || src[i] == 0xFFFF) {
            buf[n] = 0xFFFF;
            obj->vf40(buf);
            n = 0;
            line++;
            if (src[i] == 0xFFFF) {
                break;
            }
            obj = flag != 0 ? s->b[line] : s->a[line];
            memset(buf, 0, 0x100);
        } else {
            buf[n++] = src[i];
        }
    }
    if (flag != 0) {
        s->x3290 = line;
    } else {
        s->x30B2 = line;
    }
    for (; line < 0x16; line++) {
        buf[0] = 0xFFFF;
        if (flag != 0) {
            s->b[line]->vf40(buf);
        } else {
            s->a[line]->vf40(buf);
        }
    }
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

u32 CardCollection_GetTeamPlayers(u32 arg0) {
    u32 i = arg0 - 1;
    return ((u32 *)gCardTeamPlayers)[i];
}

#pragma optimize_for_size on
const u8 lbl_1_rodata_33E1C[4] = { 0, 70, 0, 0 };
const u8 lbl_1_rodata_33E20[64] = {
    0, 128, 0, 164, 0, 169, 0, 240, 0, 252, 1, 17, 1, 61, 1, 106, 1, 200, 1, 211, 1, 213, 1, 225, 1, 230, 1, 234, 2,
    16, 2, 68, 2, 112, 2, 113, 2, 130, 2, 172, 2, 188, 2, 253, 3, 7, 3, 105, 3, 115, 3, 131, 3, 134, 3, 146, 3, 174,
    3, 185, 3, 189, 3, 191
};
const u8 lbl_1_rodata_33E60[60] = {
    0, 19, 0, 91, 0, 97, 0, 108, 0, 121, 0, 125, 0, 130, 0, 135, 0, 144, 0, 154, 0, 181, 0, 182, 0, 193, 1, 37, 1,
    165, 1, 195, 1, 240, 2, 14, 2, 104, 2, 182, 3, 36, 3, 78, 3, 85, 3, 90, 3, 117, 3, 179, 3, 215, 3, 217, 3, 228,
    3, 238
};
const u8 lbl_1_rodata_33E9C[68] = {
    0, 1, 0, 26, 0, 42, 0, 55, 0, 62, 0, 85, 0, 95, 0, 96, 0, 102, 0, 103, 0, 163, 0, 190, 0, 192, 0, 212, 1, 78, 1,
    145, 1, 201, 1, 244, 2, 20, 2, 84, 2, 89, 2, 245, 3, 75, 3, 87, 3, 109, 3, 112, 3, 116, 3, 142, 3, 147, 3, 184,
    3, 187, 3, 203, 3, 212, 3, 235
};
const u8 lbl_1_rodata_33EE0[72] = {
    0, 39, 0, 80, 0, 93, 0, 100, 0, 220, 0, 248, 1, 10, 1, 38, 1, 97, 1, 166, 1, 177, 1, 178, 2, 1, 2, 12, 2, 32, 2,
    52, 2, 55, 2, 70, 2, 75, 2, 124, 2, 151, 2, 169, 2, 220, 2, 223, 3, 11, 3, 26, 3, 47, 3, 54, 3, 141, 3, 151, 3,
    188, 3, 211, 3, 213, 3, 221, 3, 225, 0, 0
};
const u8 lbl_1_rodata_33F28[64] = {
    0, 106, 0, 116, 0, 117, 0, 140, 0, 141, 0, 184, 0, 203, 0, 227, 0, 229, 0, 250, 1, 13, 1, 14, 1, 64, 1, 116, 1,
    199, 1, 231, 2, 8, 2, 54, 2, 74, 2, 83, 2, 121, 2, 142, 2, 147, 2, 152, 2, 232, 3, 1, 3, 10, 3, 16, 3, 62, 3,
    72, 3, 157, 0, 0
};
const u8 lbl_1_rodata_33F68[56] = {
    0, 14, 0, 31, 0, 69, 0, 124, 0, 162, 0, 179, 0, 200, 0, 213, 0, 223, 0, 230, 1, 0, 1, 30, 1, 42, 1, 77, 1, 128,
    1, 157, 1, 245, 2, 7, 2, 98, 2, 132, 2, 180, 2, 199, 2, 200, 3, 133, 3, 192, 3, 207, 3, 231, 0, 0
};
const u8 lbl_1_rodata_33FA0[60] = {
    0, 10, 0, 13, 0, 28, 0, 238, 1, 8, 1, 46, 1, 74, 1, 92, 1, 95, 1, 103, 1, 191, 1, 198, 1, 215, 1, 250, 2, 24, 2,
    26, 2, 28, 2, 40, 2, 127, 2, 135, 2, 196, 2, 247, 2, 248, 3, 81, 3, 145, 3, 162, 3, 167, 3, 170, 3, 226, 0, 0
};
const u8 lbl_1_rodata_33FDC[60] = {
    0, 66, 0, 90, 0, 98, 0, 104, 0, 105, 0, 112, 0, 166, 0, 170, 0, 176, 0, 202, 0, 210, 1, 19, 1, 125, 1, 132, 1,
    170, 1, 186, 1, 197, 1, 241, 2, 0, 2, 11, 2, 29, 2, 67, 2, 145, 2, 150, 2, 218, 3, 33, 3, 42, 3, 57, 3, 58, 3,
    160
};
const u8 lbl_1_rodata_34018[56] = {
    0, 49, 0, 52, 0, 126, 0, 246, 1, 6, 1, 65, 1, 76, 1, 82, 1, 113, 1, 130, 1, 147, 1, 204, 2, 3, 2, 50, 2, 78, 2,
    87, 2, 116, 2, 126, 2, 140, 2, 178, 3, 5, 3, 13, 3, 18, 3, 129, 3, 161, 3, 165, 3, 201, 3, 229
};
const u8 lbl_1_rodata_34050[64] = {
    0, 57, 0, 99, 0, 153, 0, 208, 0, 216, 0, 219, 1, 22, 1, 69, 1, 73, 1, 108, 1, 129, 1, 153, 1, 155, 1, 254, 2,
    51, 2, 56, 2, 62, 2, 81, 2, 96, 2, 108, 2, 154, 2, 202, 2, 255, 3, 3, 3, 19, 3, 39, 3, 77, 3, 154, 3, 171, 0, 0,
    0, 0, 0, 0
};
const u8 lbl_1_rodata_34090[64] = {
    0, 3, 0, 37, 0, 51, 0, 59, 0, 89, 0, 151, 0, 243, 1, 33, 1, 41, 1, 101, 1, 115, 1, 124, 1, 156, 1, 158, 1, 160,
    1, 164, 1, 205, 1, 248, 1, 249, 2, 35, 2, 97, 2, 115, 2, 157, 2, 193, 2, 203, 2, 204, 2, 205, 2, 242, 3, 14, 3,
    46, 3, 169, 3, 236
};
const u8 lbl_1_rodata_340D0[64] = {
    0, 12, 0, 34, 0, 40, 0, 120, 0, 123, 0, 180, 1, 90, 1, 107, 1, 142, 1, 154, 1, 203, 1, 232, 2, 4, 2, 6, 2, 46,
    2, 66, 2, 94, 2, 102, 2, 137, 2, 175, 2, 192, 2, 213, 2, 214, 2, 229, 2, 230, 3, 8, 3, 68, 3, 119, 3, 144, 3,
    158, 3, 166, 3, 168
};
const u8 lbl_1_rodata_34110[60] = {
    0, 6, 0, 15, 0, 60, 0, 87, 0, 101, 0, 111, 0, 131, 0, 143, 0, 159, 0, 239, 1, 3, 1, 53, 1, 87, 1, 88, 1, 104, 1,
    127, 1, 134, 2, 44, 2, 114, 2, 138, 2, 162, 2, 195, 2, 197, 2, 222, 3, 17, 3, 43, 3, 91, 3, 140, 3, 223, 0, 0
};
const u8 lbl_1_rodata_3414C[70] = {
    0, 22, 0, 50, 0, 81, 0, 138, 0, 145, 0, 233, 1, 5, 1, 31, 1, 32, 1, 52, 1, 112, 1, 117, 1, 120, 1, 121, 1, 140,
    1, 148, 1, 152, 1, 167, 2, 5, 2, 118, 2, 179, 2, 181, 2, 183, 2, 206, 2, 207, 2, 215, 2, 250, 3, 2, 3, 49, 3,
    55, 3, 83, 3, 136, 3, 149, 3, 183, 3, 237
};
const u8 lbl_1_rodata_34194[68] = {
    0, 44, 0, 53, 0, 65, 0, 70, 0, 114, 1, 4, 1, 9, 1, 45, 1, 50, 1, 79, 1, 89, 1, 144, 1, 149, 1, 175, 1, 253, 2,
    34, 2, 41, 2, 77, 2, 79, 2, 92, 2, 101, 2, 103, 2, 161, 2, 187, 2, 219, 2, 239, 3, 9, 3, 65, 3, 98, 3, 135, 3,
    137, 3, 219, 3, 230, 0, 0
};
const u8 lbl_1_rodata_341D8[72] = {
    0, 46, 0, 172, 0, 201, 1, 21, 1, 27, 1, 36, 1, 123, 1, 176, 1, 181, 1, 185, 1, 194, 1, 210, 1, 219, 1, 221, 2,
    43, 2, 63, 2, 117, 2, 144, 2, 171, 2, 184, 2, 185, 2, 209, 2, 210, 2, 211, 2, 212, 2, 254, 3, 25, 3, 70, 3, 74,
    3, 88, 3, 139, 3, 176, 3, 190, 3, 195, 3, 218, 0, 0
};
const u8 lbl_1_rodata_34220[68] = {
    0, 2, 0, 18, 0, 20, 0, 27, 0, 32, 0, 78, 0, 134, 0, 155, 0, 165, 0, 177, 0, 183, 0, 187, 0, 204, 0, 237, 1, 23,
    1, 35, 1, 67, 1, 91, 1, 146, 1, 169, 1, 179, 1, 182, 1, 189, 1, 214, 2, 33, 2, 125, 2, 159, 2, 170, 2, 217, 2,
    244, 3, 45, 3, 163, 3, 234, 0, 0
};
const u8 lbl_1_rodata_34264[62] = {
    0, 47, 0, 84, 0, 110, 0, 149, 0, 189, 0, 196, 0, 215, 1, 11, 1, 12, 1, 28, 1, 51, 1, 84, 1, 94, 1, 99, 1, 151,
    1, 163, 1, 187, 1, 196, 1, 209, 1, 229, 1, 243, 1, 251, 2, 23, 2, 38, 2, 111, 2, 155, 3, 82, 3, 100, 3, 114, 3,
    202, 3, 220
};
const u8 lbl_1_rodata_342A4[68] = {
    0, 9, 0, 139, 0, 158, 0, 173, 0, 191, 0, 194, 0, 209, 0, 249, 1, 25, 1, 26, 1, 49, 1, 70, 1, 81, 1, 86, 1, 96,
    1, 100, 1, 105, 1, 114, 1, 173, 1, 238, 2, 31, 2, 42, 2, 48, 2, 73, 2, 226, 3, 51, 3, 79, 3, 95, 3, 123, 3, 124,
    3, 130, 3, 153, 3, 216, 0, 0
};
const u8 lbl_1_rodata_342E8[60] = {
    0, 8, 0, 38, 0, 71, 0, 72, 0, 148, 0, 152, 0, 156, 0, 157, 0, 161, 0, 174, 0, 195, 0, 222, 0, 235, 1, 110, 1,
    137, 1, 247, 2, 27, 2, 61, 2, 99, 2, 107, 2, 156, 2, 243, 2, 252, 3, 0, 3, 22, 3, 48, 3, 67, 3, 99, 3, 182, 3,
    224
};
const u8 lbl_1_rodata_34324[60] = {
    0, 48, 0, 54, 0, 79, 0, 129, 0, 137, 0, 146, 0, 188, 0, 207, 0, 211, 0, 224, 0, 247, 1, 16, 1, 29, 1, 39, 1, 44,
    1, 66, 1, 174, 1, 188, 1, 192, 2, 21, 2, 143, 2, 148, 2, 227, 2, 240, 3, 38, 3, 102, 3, 111, 3, 122, 3, 148, 0,
    0
};
const u8 lbl_1_rodata_34360[56] = {
    0, 5, 0, 11, 0, 25, 0, 36, 0, 74, 0, 82, 0, 122, 0, 167, 0, 206, 0, 225, 0, 234, 0, 251, 1, 18, 1, 85, 1, 122,
    1, 131, 1, 139, 1, 184, 1, 235, 2, 53, 2, 174, 3, 4, 3, 23, 3, 35, 3, 73, 3, 92, 3, 120, 3, 193
};
const u8 lbl_1_rodata_34398[60] = {
    0, 16, 0, 24, 0, 67, 0, 113, 0, 118, 0, 127, 0, 185, 0, 231, 0, 236, 1, 7, 1, 34, 1, 48, 1, 59, 1, 118, 1, 133,
    1, 218, 1, 233, 2, 13, 2, 22, 2, 47, 2, 69, 2, 141, 3, 20, 3, 24, 3, 37, 3, 61, 3, 94, 3, 104, 3, 164, 0, 0
};
const u8 lbl_1_rodata_343D4[54] = {
    0, 45, 0, 186, 0, 199, 1, 24, 1, 56, 1, 60, 1, 72, 1, 141, 1, 161, 1, 193, 1, 208, 1, 227, 1, 242, 2, 37, 2, 64,
    2, 76, 2, 93, 2, 100, 2, 176, 2, 177, 2, 189, 2, 201, 2, 246, 3, 21, 3, 84, 3, 132, 3, 172
};
const u8 lbl_1_rodata_3440C[68] = {
    0, 17, 0, 35, 0, 61, 0, 115, 0, 132, 0, 142, 0, 168, 0, 178, 0, 205, 0, 241, 0, 244, 0, 245, 0, 255, 1, 54, 1,
    63, 1, 68, 1, 102, 1, 143, 1, 168, 1, 183, 1, 202, 1, 206, 1, 252, 2, 10, 2, 129, 2, 133, 2, 198, 2, 224, 2,
    241, 3, 12, 3, 27, 3, 34, 3, 96, 3, 155
};
const u8 lbl_1_rodata_34450[64] = {
    0, 63, 0, 218, 1, 55, 1, 57, 1, 109, 1, 111, 1, 136, 1, 236, 1, 237, 2, 17, 2, 19, 2, 25, 2, 30, 2, 59, 2, 85,
    2, 119, 2, 120, 2, 134, 2, 139, 2, 166, 3, 29, 3, 66, 3, 71, 3, 113, 3, 143, 3, 175, 3, 177, 3, 199, 3, 210, 0,
    0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_34490[56] = {
    0, 56, 0, 198, 0, 214, 0, 217, 0, 221, 0, 226, 0, 242, 1, 20, 1, 58, 1, 75, 1, 126, 1, 222, 1, 223, 1, 224, 1,
    226, 2, 57, 2, 80, 2, 95, 2, 136, 2, 164, 2, 168, 2, 251, 3, 31, 3, 86, 3, 108, 3, 127, 3, 194, 3, 204
};
const u8 lbl_1_rodata_344C8[64] = {
    0, 7, 0, 41, 0, 64, 0, 68, 0, 73, 0, 75, 0, 92, 0, 109, 0, 119, 0, 253, 1, 40, 1, 62, 1, 71, 1, 220, 1, 246, 2,
    45, 2, 123, 2, 190, 2, 249, 3, 52, 3, 60, 3, 106, 3, 107, 3, 178, 3, 180, 3, 198, 3, 209, 3, 214, 3, 227, 3,
    232, 0, 0, 0, 0
};
const u8 lbl_1_rodata_34508[64] = {
    0, 23, 0, 33, 0, 43, 0, 58, 0, 76, 0, 107, 0, 175, 0, 197, 1, 119, 1, 150, 1, 171, 1, 172, 1, 180, 1, 212, 1,
    217, 1, 239, 2, 9, 2, 71, 2, 86, 2, 91, 2, 128, 2, 131, 2, 158, 2, 221, 3, 28, 3, 41, 3, 50, 3, 63, 3, 76, 3,
    101, 3, 103, 3, 222
};
const u8 lbl_1_rodata_34548[64] = {
    0, 4, 0, 30, 0, 133, 0, 150, 0, 160, 0, 228, 1, 2, 1, 83, 1, 93, 1, 159, 1, 207, 1, 228, 2, 36, 2, 39, 2, 49, 2,
    105, 2, 106, 2, 109, 2, 110, 2, 208, 2, 233, 2, 234, 2, 235, 2, 237, 3, 53, 3, 89, 3, 110, 3, 118, 3, 197, 3,
    233, 0, 0, 0, 0
};

s32 CardCollection_GetTeamSize(s32 arg0_) {
    u32 arg0 = (u32)arg0_;
    u32 table[30] = {
        0x20, 0x1E, 0x22, 0x23, 0x1F, 0x1B, 0x1D, 0x1E, 0x1C, 0x1D,
        0x20, 0x20, 0x1D, 0x23, 0x21, 0x23, 0x21, 0x1F, 0x21, 0x1E,
        0x1D, 0x1C, 0x1D, 0x1B, 0x22, 0x1D, 0x1C, 0x1E, 0x20, 0x1E
    };
    u32 i = arg0 - 1;
    return table[i];
}
#pragma optimize_for_size reset

void *lbl_1_data_142024[55] = {
    0, 0, (void *)CardTeamMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)CardTeamMenu_Release, (void *)CardTeamMenu_Init, (void *)Screen_AreFilesReady, (void *)CardTeamMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)CardTeamMenu_Build, (void *)Screen_UpdateEnter,
    (void *)CardTeamMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)CardTeamMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)CardTeamMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)CardTeamMenu_SelectOption, (void *)CardTeamMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *gCardTeamPlayers[30] = {
    (void *)&lbl_1_rodata_33E20, (void *)&lbl_1_rodata_33E60, (void *)&lbl_1_rodata_33E9C,
    (void *)&lbl_1_rodata_33EE0, (void *)&lbl_1_rodata_33F28, (void *)&lbl_1_rodata_33F68,
    (void *)&lbl_1_rodata_33FA0, (void *)&lbl_1_rodata_33FDC, (void *)&lbl_1_rodata_34018,
    (void *)&lbl_1_rodata_34050, (void *)&lbl_1_rodata_34090, (void *)&lbl_1_rodata_340D0,
    (void *)&lbl_1_rodata_34110, (void *)&lbl_1_rodata_3414C, (void *)&lbl_1_rodata_34194,
    (void *)&lbl_1_rodata_341D8, (void *)&lbl_1_rodata_34220, (void *)&lbl_1_rodata_34264,
    (void *)&lbl_1_rodata_342A4, (void *)&lbl_1_rodata_342E8, (void *)&lbl_1_rodata_34324,
    (void *)&lbl_1_rodata_34360, (void *)&lbl_1_rodata_34398, (void *)&lbl_1_rodata_343D4,
    (void *)&lbl_1_rodata_3440C, (void *)&lbl_1_rodata_34450, (void *)&lbl_1_rodata_34490,
    (void *)&lbl_1_rodata_344C8, (void *)&lbl_1_rodata_34508, (void *)&lbl_1_rodata_34548
};
