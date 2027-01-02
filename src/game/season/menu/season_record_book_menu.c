/* SeasonRecordBookMenu. Code from 0x560100 to 0x562604 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/player_stat_records.h"
#include "game/season/postseason_and_records.h"
#include "game/season/roster_and_period_stats.h"
#include "game/season/roster_plan.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/team_score_list.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/season/season_dates.h"
#include "game/season/ui/award_display.h"
#include "game/ui/batter_grade_row.h"

/* Season Record Book Menu: 0x2F10 bytes. */
typedef struct SeasonRecordBookMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B98];
    /* 2B9C */ u8 obj2B9C[0xC];
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    /* 2BB8 */ u8 unk2BB8;
    /* 2BB9 */ u8 pad2BB9[0x3];
    /* 2BBC */ s32 unk2BBC;
    /* 2BC0 */ u8 obj2BC0[0x70];
    /* 2C30 */ u8 obj2C30[0x10];
    /* 2C40 */ u8 obj2C40[0x20];
    /* 2C60 */ void *unk2C60;
    /* 2C64 */ u8 pad2C64[0x8];
    /* 2C6C */ u8 obj2C6C[0x28];
    /* 2C94 */ u8 obj2C94[0xC];
    /* 2CA0 */ u8 obj2CA0[0x28];
    /* 2CC8 */ u8 obj2CC8[0x28];
    /* 2CF0 */ u8 obj2CF0[0x28];
    /* 2D18 */ u8 obj2D18[0x28];
    /* 2D40 */ void *unk2D40;
    /* 2D44 */ void *unk2D44;
    /* 2D48 */ u8 obj2D48[0x28];
    /* 2D70 */ u8 obj2D70[0x34];
    /* 2DA4 */ u8 obj2DA4[0x50];
    /* 2DF4 */ u8 obj2DF4[0x54];
    /* 2E48 */ u8 obj2E48[0x78];
    /* 2EC0 */ u8 obj2EC0[0x28];
    /* 2EE8 */ u8 obj2EE8[0x4];
    /* 2EEC */ u8 pad2EEC[0x24];
} SeasonRecordBookMenu;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void SeasonRecordBookMenu_Build(void *);
void *SeasonRecordBookMenu_Create(void *);
void *SeasonRecordBookMenu_Destroy(void *, s32);
void SeasonRecordBookMenu_Refresh(void *);
void SeasonRecordBookMenu_RequestFiles(void *);
void SeasonRecordBookMenu_ShowHiddenPage(void *);
void SeasonRecordBookMenu_StartEnter(void *);
void SeasonRecordBookMenu_StartLeave(void *);
void SeasonRecordBookMenu_UpdateHide(void *);
void SeasonRecordBookMenu_UpdateReturn(void *);
#ifdef __cplusplus
}
#endif
extern s32 lbl_1_data_1484E0[2];
s32 lbl_1_data_1484E8[2];
s32 lbl_1_data_1484F0[2];
s32 lbl_1_data_1484F8[2][20];
static s32 lbl_1_data_1484E0[2];
s32 lbl_1_data_1484E8[2];
s32 lbl_1_data_1484F0[2];
s32 lbl_1_data_1484F8[2][20];
#pragma cplusplus on
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void NumberText_SetEra(void *, u16, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern s32 Screen_GetLayer(void *, s32);
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_14348(void *);
void SeasonScreen_Build(void *);
void SeasonScreen_RequestCommonFiles(void *);
extern void SeasonRecordBookMenu_FillRecordCategory(void *);
extern void SeasonRecordBookMenu_ShowCategoryList(void *);
extern void Screen_Update(void *);
void SeasonRecordBookMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern void SeasonRecordBookMenu_HandleCategories(void *);
extern void SeasonRecordBookMenu_HandleRecordDetails(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *lbl_1_data_1487A8[];
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset
extern void Screen_SetState(void *, s32);

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *ScrollListBase_GetIndex(void *);
extern "C" void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct Vec55EDF4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct V_560D1C;
extern "C" {
V_560D1C *ScrollListBase_GetLayerNode(void *, s32);
}
#pragma dont_inline on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;

#pragma use_lmw_stmw on
#pragma cplusplus on
struct D560334 { virtual ~D560334(); };
struct T560334 { D560334 *a; D560334 *b; D560334 *c; };
struct S560334 {
    char p0[0x2b98]; D560334 *x2b98;
    char p1[0x2c60 - 0x2b9c]; D560334 *x2c60, *x2c64, *x2c68;
    D560334 *a2c6c[10];
    D560334 *x2c94, *x2c98, *x2c9c;
    D560334 *a2ca0[10];
    D560334 *a2cc8[10];
    D560334 *a2cf0[10];
    D560334 *a2d18[10];
    char p2[0x2d48 - 0x2d40];
    D560334 *a2d48[10];
    D560334 *a2d70[10];
    D560334 *x2d98, *pageLabel;
    char p3[0x2da4 - 0x2da0];
    D560334 *rowPictures[20];
    D560334 *categoryLabels[20];
    char p4[0x2e48 - 0x2e44];
    T560334 a2e48[10];
    D560334 *a2ec0[10];
    D560334 *a2ee8[10];
};
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void SeasonScreen_RequestExtraFile(void *, s32);


extern void SeasonRecordBookMenu_BuildRecordBook(void *);
extern void SeasonRecordBookMenu_SetStep(void *, s32);

extern void SeasonRecordBookMenu_FillRecordCategory(void *);
extern void SeasonRecordBookMenu_ShowCategoryList(void *);
extern void Screen_Update(void *);

#pragma cplusplus on

extern "C" void Screen_UpdateReturn(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
static s32 lbl_1_data_1484E0[2] = { 0x4000026C, 0 };
s32 lbl_1_data_1484E8[2] = { 0x400A19FC, 0x400001FC };
s32 lbl_1_data_1484F0[2] = { 0x400A2014, 0x40020CA4 };
s32 lbl_1_data_1484F8[2][20] = {
    { 0x400A2080, 0x400A20C8, 0x400A2110, 0x400A2158, 0x400A21A0, 0x400A21E8, 0x400A2230, 0x400A2278,
      0x400A22C0, 0x400A2308, 0x400A2350, 0x400A2398, 0x400A23E0, 0x400A2428, 0x400A2470, 0x400A24B8 },
    { 0x40020D10, 0x40020D58, 0x40020DA0, 0x40020DE8, 0x40020E30, 0x40020E78, 0x40020EC0, 0x40020F08,
      0x40020F50, 0x40020F98, 0x40020FE0, 0x40021028, 0x40021070, 0x400210B8, 0x40021100, 0x400211D8 },
};
struct V_560D1C {
    virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(f32 *);
};
struct S_560D1C {
    u8 pad0[0x2BB0];
    s32 x2BB0;
    s32 x2BB4;
    u8 x2BB8;
    u8 pad2BB9[0x77];
    f32 x2C30[12];
    V_560D1C *x2C60;
    u8 pad2C64[0xE0];
    V_560D1C *categoryList;
};
extern "C" V_560D1C *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void SeasonRecordBookMenu_SetStep(void *, s32);
extern "C" void SeasonRecordBookMenu_FillCategoryChoices(u8 *);

#pragma cplusplus off
const s32 lbl_1_rodata_37CC8[6] = { FILE_season_player_stats_record, FILE_season_name_plate, FILE_stats_pawa_code,
    FILE_season_team_name, 0, 0 };
const s32 lbl_1_rodata_37CE0[2] = { 0x10, 0x10 };
const s32 lbl_1_rodata_37CE8[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
const s32 lbl_1_rodata_37D28[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
/* a point at the origin: the weak copy of the header constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
/* Prepares the single-season record book. */
void *SeasonRecordBookMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    u8 *e;
    u8 *i;
    SeasonScreen_Create(arg0);
    ((SeasonRecordBookMenu *)arg0)->vtable = ((u8 *)lbl_1_data_1487A8);
    p[0x2B98 / 4] = 0;
    p[0x2BA8 / 4] = 0;
    p[0x2BAC / 4] = 0;
    *((u8 *)&((SeasonRecordBookMenu *)arg0)->unk2BB8) = 0;
    p[0x2BBC / 4] = -1;
    ListCursor_Create(((SeasonRecordBookMenu *)arg0)->obj2BC0);
    Math_ClearVec4(((SeasonRecordBookMenu *)arg0)->obj2C30);
    i = ((SeasonRecordBookMenu *)arg0)->obj2C40;
    e = (u8 *)&((SeasonRecordBookMenu *)arg0)->unk2C60;
    do {
        Math_ClearVec4(i);
        i += 0x10;
    } while (i < e);
    p[0x2C60 / 4] = 0;
    p[0x2C64 / 4] = 0;
    p[0x2C68 / 4] = 0;
    p[0x2D40 / 4] = 0;
    p[0x2D44 / 4] = 0;
    p[0x2D98 / 4] = 0;
    p[0x2D9C / 4] = 0;
    memset(((SeasonRecordBookMenu *)arg0)->obj2DA4, 0, 0x50);
    memset(((SeasonRecordBookMenu *)arg0)->obj2DF4, 0, 0x50);
    memset(((SeasonRecordBookMenu *)arg0)->obj2C6C, 0, 0x28);
    memset(((SeasonRecordBookMenu *)arg0)->obj2C94, 0, 0xC);
    memset(((SeasonRecordBookMenu *)arg0)->obj2CA0, 0, 0x28);
    memset(((SeasonRecordBookMenu *)arg0)->obj2CC8, 0, 0x28);
    memset(((SeasonRecordBookMenu *)arg0)->obj2CF0, 0, 0x28);
    memset(((SeasonRecordBookMenu *)arg0)->obj2D18, 0, 0x28);
    memset(((SeasonRecordBookMenu *)arg0)->obj2D48, 0, 0x28);
    memset(((SeasonRecordBookMenu *)arg0)->obj2D70, 0, 0x28);
    memset(((SeasonRecordBookMenu *)arg0)->obj2E48, 0, 0x78);
    memset(((SeasonRecordBookMenu *)arg0)->obj2EC0, 0, 0x28);
    memset(((SeasonRecordBookMenu *)arg0)->obj2EE8, 0, 0x28);
    return arg0;
}

/* Cleans up the single-season record book. */
void *SeasonRecordBookMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((SeasonRecordBookMenu *)arg0)->obj2BC0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonRecordBookMenu_Init(Obj56562C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL(p) if (p) { delete p; p = 0; }
/* Clears the controls from the single-season record book. */
extern "C" void SeasonRecordBookMenu_Release(S560334 *self) {
    fn_1_E4D1C(self);
    for (s32 i = 0; i < 20; i++) {
        DEL(self->rowPictures[i]);
        DEL(self->categoryLabels[i]);
    }
    for (s32 i = 0; i < 10; i++) {
        DEL(self->a2c6c[i]);
        DEL(self->a2ca0[i]);
        DEL(self->a2cc8[i]);
        DEL(self->a2cf0[i]);
        DEL(self->a2d18[i]);
        DEL(self->a2d48[i]);
        DEL(self->a2d70[i]);
        DEL(self->a2e48[i].a);
        DEL(self->a2e48[i].b);
        DEL(self->a2e48[i].c);
        DEL(self->a2ec0[i]);
        DEL(self->a2ee8[i]);
    }
    DEL(self->x2d98);
    DEL(self->pageLabel);
    DEL(self->x2c60);
    DEL(self->x2c68);
    DEL(self->x2c94);
    DEL(self->x2c98);
    DEL(self->x2c9c);
    DEL(self->x2b98);
    DEL(self->x2c64);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Starts the entrance to the single-season record book. */
extern "C" void SeasonRecordBookMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (((Unk56093C *)((SeasonRecordBookMenu *)arg0)->unk2C60))->vf10(0);
}

/* Refreshes the single-season record book. */
extern "C" void SeasonRecordBookMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (((Unk56093C *)((SeasonRecordBookMenu *)arg0)->unk2C60))->vf10(1);
}

/* Starts leaving the single-season record book. */
extern "C" void SeasonRecordBookMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (((Unk56093C *)((SeasonRecordBookMenu *)arg0)->unk2C60))->vf10(0);
}

#pragma cplusplus reset

/* Loads the resources for the single-season record book screen. */
#pragma pool_data off
void SeasonRecordBookMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_37CC8), 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}
#pragma pool_data reset

extern void SeasonRecordBookMenu_BuildRecordBook(void *);
extern void SeasonRecordBookMenu_SetStep(void *, s32);
/* Builds the single-season record book. */
void SeasonRecordBookMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonRecordBookMenu_BuildRecordBook(arg0);
    SeasonRecordBookMenu_SetStep(arg0, 0);
}

extern void SeasonRecordBookMenu_FillRecordCategory(void *);
extern void SeasonRecordBookMenu_ShowCategoryList(void *);
extern void Screen_Update(void *);
#pragma cplusplus on
/* Updates the single-season record book. */
extern "C" void SeasonRecordBookMenu_Update(Unk5608BC *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->cb))();
}

/* Hides the record book and its selection frame. */
extern "C" void SeasonRecordBookMenu_UpdateHide(void *arg0) {
    Screen_UpdateHide(arg0);
    (((Unk56093C *)((SeasonRecordBookMenu *)arg0)->unk2C60))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Switches between record categories and their details while the screen is hidden. */
extern "C" void SeasonRecordBookMenu_ShowHiddenPage(void *arg0) {
    fn_1_230DD0(arg0);
    (((Unk56093C *)((SeasonRecordBookMenu *)arg0)->unk2C60))->vf10(0);
    if (((SeasonRecordBookMenu *)arg0)->unk2BBC == 2) {
        SeasonRecordBookMenu_FillRecordCategory(arg0);
    } else if (((SeasonRecordBookMenu *)arg0)->unk2BBC == 0) {
        SeasonRecordBookMenu_ShowCategoryList(arg0);
    }
}

/* Brings the record book back without showing the selection frame yet. */
extern "C" void SeasonRecordBookMenu_UpdateReturn(void *arg0) {
    Screen_UpdateReturn(arg0);
    (((Unk56093C *)((SeasonRecordBookMenu *)arg0)->unk2C60))->vf10(0);
}

extern "C" void SeasonRecordBookMenu_UpdateCategorySlide(S_560D1C *);
__declspec(section ".rodata") static Unk5609EC lbl_1_rodata_37D70 = { { { 0, -1, (s32)SeasonRecordBookMenu_HandleCategories }, { 0, -1, (s32)SeasonRecordBookMenu_UpdateCategorySlide }, { 0, -1, (s32)SeasonRecordBookMenu_HandleRecordDetails } } };
/* Selects the active step for the single-season record book. */
void SeasonRecordBookMenu_SetStep(void *arg0, s32 arg1) {
    Unk5609EC tbl;
    Unk55CDA8 sel;
    ((SeasonRecordBookMenu *)arg0)->unk2BBC = arg1;
    tbl = lbl_1_rodata_37D70;
    sel = tbl.e[arg1];
    SeasonRecordBookMenu_InstallStepMethod(arg0, &sel);
}

#pragma cplusplus reset
/* Installs the behavior for the active step of the single-season record book. */
void SeasonRecordBookMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 *__restrict arg1) {
    Unk55CDA8 *dst = (Unk55CDA8 *)(((SeasonRecordBookMenu *)arg0)->obj2B9C);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}

#pragma cplusplus on
#pragma dont_inline on
/* Lets the player change record groups and choose a category. */
extern "C" void SeasonRecordBookMenu_HandleCategories(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 next;
    (((Unk56093C *)((SeasonRecordBookMenu *)self)->unk2C60))->vf10(1);
    if ((((Obj57068C *)((SeasonRecordBookMenu *)self)->unk2D44))->v3C() != 0) {
        return;
    }
    if (Input_IsPreviousTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        next = ((SeasonRecordBookMenu *)self)->unk2BA8 != 1;
        ((SeasonRecordBookMenu *)self)->unk2BB0 = 0;
        ((SeasonRecordBookMenu *)self)->unk2BB4 = 1;
        ((SeasonRecordBookMenu *)self)->unk2BA8 = next;
        ((SeasonRecordBookMenu *)self)->unk2BB8 = 0;
        ScrollList_ResetToTop(((SeasonRecordBookMenu *)self)->unk2D44, 0);
        SeasonRecordBookMenu_SetStep(arg0, 1);
    } else if (Input_IsNextTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        next = ((SeasonRecordBookMenu *)self)->unk2BA8 != 1;
        ((SeasonRecordBookMenu *)self)->unk2BB0 = 0;
        ((SeasonRecordBookMenu *)self)->unk2BB4 = -1;
        ((SeasonRecordBookMenu *)self)->unk2BA8 = next;
        ((SeasonRecordBookMenu *)self)->unk2BB8 = 0;
        ScrollList_ResetToTop(((SeasonRecordBookMenu *)self)->unk2D44, 0);
        SeasonRecordBookMenu_SetStep(arg0, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((SeasonRecordBookMenu *)self)->unk2BAC = ((s32 (*)(void *))ScrollListBase_GetIndex)(((SeasonRecordBookMenu *)self)->unk2D44);
        SeasonRecordBookMenu_SetStep(arg0, 2);
        Screen_SetState(arg0, 0xC);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Handles the buttons while a season records table is open. */
extern "C" void SeasonRecordBookMenu_HandleRecordDetails(void *arg0) {
    (((Unk56093C *)((SeasonRecordBookMenu *)arg0)->unk2C60))->vf10(0);
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        SeasonRecordBookMenu_SetStep(arg0, 0);
        Screen_SetState(arg0, 0xC);
        (((Unk560C38 *)((SeasonRecordBookMenu *)arg0)->unk2D40))->vf50(0, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonRecordBookMenu_SetStep(arg0, 0);
        Screen_SetState(arg0, 0xC);
        (((Unk560C38 *)((SeasonRecordBookMenu *)arg0)->unk2D40))->vf50(0, 1);
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" V_560D1C *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void SeasonRecordBookMenu_SetStep(void *, s32);
extern "C" void SeasonRecordBookMenu_FillCategoryChoices(u8 *);
/* Slides between lists of record categories. */
extern "C" void SeasonRecordBookMenu_UpdateCategorySlide(S_560D1C *self) {
    self->x2C60->v2(0);
    self->x2BB0 += 0x40;
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    if (self->x2BB0 < 0x280) {
        Math_CopyVec4_F118(v, self->x2C30);
        v[0] += self->x2BB4 * self->x2BB0;
        ScrollListBase_GetLayerNode(self->categoryList, 6)->v2(0);
    } else if (self->x2BB0 >= 0x280 && self->x2BB0 < 0x500) {
        Math_CopyVec4_F118(v, self->x2C30);
        v[0] += self->x2BB4 * (self->x2BB0 - 0x500);
        ScrollListBase_GetLayerNode(self->categoryList, 6)->v2(0);
        if (!self->x2BB8) {
            self->x2BB8 = 1;
            SeasonRecordBookMenu_FillCategoryChoices((u8 *)self);
        }
    } else if (self->x2BB0 >= 0x500) {
        Math_CopyVec4_F118(v, self->x2C30);
        ScrollListBase_GetLayerNode(self->categoryList, 6)->v2(1);
        SeasonRecordBookMenu_SetStep(self, 0);
    }
    self->categoryList->v8(v);
}
#pragma cplusplus reset

/* Lists the available record categories for the current page. */
extern "C" void SeasonRecordBookMenu_FillCategoryChoices(u8 *arg0) {
    struct Self560EE4 {
        u8 pad0[0x2BA8];
        s32 idx;
        u8 pad1[0x2D44 - 0x2BAC];
        void *categoryList;
        u8 pad2[0x2D9C - 0x2D48];
        void *pageLabel;
        u8 pad3[4];
        Obj55EFBC *rowPictures[20];
        Obj55EFBC *categoryLabels[20];
    };
    Self560EE4 *self = (Self560EE4 *)arg0;
    s32 i;
    Picture_Load(self->pageLabel, FILE_season_player_stats_record, lbl_1_data_1484E8[self->idx]);
    for (i = 0; i < 20; i++) {
        if (i < lbl_1_rodata_37CE0[self->idx]) {
            self->rowPictures[i]->vf10(1);
            Picture_Load(self->rowPictures[i], FILE_season_player_stats_record, lbl_1_data_1484F0[self->idx]);
            self->categoryLabels[i]->vf10(1);
            Picture_Load(self->categoryLabels[i], FILE_season_player_stats_record, lbl_1_data_1484F8[self->idx][i]);
        } else {
            self->rowPictures[i]->vf10(0);
            self->categoryLabels[i]->vf10(0);
        }
    }
    ScrollList_SetCount(self->categoryList, lbl_1_rodata_37CE0[self->idx], 2);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct V56102C {
    virtual void v08(); virtual void v0C(); virtual void v10(int);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(int, int);
};
struct S56102C {
    char p0[0x2b98]; V56102C *x2b98;
    char p1[0x2ba8 - 0x2b9c]; s32 x2ba8;
    char p2[0x2c60 - 0x2bac]; V56102C *x2c60, *x2c64, *x2c68;
    V56102C *a2c6c[10];
    V56102C *x2c94, *x2c98, *x2c9c;
    char p3[0x2d40 - 0x2ca0]; V56102C *x2d40; void *categoryList;
    char p4[0x2d98 - 0x2d48]; V56102C *x2d98, *pageLabel;
    char p5[4];
    V56102C *rowPictures[20];
    V56102C *categoryLabels[20];
};
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void *ScrollListBase_GetScrollBarNode(void *);
extern "C" void PageScrollList_ResetToTop(void *, s32);
/* Shows the list of categories again and hides the records table. */
extern "C" void SeasonRecordBookMenu_ShowCategoryList(void *self_) {
    s32 i;
    S56102C *self = (S56102C *)self_;
    self->x2d98->v10(1);
    self->pageLabel->v10(1);
    self->x2c64->v10(1);
    for (i = 0; i < lbl_1_rodata_37CE0[self->x2ba8]; i++) {
        self->rowPictures[i]->v10(1);
        self->categoryLabels[i]->v10(1);
    }
    self->x2c60->v10(1);
    ((V56102C *)(ScrollListBase_GetLayerNode)(self->categoryList, 0))->v10(1);
    ((V56102C *)(ScrollListBase_GetLayerNode)(self->categoryList, 6))->v10(1);
    self->x2c68->v10(0);
    self->x2c94->v10(0);
    self->x2c98->v10(0);
    self->x2c9c->v10(0);
    self->x2b98->v10(0);
    for (s32 j = 0; j < 10; j++) {
        self->a2c6c[j]->v10(0);
    }
    ((V56102C *)(ScrollListBase_GetContentNode)(self->x2d40))->v10(0);
    ((V56102C *)(ScrollListBase_GetScrollBarNode)(self->x2d40))->v10(0);
    self->x2d40->v50(0, 1);
    PageScrollList_ResetToTop(self->x2d40, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
s32 lbl_1_data_148598[2][2] = { { 0x400A48DC, 0x400A4824 }, { 0x400A39AC, 0x400A38F4 } };
s32 lbl_1_data_1485A8[1] = { 0x400A3A78 };
s32 lbl_1_data_1485AC[3] = { 0x400A39E8, 0x400A3A30, 0x0 };
s32 lbl_1_data_1485B8[2][20] = { { 0x400A4230, 0x400A4278, 0x400A42C0, 0x400A4308, 0x400A4350, 0x400A4398, 0x400A43E0, 0x400A4428, 0x400A4470, 0x400A44B8, 0x400A4500, 0x400A4548, 0x400A4590, 0x400A45D8, 0x400A4620, 0x400A4668, 0x0, 0x0, 0x0, 0x0 }, { 0x400A3008, 0x400A3050, 0x400A3098, 0x400A30E0, 0x400A3128, 0x400A3170, 0x400A31B8, 0x400A3200, 0x400A3248, 0x400A3290, 0x400A32D8, 0x400A3320, 0x400A3368, 0x400A33B0, 0x400A33F8, 0x400A34D0, 0x0, 0x0, 0x0, 0x0 } };
s32 lbl_1_data_148658[2][3] = { { 0x400A4E8C, 0x400A4ED4, 0x400A4F1C }, { 0x400A4D88, 0x400A4DD0, 0x400A4E18 } };
s32 lbl_1_data_148670[2] = { 0x400A4FFC, 0x0 };
s32 lbl_1_data_148678[2] = { 0x400A50B0, 0x400A5068 };
static s32 g1A0_561[1] = { 0x40000050 };
static s32 g1A4_561[1] = { 0x40000054 };
static s32 g1A8_561[3] = { 0x4002055c, 0x40020560, 0x40020564 };
static s32 g1B4_561[3] = { 0x40020550, 0x40020554, 0x40020558 };
static s32 g1C0_561[2] = { 0x40000060, 0x40000064 };
static s32 g1C8_561[2] = { 0x40000058, 0x4000005c };
static s32 g1D0_561[2] = { 0x40020570, 0x40020574 };
static s32 g1D8_561[3] = { 0x40020570, 0x40020578, 0x4002057c };
static s32 g1E4_561[1] = { 0x400a2630 };
s32 lbl_1_data_1486C8[2] = { 0x400A26C8, 0x400A26CC };
s32 lbl_1_data_1486D0[1] = { 0x400A26B0 };
static s32 g1F4_561[5] = { 0x400a26c4, 0x400a26bc, 0x400a26c0, 0x400a26b4, 0x400a26b8 };
s32 lbl_1_data_1486E8[2] = { 0x400a1b08, 0x400a1b0c };
s32 lbl_1_data_1486F0[2] = { 0x400a2640, 0x400a2644 };
s32 lbl_1_data_1486F8[2] = { 0x400a2648, 0x400a264c };
s32 lbl_1_data_148700[2] = { 0x400a2634, 0x400a2638 };
s32 lbl_1_data_148708[1] = { 0x400a4a70 };
static s32 g22C_561[1] = { 0x400a4a60 };
s32 lbl_1_data_148710[1] = { 0x400a4a64 };
s32 lbl_1_data_148714[1] = { 0x400a4a6c };
s32 lbl_1_data_148718[2] = { 0x400a4a74, 0x400a4a78 };
s32 lbl_1_data_148720[1] = { 0x400a263c };
s32 lbl_1_data_148728[16] = { 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xA, 0xB, 0xC, 0xD, 0xE, 0xF };
s32 lbl_1_data_148768[16] = { 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xA, 0xB, 0xC, 0xD, 0xE, 0xF };
extern "C" void PageScrollList_SetCount(void *, s32);
class O561274 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(s32); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(s32, s32); };
typedef struct { u8 p0[0x24]; u16 id; u8 p26[7]; s8 face; } P561274;
typedef struct {
    u8 p0[0x2B98]; O561274 *x2b98;
    u8 p1[0x2BA8 - 0x2B9C]; s32 mode; s32 sel;
    u8 p2[0x2C40 - 0x2BB0]; u8 pos[16]; u8 pos2[16];
    O561274 *x2c60; O561274 *x2c64; O561274 *x2c68; O561274 *x2c6c[10];
    O561274 *x2c94; O561274 *x2c98; O561274 *x2c9c; O561274 *x2ca0[10]; O561274 *x2cc8[10];
    O561274 *x2cf0[10]; O561274 *x2d18[10]; void *x2d40; void *categoryList; O561274 *x2d48[10]; void *x2d70[10];
    O561274 *x2d98; O561274 *pageLabel; u8 p3[4]; O561274 *rowPictures[20]; O561274 *categoryLabels[20]; u8 p4[0x2E48 - 0x2E44]; void *x2e48[10][3]; u8 pe[0x28]; O561274 *x2ee8[10];
} S561274;
#pragma dont_inline off
static inline s32 lines_561274(S561274 *self) {
    s32 n = 2;
    if (self->mode == 1) {
        n = 3;
    }
    return n;
}
extern "C" void Window_AddPanelByPair(void *self, s32 a, void *b, s32 d, void *e);
extern "C" void Window_AddText(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
extern "C" void Window_AddPicture(void *, void *, u32, void *, u32);
extern "C" void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern "C" void TeamName_ShowTeam(void *arg0, s32 arg1);
/* Shows the record holders for the selected season batting or pitching statistic. */
extern "C" void SeasonRecordBookMenu_FillRecordCategory(void *self_) {
    s32 count;
    s32 i;
    P561274 *p;
    S561274 *self = (S561274 *)self_;
    s32 n;
    s32 k;
    s32 j;
    self->x2d98->v10(0);
    self->pageLabel->v10(0);
    self->x2c64->v10(0);
    for (k = 0; k < lbl_1_rodata_37CE0[self->mode]; k++) {
        self->rowPictures[k]->v10(0);
        self->categoryLabels[k]->v10(0);
    }
    self->x2c60->v10(0);
    ((O561274 *)ScrollListBase_GetLayerNode(self->categoryList, 0))->v10(0);
    ((O561274 *)ScrollListBase_GetLayerNode(self->categoryList, 6))->v10(0);
    n = lines_561274(self);
    self->x2c68->v10(1);
    ((void (*)(void *))Window_Clear)(self->x2c68);
    ((void (*)(void *, s32, void *, s32, s32))Window_AddPanelByPair)(self->x2c68, FILE_season_player_stats_record, lbl_1_data_1486C8, 0, n);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c68, FILE_season_player_stats_record,
        lbl_1_data_148598[self->mode][0], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c68, FILE_season_player_stats_record,
        lbl_1_data_148598[self->mode][1], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2c68, FILE_season_player_stats_record, lbl_1_data_1485A8[0], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2c68, FILE_season_player_stats_record,
        lbl_1_data_1485B8[self->mode][self->sel], FILE_season_player_stats_record, lbl_1_data_1486D0[0]);
    self->x2c94->v10(1);
    self->x2c98->v10(1);
    self->x2c9c->v10(1);
    ((void (*)(void *))Window_FlushBatch)(self->x2c68);
    self->x2b98->v10(1);
    if (self->mode == 1) {
        ((void (*)(void *, void *))HelpPane_SetText)(self->x2b98, ((void *(*)(s32, s32))StatText_Get)(3, lbl_1_rodata_37D28[self->sel]));
    } else {
        ((void (*)(void *, void *))HelpPane_SetText)(self->x2b98, ((void *(*)(s32, s32))StatText_Get)(2, lbl_1_rodata_37CE8[self->sel]));
    }
    ((O561274 *)ScrollListBase_GetContentNode(self->x2d40))->v10(1);
    ((O561274 *)ScrollListBase_GetScrollBarNode(self->x2d40))->v10(1);
    ((O561274 *)self->x2d40)->v50(1, 1);
    PageScrollList_ResetToTop(self->x2d40, 0);
    count = 0;
    for (i = 0; i < 10; i++) {
        self->x2c6c[i]->v10(1);
        for (j = 0; j < 3; j++) {
            Picture_Load(self->x2e48[i][j], FILE_season_player_stats_record, lbl_1_data_148658[self->mode][j]);
        }
        Pane_SetPos(self->x2cf0[i], self->pos);
        self->x2d18[i]->v10(0);
        if (self->mode == 1) {
            p = ((P561274 *(*)(s32, s32))Record_GetSeasonBatting)(lbl_1_data_148768[self->sel], i + 1);
            if (((s32 (*)(void *))Record_IsEmpty)(p)) {
                self->x2c6c[i]->v10(0);
                continue;
            }
            NumberText_SetValue(self->x2cc8[i], p->face + 0x7D0, 1, 0);
            switch (lbl_1_data_148768[self->sel]) {
            case 1:
                NumberText_SetAverage(self->x2cf0[i], p->id, 0);
                break;
            case 6:
                ((void (*)(void *, s32, s32))NumberText_SetRateToOne)(self->x2cf0[i], p->id, 0);
                break;
            case 7:
                ((void (*)(void *, s32, s32))NumberText_SetSlugging)(self->x2cf0[i], p->id, 0);
                break;
            default:
                NumberText_SetValue(self->x2cf0[i], p->id, 1, 0);
                break;
            }
        } else {
            p = ((P561274 *(*)(s32, s32))Record_GetSeasonPitching)(lbl_1_data_148728[self->sel], i + 1);
            if (((s32 (*)(void *))Record_IsEmpty)(p)) {
                self->x2c6c[i]->v10(0);
                continue;
            }
            NumberText_SetValue(self->x2cc8[i], p->face + 0x7D0, 1, 0);
            switch (lbl_1_data_148728[self->sel]) {
            case 6:
                ((void (*)(void *, s32, s32))NumberText_SetPercentage)(self->x2cf0[i], p->id, 0);
                break;
            case 7:
                NumberText_SetEra(self->x2cf0[i], p->id, 0);
                break;
            case 1:
                Pane_SetPos(self->x2cf0[i], self->pos2);
                NumberText_SetValue(self->x2cf0[i], p->id / 3, 1, 0);
                s32 rem = p->id % 3;
                self->x2d18[i]->v10(1);
                ((void (*)(void *, s32, s32, s32, f32))NumberText_SetFloat)(self->x2d18[i], 1, 0, 0, 0.1f * (f32)rem);
                break;
            default:
                NumberText_SetValue(self->x2cf0[i], p->id, 1, 0);
                break;
            }
        }
        ((void (*)(void *, void *))RecordPlayerFace_ShowRecordHolder)(self->x2d48[i], p);
        if (((s32 (*)(void *))Record_IsActive)(p)) {
            self->x2ca0[i]->v10(1);
            NumberText_SetValue(self->x2ca0[i], *(u32 *)((u8 *)p + 0x2C) >> 28, 1, 0);
            ((void (*)(void *, s32))NumberText_SetColor)(self->x2ca0[i], (*(u32 *)((u8 *)p + 0x2C) >> 28) == 1);
            self->x2ee8[i]->v10(1);
            Picture_Load(self->x2ee8[i], FILE_season_player_stats_record, lbl_1_data_148678[self->mode]);
        } else {
            self->x2ca0[i]->v10(0);
            self->x2ee8[i]->v10(0);
        }
        if (((s32 (*)(void *))Record_IsRetired)(p)) {
            ((void (*)(void *, s32, s32, s32))TeamName_Show)(self->x2d70[i], ((s32 (*)(void *))fn_1_61B2EC)(p), 2, 0);
        } else {
            ((void (*)(void *, s32))TeamName_ShowTeam)(self->x2d70[i], ((s32 (*)(void *))Record_GetTeam)(p));
        }
        count++;
    }
    if (count) {
        PageScrollList_SetCount(self->x2d40, count);
    } else {
        ((O561274 *)self->x2d40)->v30(0);
        ((O561274 *)ScrollListBase_GetScrollBarNode(self->x2d40))->v10(0);
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on
struct V561 { f32 x, y, z, w; V561() {} } __attribute__((aligned(16)));
typedef struct Q561 { s32 a, b, c, d; } Q561;
struct O561 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct P561 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void vf28(void *); };
struct R561 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void vf50(s32, s32); };
struct S561v { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); };
typedef struct S561 {
    u8 p0[0x2b98];
    O561 *x2b98;
    u8 p1[0x2ba8 - 0x2b9c];
    s32 x2ba8;
    u8 p2[0x2c30 - 0x2bac];
    u8 x2c30[0x10];
    u8 x2c40[0x10];
    u8 x2c50[0x10];
    void *x2c60;
    void *x2c64;
    O561 *x2c68;
    O561 *x2c6c[10];
    O561 *x2c94;
    O561 *x2c98;
    O561 *x2c9c;
    O561 *x2ca0[10];
    O561 *x2cc8[10];
    O561 *x2cf0[10];
    O561 *x2d18[10];
    R561 *x2d40;
    P561 *categoryList;
    void *x2d48[10];
    void *x2d70[10];
    void *x2d98;
    void *pageLabel;
    u8 p3[0x2da4 - 0x2da0];
    void *rowPictures[20];
    void *categoryLabels[20];
    u8 p4[0x2e48 - 0x2e44];
    void *x2e48[10][3];
    void *x2ec0[10];
    void *x2ee8[10];
} S561;
extern "C" {
void *Picture_AddFromFile(void *, void *, void *, s16 *);
void *Picture_AddFromFileAt(void *, s32, void *, f32, f32);
void NumberText_SetAlign(void);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);
void Window_SetImmediateDraw(void *, s32);
void ScrollList_New(void);
void ScrollList_Init(void);
void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
void *SeasonRosterNameRow_New(void *, void *);
void *PageScrollList_New(void *, void *, void *);
void PageScrollList_Init(void);
void PageScrollList_SetClipRect(void);
void ScrollListBase_AddScrollBarByIds(void *, void *, void *, s32);
void ScrollListBase_AddRowNode(void *, void *, s32);
void ScrollListBase_GetRootNode(void *);
void TeamName_ShowTeam(void *, s32);
s32 Season_GetMonth(void *);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSizeVector(void);
void Vec_Scale(void *, void *, f32);
void Vec_Add(void *, void *, void *);
void Vec_Subtract(void *, void *, void *);
}
#pragma explicit_zero_data on
typedef s32 A561 __attribute__((aligned(4)));
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#define g0_561 lbl_1_data_1484E0
#define g8_561 lbl_1_data_1484E8
#define g10_561 lbl_1_data_1484F0
#define g18_561 (&lbl_1_data_1484F8[0][0])
#define g178_561 lbl_1_data_148658[0]
#define g184_561 lbl_1_data_148658[1]
#define g190_561 lbl_1_data_148670
#define g194_561 lbl_1_data_148670+1
#define g198_561 lbl_1_data_148678
/* Creates the category picker and season record tables. */
extern "C" void SeasonRecordBookMenu_BuildRecordBook(void *self_) {
    s32 row;
    S561 *self = (S561 *)self_;
    s32 i;
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2d98 = ((void *(*)(void *, s32, s32,
        s32))Picture_AddFromFile)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), FILE_season_player_stats_record,
        g0_561[0], 0), 0);
    V561 v230 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, g1A0_561[0]);
    ((void (*)(void *, s32))Pane_SetRoot)(self->pageLabel = ((void *(*)(void *, s32, s32, f32,
        f32))Picture_AddFromFileAt)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC),
        FILE_season_player_stats_record, g8_561[self->x2ba8], v230.x, v230.y), 0);
    ((void (*)(void *, s32))Picture_SetAutoPos)(self->pageLabel, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c64 = ((void *(*)(void *))SeasonHelpArrows_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC)), 0);
    ((void (*)(void *, s32, void *))PageArrows_MoveIconsToLayout)(self->x2c64, FILE_season_player_stats_record, g1C8_561);
    ((void (*)(void *, s32, void *))SeasonHelpArrows_SetButtonPositions)(self->x2c64, FILE_season_player_stats_record, g1C0_561);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x2c30, &((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, g1A4_561[0]));
    self->categoryList = (P561 *)((void *(*)(void *, void *, s32))ScrollList_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 9), 0);
    self->categoryList->vf28(self->x2c30);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c60 = ((void *(*)(void *, s32))CursorFrame_New)(((void *(*)(void *))ScrollListBase_GetRootNode)(self->categoryList), 0), 0);
    ((void (*)(void *, Q561))CursorFrame_SetSizeVector)(self->x2c60, ((Q561 (*)(s32,
        void *))SeasonLayout_GetPictureSpanByPair)(FILE_season_player_stats_record, g1D0_561));
    ((void (*)(void *, s32))CursorFrame_SetKind)(self->x2c60, 0);
    V561 v220;
    ((void (*)(void *))Math_ClearVec4)(&v220);
    V561 v210;
    ((void (*)(void *))Math_ClearVec4)(&v210);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v210, &((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, g1D8_561[0]));
    v220.x = ((s32 (*)(V561 *))Rect_GetWidth)(&((V561 (*)(s32, s32,
        s32))SeasonLayout_GetIntegerBounds)(FILE_season_player_stats_record, g1D8_561[0], g1D8_561[1]));
    v220.y = ((s32 (*)(V561 *))Rect_GetHeight)(&((V561 (*)(s32, s32,
        s32))SeasonLayout_GetIntegerBounds)(FILE_season_player_stats_record, g1D8_561[0], g1D8_561[2]));
    ((void (*)(void *, void *, V561 *, V561 *, s32, s32, s32))ScrollList_Init)(self->categoryList, self->x2c60, &v220, &v210, 0x10, lbl_1_rodata_37CE0[self->x2ba8], 2);
    ((void (*)(void *, s32, void *, s32))ScrollListBase_AddScrollBarByIds)(self->categoryList,
        FILE_season_player_stats_record, lbl_1_data_1486E8, 1);
    V561 v200;
    ((void (*)(void *))Math_ClearVec4)(&v200);
    for (i = 0; i < 20; i++) {
        ((void (*)(void *, void *))Math_CopyVec4_F118)(&v200, &((V561 (*)(s32, void *, s32,
            s32))SeasonLayout_GetGridCellPosition)(FILE_season_player_stats_record, g1A8_561, i, 2));
        ((void (*)(void *, s32))Pane_SetRoot)(self->rowPictures[i] = ((void *(*)(void *, s32, s32, f32,
            f32))Picture_AddFromFileAt)(((void *(*)(void *))ScrollListBase_GetContentNode)(self->categoryList),
            FILE_season_player_stats_record, g10_561[0], v200.x, v200.y), 0);
        ((void (*)(void *, s32))Picture_SetAutoPos)(self->rowPictures[i], 0);
        ((void (*)(void *, void *))Math_CopyVec4_F118)(&v200, &((V561 (*)(s32, void *, s32,
            s32))SeasonLayout_GetGridCellPosition)(FILE_season_player_stats_record, g1B4_561, i, 2));
        ((void (*)(void *, s32))Pane_SetRoot)(self->categoryLabels[i] = ((void *(*)(void *, s32, s32, f32,
            f32))Picture_AddFromFileAt)(((void *(*)(void *))ScrollListBase_GetContentNode)(self->categoryList),
            FILE_season_player_stats_record, g18_561[0], v200.x, v200.y), 0);
        ((void (*)(void *, s32))Picture_SetAutoPos)(self->categoryLabels[i], 0);
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->categoryList, self->rowPictures[i], 0);
    }
    ((void (*)(void *, void *, s32))SeasonScreen_RegisterDisplayPicture)(self, self->categoryList, 0);
    ((void (*)(u8 *))SeasonRecordBookMenu_FillCategoryChoices)((u8 *)self);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v230, &((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, g1E4_561[0]));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c68 = (O561 *)((void *(*)(void *))Window_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC)), 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c68, &v230);
    self->x2c68->vf10(0);
    ((void (*)(void *, s32))Window_SetImmediateDraw)(self->x2c68, 0);
    s32 a = ((s32 (*)(void *))(u32)Season_GetYear)(((void *(*)(void))Season_GetCalendar)());
    s32 b = ((s32 (*)(void *))Season_GetMonth)(((void *(*)(void))Season_GetCalendar)());
    s32 c = ((s32 (*)(void *))Season_GetDayOfMonth)(((void *(*)(void))Season_GetCalendar)());
    V561 v1f0;
    ((void (*)(void *))Math_ClearVec4)(&v1f0);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1f0, &((V561 (*)(V561 *, V561 *))Vec_Add)(&((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, g1F4_561[0]), &v230));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c94 = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 8, 0x10), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2c94, 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2c94, a, 1, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c94, &v1f0);
    self->x2c94->vf10(0);
    A561 jb = (u32)b > 9 ? 2 : 1;
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1f0, &((V561 (*)(V561 *, V561 *))Vec_Add)(&((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, g1F4_561[jb]), &v230));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c98 = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 8, 0x10), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2c98, 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2c98, b, 1, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c98, &v1f0);
    self->x2c98->vf10(0);
    A561 jc = (u32)c > 9 ? 4 : 3;
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1f0, &((V561 (*)(V561 *, V561 *))Vec_Add)(&((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, g1F4_561[jc]), &v230));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c9c = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 8, 0x10), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2c9c, 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2c9c, c, 1, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c9c, &v1f0);
    self->x2c9c->vf10(0);
    V561 v1e0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_148700[0]);
    V561 v1d0 = ((V561 (*)(V561 *, V561 *))Vec_Subtract)(&((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_148700[1]), &v1e0);
    V561 v1c0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_148708[0]);
    V561 v1b0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_148710[0]);
    V561 v1a0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_148714[0]);
    V561 v190 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, g22C_561[0]);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x2c40, &((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_148718[0]));
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x2c50, &((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_148718[1]));
    self->x2d40 = (R561 *)((void *(*)(void *, void *, s32))PageScrollList_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 4), 0);
    ((void (*)(void *, s32, s32, V561 *))PageScrollList_Init)(self->x2d40, 6, 0xA, &v1d0);
    ((void (*)(void *, s32, void *, s32))ScrollListBase_AddScrollBarByIds)(self->x2d40, FILE_season_player_stats_record,
        lbl_1_data_1486F0, 1);
    {
        V561 p = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_1486F8[0]);
        V561 q = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_1486F8[1]);
        V561 r = ((V561 (*)(f32, f32, f32, f32))Math_SetRect)(p.x, p.y, q.x, q.y);
        ((void (*)(void *, V561 *))PageScrollList_SetClipRect)(self->x2d40, &r);
    }
    for (row = 0; row < 10; row++) {
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2c6c[row] = (O561 *)((void *(*)(void *))Window_New)(((void *(*)(void *))ScrollListBase_GetContentNode)(self->x2d40)), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2c6c[row], &((V561 (*)(V561 *, V561 *))Vec_Add)(&v1e0, &((V561 (*)(V561 *, f32))Vec_Scale)(&v1d0, row)));
        self->x2c6c[row]->vf10(0);
        for (s32 k = 0; k < 3; k++) {
            ((void (*)(void *, s32))Pane_SetRoot)(self->x2e48[row][k] = ((void *(*)(void *, s32, s32,
                s32))Picture_AddFromFile)(self->x2c6c[row], FILE_season_player_stats_record, g178_561[k], 0), 0);
            ((void (*)(void *, s32))Picture_SetAutoPos)(self->x2e48[row][k], 0);
        }
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2ec0[row] = ((void *(*)(void *, s32, s32,
            s32))Picture_AddFromFile)(self->x2c6c[row], FILE_season_player_stats_record, g190_561[0], 0), 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2ca0[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 6, 0x10), 0);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2ca0[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2ca0[row], row + 1, 1, 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2ca0[row], &v1c0);
        self->x2ca0[row]->vf10(0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d48[row] = ((void *(*)(void *, s32))SeasonRosterNameRow_New)(self->x2c6c[row], 1), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d48[row], &v190);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d70[row] = ((void *(*)(void *, s32, s32))TeamName_Create)(self->x2c6c[row], 1, 1), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d70[row], &v1b0);
        ((void (*)(void *, s32))TeamName_ShowTeam)(self->x2d70[row], 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2cc8[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 0, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2cc8[row], &v1a0);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2cc8[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2cc8[row], 0x7D0, 1, 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2cf0[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 0, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2cf0[row], self->x2c40);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2cf0[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2cf0[row], 0, 1, 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d18[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 0, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d18[row], self->x2c40);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2d18[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2d18[row], 0, 1, 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2ee8[row] = ((void *(*)(void *, s32, s32,
            s32))Picture_AddFromFile)(self->x2c6c[row], FILE_season_player_stats_record, g198_561[self->x2ba8], 0), 0);
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->x2d40, self->x2c6c[row], 0);
    }
    ((O561 *)((void *(*)(void *))ScrollListBase_GetContentNode)(self->x2d40))->vf10(0);
    ((O561 *)((void *(*)(void *))ScrollListBase_GetScrollBarNode)(self->x2d40))->vf10(0);
    self->x2d40->vf50(0, 1);
    ((S561v *)self)->vF0();
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2b98, 0);
    self->x2b98->vf10(0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2b98, &((V561 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_player_stats_record, lbl_1_data_148720[0]));
}
#pragma opt_strength_reduction reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus off
void fn_1_5625C0(void *arg0) {
    void *r = HelpPane_New(arg0, (void *)Screen_GetLayer(arg0, 0xB), 0);
    M2C_FIELD(arg0, void **, 0x2B98) = r;
}
#pragma cplusplus reset

extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
extern "C" void *fn_1_10CA0(void *);
extern "C" void fn_1_1431C(void);
extern "C" s32 fn_1_14320(void *);
extern "C" s32 fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
void *lbl_1_data_1487A8[98] = {
    0, 0, (void *)SeasonRecordBookMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonRecordBookMenu_Release, (void *)SeasonRecordBookMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonRecordBookMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonRecordBookMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonRecordBookMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)SeasonRecordBookMenu_UpdateHide, (void *)SeasonRecordBookMenu_ShowHiddenPage,
    (void *)SeasonRecordBookMenu_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)SeasonRecordBookMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonRecordBookMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonRecordBookMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_5625C0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};