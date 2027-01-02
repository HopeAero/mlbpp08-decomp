/* LifeContactPanel, LifeContactGroup and LifeContactTabList. Code from 0x483F34 to 0x4866B0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_form_panel.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_people.h"
#include "game/life/life_player.h"
#include "game/life/life_talk_call.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/season_character.h"
#include "game/success/success_game_over.h"
#include "game/ui/number_text.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_talk_day.h"
#include "game/model/character_view.h"
#include "game/roster/player_sheet.h"
#include "game/ui/batter_grade_row.h"
#include "game/model/model_set.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/ui/stretch_frame.h"

/* 0x120 bytes */
typedef struct LifeContactGroup {
    /* 000 */ void *vtable;
    /* 004 */ void *unk4;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 lifeContactGroup[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0x100];
    /* 11C */ u32 unk11C;
} LifeContactGroup;

/* 0x120 bytes */
typedef struct LifeContactTabList {
    /* 000 */ void *vtable;
    /* 004 */ void *unk4;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 lifeContactTabList[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0x100];
    /* 11C */ u32 unk11C;
} LifeContactTabList;

typedef struct LifeContactSteps {
    /* 00 */ s32 unk0[4];
    /* 10 */ s32 unk10[4];
    /* 20 */ u8 pad20[0x8];
    /* 28 */ s32 unk28[4];
} LifeContactSteps;

/* 0x2C10 bytes */
typedef struct LifeContactPanel {
    /* 0000 */ UpdateTask task;
    /* 0038 */ u8 pad38[0x8];
    /* 0040 */ Pane pane;
    /* 011C */ u8 pad11C[0x4];
    /* 0120 */ u8 unk120[7][0x420];
    /* 1E00 */ ListCursor cursor;
    /* 1E6C */ u8 obj1E6C[0x2F4];
    /* 2160 */ s32 unk2160;
    /* 2164 */ s32 unk2164;
    /* 2168 */ s32 unk2168;
    /* 216C */ s32 unk216C;
    /* 2170 */ s32 unk2170;
    /* 2174 */ s32 unk2174;
    /* 2178 */ s32 unk2178;
    /* 217C */ void *unk217C;
    /* 2180 */ void *unk2180;
    /* 2184 */ u8 pad2184[0xC];
    /* 2190 */ Picture picture;
    /* 2284 */ u8 pad2284[0xC];
    /* 2290 */ void *unk2290;
    /* 2294 */ s32 unk2294;
    /* 2298 */ s32 unk2298;
    /* 229C */ s32 unk229C;
    /* 22A0 */ s32 unk22A0;
    /* 22A4 */ LifeContactGroup lifeContactGroup22A4;
    /* 23C4 */ LifeContactGroup lifeContactGroup23C4;
    /* 24E4 */ LifeContactGroup lifeContactGroup24E4;
    /* 2604 */ LifeContactGroup lifeContactGroup2604;
    /* 2724 */ LifeContactGroup lifeContactGroup2724;
    /* 2844 */ LifeContactGroup lifeContactGroup2844;
    /* 2964 */ LifeContactGroup lifeContactGroup2964;
    /* 2A84 */ LifeContactTabList lifeContactTabs;
    /* 2BA4 */ void *unk2BA4;
    /* 2BA8 */ u8 unk2BA8;
    /* 2BA9 */ u8 pad2BA9[0x7];
    /* 2BB0 */ f32 unk2BB0;
    /* 2BB4 */ f32 unk2BB4;
    /* 2BB8 */ u8 pad2BB8[0x8];
    /* 2BC0 */ u8 obj2BC0[4];
    /* 2BC4 */ f32 unk2BC4;
    /* 2BC8 */ u8 pad2BC8[0x8];
    /* 2BD0 */ void *characterViews;
    /* 2BD4 */ u8 unk2BD4;
    /* 2BD5 */ u8 areFacesReady;
    /* 2BD6 */ u8 unk2BD6;
    /* 2BD8 */ LifeContactSteps lifeContactSteps;
} LifeContactPanel;

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *LifeContactBook_Get(void);
s32 LifeContactBook_GetCount(void *);
void *LifeContactGroup_Create(void *);
u8 LifeContactPanel_AreFacesReady(u8 *);
void *LifeContactPanel_Create(void *);
s32 LifeContactPanel_GetChosen(u8 *);
void LifeContactPanel_SetFaceVisible(void *, u8, s32);
void LifeContactPanel_SetFollowsCursor(void *, u8);
void LifeContactPanel_SetFullRows(void *, void *);
#ifdef __cplusplus
}
#endif
extern s32 Season_IsInPeriod(void *, s32, s32);
extern s32 Season_GetToday(void);
#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
extern s32 PlayerTable_GetById(u16);

#pragma use_lmw_stmw on
extern s32 *LifeContactGroup_FindEntry(void *, u32);
extern int LifeContactTabList_Append();

extern s32 CharacterViews_WaitFiles(void *);
extern void LifeContactSteps_Next(void *);
extern void LifeContactSteps_Run(void *, void *, s32);
extern void LifeContactSteps_NextOuter(void *);
s32 ListCursor_MoveUp(void *);

extern void Picture_Load(void *, s32, s32);
extern void *Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Pane_Create(void *);
extern void *Pane_Destroy(void *, s32);
extern void *Picture_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
#include "unk8003E330.h"
#include "pair.h"

extern s32 *LifeContactTabList_FindEntry(void *, u32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus on
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
#define SELF ((C4802DC *)self)
#define SUB (*(C4802DC **)(self + 0x240))
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void **PanelPictureList_At(void *, void *);

#pragma cplusplus on
#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4809E0;
extern "C" { V4809E0 SeasonLayout_GetPicturePosition(s32, s32);  }
#define NB(p) (((u32 (*)(void *))LifeFormGroupList_GetCount)(p))
#define OBJ(off, i) (*PanelPictureList_At((u8 *)self + off, i))
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma ppc_iro_level reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* Gives the list of all the people the player knows, and makes it the first time. */

#pragma cplusplus reset

/* Tells how many people the player knows. */

#pragma cplusplus on
/* Gives one of the people the player knows, by place. */
extern "C" void *LifeContactBook_GetAt(void *, s32);
#pragma cplusplus reset

#pragma cplusplus on
#pragma auto_inline off
#pragma cplusplus on
/* The list of events of the calendar: pages of 200 events chained in a ring. */
#pragma cplusplus reset

#pragma auto_inline reset

extern "C" __declspec(noinline) void *fn_1_483C3C(void *arg0, u32 arg1);

#pragma cplusplus reset

void *LifeContactTab_Destroy(void *, s32);
void *LifeContactGroup_Destroy(register void *, register int);
void *LifeContactTabList_Create(void *);
void LifeContactSteps_Init(s32 *);
#pragma cplusplus on
extern "C" void *LifeContactTab_Create(void *);
#pragma cplusplus reset
#pragma cplusplus on

/* Gives the panel with the tabs of contacts its starting values. */
void *LifeContactPanel_Create(void *arg0) {
    extern void *lbl_1_data_13B860[];
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13B860);
    Pane_Create(&((LifeContactPanel *)arg0)->pane);
    __construct_array(((LifeContactPanel *)arg0)->unk120, (void *)LifeContactTab_Create, (void *)LifeContactTab_Destroy, 0x420, 7);
    ListCursor_Create(&((LifeContactPanel *)arg0)->cursor);
    __construct_array(((LifeContactPanel *)arg0)->obj1E6C, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 7);
    *(s32 *)((u8 *)&((LifeContactPanel *)arg0)->unk217C) = 0;
    *(s32 *)((u8 *)&((LifeContactPanel *)arg0)->unk2180) = 0;
    Picture_Create(&((LifeContactPanel *)arg0)->picture);
    *(s32 *)((u8 *)&((LifeContactPanel *)arg0)->unk2290) = 0;
    __construct_array(&((LifeContactPanel *)arg0)->lifeContactGroup22A4, (void *)LifeContactGroup_Create, (void *)LifeContactGroup_Destroy, 0x120, 7);
    LifeContactTabList_Create(&((LifeContactPanel *)arg0)->lifeContactTabs);
    *(s32 *)((u8 *)&((LifeContactPanel *)arg0)->unk2BA4) = 0;
    ((LifeContactPanel *)arg0)->unk2BA8 = 0;
    Math_ClearVec4((u8 *)&((LifeContactPanel *)arg0)->unk2BB0);
    Math_ClearVec4(((LifeContactPanel *)arg0)->obj2BC0);
    ((LifeContactPanel *)arg0)->unk2BD4 = 1;
    ((LifeContactPanel *)arg0)->areFacesReady = 0;
    ((LifeContactPanel *)arg0)->unk2BD6 = 0;
    LifeContactSteps_Init((s32 *)(&((LifeContactPanel *)arg0)->lifeContactSteps));
    ((LifeContactPanel *)arg0)->unk2294 = 0;
    ((LifeContactPanel *)arg0)->unk2298 = 0;
    ((LifeContactPanel *)arg0)->unk229C = 0;
    ((LifeContactPanel *)arg0)->unk22A0 = 0;
    ((LifeContactPanel *)arg0)->unk2160 = 0;
    ((LifeContactPanel *)arg0)->unk2164 = 0;
    ((LifeContactPanel *)arg0)->unk2168 = 0;
    ((LifeContactPanel *)arg0)->unk216C = 0;
    ((LifeContactPanel *)arg0)->unk2170 = 0;
    ((LifeContactPanel *)arg0)->unk2174 = 0;
    ((LifeContactPanel *)arg0)->unk2178 = 0;
    return arg0;
}

#pragma cplusplus reset

/* 0x40C bytes */
typedef struct LifeContactTab {
    /* 000 */ Picture picture;
    /* 0F4 */ u8 padF4[0xC];
    /* 100 */ Picture picture100;
    /* 1F4 */ u8 pad1F4[0xC];
    /* 200 */ Picture picture200;
    /* 2F4 */ u8 pad2F4[0xC];
    /* 300 */ Picture picture300;
    /* 3F4 */ u8 pad3F4[0xC];
    /* 400 */ void *unk400;
    /* 404 */ void *unk404;
    /* 408 */ void *unk408;
} LifeContactTab;

/* Deletes the pictures of one tab of contacts. */
void *LifeContactTab_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifeContactTab *)arg0)->picture300, -1);
        Picture_Destroy(&((LifeContactTab *)arg0)->picture200, -1);
        Picture_Destroy(&((LifeContactTab *)arg0)->picture100, -1);
        Picture_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *LifeContactGroup_Init(void *);
extern void *lbl_1_data_13B89C[];
/* Prepares a group of contacts, still empty. */
void *LifeContactGroup_Create(void *arg0) {
    ((LifeContactGroup *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_13B89C);
    LifeContactGroup_Init(arg0);
    return arg0;
}

void *LifeContactGroup_DestroyBase(void *, int);
/* Deletes a group of contacts. */
void *LifeContactGroup_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeContactGroup_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeContactTabList_Init(void *);
extern void *lbl_1_data_13B890[];
/* Prepares the list of tabs of contacts, still empty. */
void *LifeContactTabList_Create(void *arg0) {
    ((LifeContactTabList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_13B890);
    LifeContactTabList_Init(arg0);
        return arg0;
}
#pragma dont_inline on
void *LifeContactTabList_DestroyBase(void *, int);
/* Deletes the list of tabs of contacts. */
void *LifeContactTabList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeContactTabList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

extern void *lbl_1_data_13B860[];
extern void UpdateTask_End_4B1C(void *);
/* Deletes the panel with the tabs of contacts and what it holds. */
void *LifeContactPanel_Destroy(void *arg0, s32 arg1)
{
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13B860);
        UpdateTask_End_4B1C(arg0);
        LifeContactSteps_Destroy((int)(&((LifeContactPanel *)arg0)->lifeContactSteps), -1);
        LifeContactTabList_Destroy(&((LifeContactPanel *)arg0)->lifeContactTabs, -1);
        __destroy_arr(&((LifeContactPanel *)arg0)->lifeContactGroup22A4, LifeContactGroup_Destroy, 0x120, 7);
        Picture_Destroy(&((LifeContactPanel *)arg0)->picture, -1);
        __destroy_arr(((LifeContactPanel *)arg0)->obj1E6C, ListCursor_Destroy, 0x6C, 7);
        ListCursor_Destroy(&((LifeContactPanel *)arg0)->cursor, -1);
        __destroy_arr(((LifeContactPanel *)arg0)->unk120, LifeContactTab_Destroy, 0x420, 7);
        Pane_Destroy(&((LifeContactPanel *)arg0)->pane, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw off
#pragma cplusplus on
extern "C" void LifeContactTab_Release(void *);
extern "C" void UpdateTask_End_4B1C(void *);
/* Frees what the panel of contacts made. */
extern "C" void LifeContactPanel_Release(u8 *arg0) {
    VObj488 **p = (VObj488 **)arg0;

    for (u8 i = 0; i < 7; i++) {
        LifeContactTab_Release(arg0 + OFFSET_OF(LifeContactPanel, unk120) + i * 0x420);
    }
    if (((VObj488 *)((LifeContactPanel *)arg0)->unk217C) != 0) {
        delete ((VObj488 *)((LifeContactPanel *)arg0)->unk217C);
        *(VObj488 **)((u8 *)&((LifeContactPanel *)arg0)->unk217C) = 0;
    }
    for (u8 j = 0; j < 4; j++) {
        if (p[0x8A5 + j] != 0) {
            delete p[0x8A5 + j];
            p[0x8A5 + j] = 0;
        }
    }
    if (((VObj488 *)((LifeContactPanel *)arg0)->unk2290) != 0) {
        delete ((VObj488 *)((LifeContactPanel *)arg0)->unk2290);
        *(VObj488 **)((u8 *)&((LifeContactPanel *)arg0)->unk2290) = 0;
    }
    if (((VObj488 *)((LifeContactPanel *)arg0)->unk2BA4) != 0) {
        delete ((VObj488 *)((LifeContactPanel *)arg0)->unk2BA4);
        *(VObj488 **)((u8 *)&((LifeContactPanel *)arg0)->unk2BA4) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}
extern "C" void LifeContactPanel_RunSteps(u8 *arg0);
extern "C" void LifeContactPanel_PlaceCursor(u8 *arg0);
extern "C" void LifeContactPanel_ShowRows(void *);
extern "C" void LifeContactPanel_ShowTab(u8 *arg0);
#pragma opt_propagation off
extern "C" void fn_1_32EB0(void *);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
struct Item484430 { u8 d[0x6c]; };
struct Self484430 {
    u8 pad0[0x1e00];
    u8 x1e00[0x6c];
    Item484430 items[1];
    u8 pad1[0x2160 - 0x1ed8];
    s32 val[8];
    void *p2180;
    u8 pad2[0x2ba8 - 0x2184];
    u8 x2ba8;
    u8 pad3[0x2bd4 - 0x2ba9];
    u8 x2bd4;
};
/* Handles the panel of contacts: moves in the list and changes the tab. */
extern "C" void LifeContactPanel_Update(Self484430 *self)
{
    s32 flag;
    u8 idx;
    fn_1_32EB0(self);
    flag = 0;
    idx = ListCursor_GetIndex(self->x1e00);
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(&self->items[ListCursor_GetIndex(self->x1e00)])) {
            if (self->x2ba8) {
                if (self->val[idx] != ListCursor_GetLastVisibleRow(&self->items[idx])) flag = 1;
            } else {
                flag = 1;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            LifeContactPanel_ShowTab((u8 *)self);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(&self->items[ListCursor_GetIndex(self->x1e00)])) {
            if (self->x2ba8) {
                if (self->val[idx] != ListCursor_GetLastVisibleRow(&self->items[idx])) flag = 1;
            } else {
                flag = 1;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            LifeContactPanel_ShowTab((u8 *)self);
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (ListCursor_MoveRight(self->x1e00)) {
            flag = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            LifeContactPanel_ShowTab((u8 *)self);
        }
    } else if (Input_IsPreviousTabPressed(0)) {
        if (ListCursor_MoveLeft(self->x1e00)) {
            flag = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            LifeContactPanel_ShowTab((u8 *)self);
        }
    }
    if (flag && self->x2bd4) ((s32 (*)(s32))LifeContactPanel_ShowRows)((s32)(self));
    if (self->x2ba8) LifeContactPanel_PlaceCursor((u8 *)self);
    s32 i = ListCursor_GetIndex(self->x1e00);
    s32 *slot = &self->val[(u8)i];
    s32 v = ListCursor_GetLastVisibleRow(&self->items[(u8)i]);
    *slot = v;
    ScrollBar_SetPosition(self->p2180, v, 0);
    LifeContactPanel_RunSteps((u8 *)self);
}
#pragma opt_propagation reset

#pragma cplusplus on
/* Shows or hides the panel of contacts. */
extern "C" void LifeContactPanel_SetVisible(void *arg0, s32 arg1) {
    ((Obj48AEAC *)(&((LifeContactPanel *)arg0)->pane))->vf10(arg1);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

s32 tabPlaces[7] = { 0x40000160, 0x40000164, 0x40000168, 0x4000016C, 0x40000170, 0x40000174, 0x40000178 };
s32 boardPictures_13B7B0[2] = { 0x40000190, 0x40000194 };
static s32 boardPlaces[2] = { 0x40000188, 0x4000018C };
static s32 tabColours[7] = { 0x4008CC80, 0x4008C620, 0x4008C840, 0x4008CA60, 0x4008D2E0, 0x4008D0C0, 0x4008CEA0 };
extern s32 Pane_SetRoot(void *, s32);
/* Sets over or under what the panel of contacts is drawn. */
s32 LifeContactPanel_SetLevel(void *self, s32 on) {
    return Pane_SetRoot(&((LifeContactPanel *)self)->pane, on);
}

/* Moves the panel of contacts to a place. */
s32 LifeContactPanel_SetPos(void *self, f32 x, f32 y) {
    return Pane_SetPosXY(&((LifeContactPanel *)self)->pane, x, y);
}

extern s32 Pane_SetPos(void*);
/* Moves the panel of contacts to a point already prepared. */
s32 LifeContactPanel_SetPoint(void* arg0) {
    return Pane_SetPos(&((LifeContactPanel *)arg0)->pane);
}
#pragma cplusplus on
struct Picture484690 {
    virtual ~Picture484690();
    virtual void m0C(); virtual void show(s32); virtual void m14(); virtual void m18(); virtual void m1C();
    virtual void m20(); virtual void m24(); virtual void m28(); virtual void m2C(); virtual void m30(); virtual void m34();
    virtual void m38(); virtual void layer(s32);
};
struct Screen484690 {
    u8 pad0[0x40];
    u8 window[0x217C - 0x40];
    Picture484690 *board;       /* 0x217C */
    void *scroll;               /* 0x2180 */
    u8 pad2184[0x2190 - 0x2184];
    u8 title[0x100];            /* 0x2190 */
    void *arrows;               /* 0x2290 */
    void *rows[4];              /* 0x2294 */
    u8 pad22A4[0x2BA4 - 0x22A4];
    Picture484690 *cursor;      /* 0x2BA4 */
    u8 pad2BA8[8];
    V4809E0 rowPlace;       /* 0x2BB0 */
    V4809E0 rowStep;        /* 0x2BC0 */
    u8 pad2BD0[8];
    int steps[1];               /* 0x2BD8 */
};
extern "C" {
V4809E0 Vec_Subtract(const V4809E0 *, const V4809E0 *);
void LifeContactPanel_SortContacts(u8 *);
s32 Pane_SetRoot(void *, s32);
void LifeContactPanel_BuildTabs(void *);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
s32 Pane_SetPosXY(void *, f32, f32);
void Picture_Load(void *, s32, s32);
int NumberText_SetAlign(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void LifeContactSteps_SetOwner(int *, int);
void LifeContactPanel_ShowTab(u8 *);
}
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" const f32 lbl_1_rodata_2C198[1] = { 1.0f };
/* Builds the panel of contacts: board, tabs, four rows, scroll bar, number and cursor. */
extern "C" void LifeContactPanel_Build(Screen484690 *self, void *parent) {
    V4809E0 at, to;
    Math_ClearVec4(&at);
    Math_ClearVec4(&to);
    LifeContactPanel_SortContacts((u8 *)self);
    Screen_AttachNode(self->window, parent);
    Pane_SetRoot(self->window, 0);
    self->board = (Picture484690 *)SeasonHelpArrows_New(self->window);
    self->board->layer(2);
    PageArrows_MoveIconsToLayout(self->board, FILE_mylife_friend, boardPictures_13B7B0);
    SeasonHelpArrows_SetButtonPositions(self->board, FILE_mylife_friend, boardPlaces);
    SeasonHelpArrows_SetButtonPair(self->board, 0);
    LifeContactPanel_BuildTabs(self);
    Math_CopyVec4_F118(&at, &SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x400001A8));
    Math_CopyVec4_F118(&to, &SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x400001AC));
    self->scroll = ScrollBar_Add(self, self->window, 4, 4, 0, to.y - at.y, 0, 0, 0.125f);
    ScrollBar_SetPos(self->scroll, at.x, at.y);
    Math_CopyVec4_F118(&at, &SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x4000017C));
    Math_CopyVec4_F118(&to, &Vec_Subtract(&SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x40000180), &at));
    for (u32 i = 0; i < 4; i++) {
        self->rows[(u8)i] = LifeContactRow_New(self->window);
        Pane_SetRoot(self->rows[(u8)i], 0);
        Pane_SetPosXY(self->rows[(u8)i], at.x, at.y + to.y * (f32)(u8)i);
    }
    Math_CopyVec4_F118(&self->rowPlace, &at);
    Math_CopyVec4_F118(&self->rowStep, &to);
    Screen_AttachNode(self->title, self->window);
    Pane_SetRoot(self->title, 0);
    Picture_Load(self->title, FILE_mylife_friend, 0x40003A1C);
    self->arrows = NumberText_Create(self->window, 2, 3);
    Pane_SetRoot(self->arrows, 0);
    Math_CopyVec4_F118(&at, &SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x40000184));
    Pane_SetPosXY(self->arrows, at.x, at.y);
    NumberText_SetAlign(self->arrows, 1);
    self->cursor = (Picture484690 *)CursorFrame_New(self->window, 0);
    Pane_SetRoot(self->cursor, 0);
    Math_CopyVec4_F118(&at, &SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x4006673C));
    Math_CopyVec4_F118(&to, &SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x40066740));
    CursorFrame_SetSize(self->cursor, to.x - at.x, to.y - at.y);
    self->cursor->show(0);
    LifeContactSteps_SetOwner(self->steps, (int)self);
    LifeContactPanel_ShowRows(self);
    LifeContactPanel_ShowTab((u8 *)self);
    LifeContactPanel_PlaceCursor((u8 *)self);
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

typedef struct { u32 v[7][4]; } Tbl484A08;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec484A08;
typedef struct { u8 win0[0x100], win1[0x100], win2[0x100], win3[0x100]; s32 x400, x404, x408; s32 x40c; s32 x410; s32 *x414; u8 pad[8]; } E484A08;

/* Builds the tabs of the groups of contacts that are not empty. */
void LifeContactPanel_BuildTabs(void *self_) {
    s32 *LifeContactTabList_GetAt(void *arg0, u32 arg1);
    static const Tbl484A08 t = { {
        { 0x400022E8, 0x400019B8, 0x4000368C, 0x400038C0 }, { 0x40002600, 0x40001ABC, 0x400035FC, 0x40003830 },
        { 0x40002918, 0x40001BC0, 0x400035B4, 0x400037E8 }, { 0x40002C30, 0x40001CC4, 0x400036D4, 0x40003908 },
        { 0x40002F48, 0x40001DC8, 0x40003764, 0x40003998 }, { 0x40003260, 0x40001ECC, 0x40003644, 0x40003878 },
        { 0x40003578, 0x40001FD0, 0x4000371C, 0x40003950 } } };
    u8 *self = (u8 *)self_;
    Vec484A08 v;
    u32 i;

    Math_ClearVec4(&v);
    {
        Tbl484A08 tbl = t;
        for (i = 0; (u8)i < (u32)LifeContactTabList_GetCount((int *)(self + OFFSET_OF(LifeContactPanel, lifeContactTabs))); i++) {
            u8 k;
            u32 *row;
            E484A08 *e;
            Vec484A08 v2;
            Vec484A08 v3;

            k = *(s32 *)LifeContactTabList_GetAt(self + OFFSET_OF(LifeContactPanel, lifeContactTabs), (u8)i);
            row = tbl.v[(u8)i];
            e = (E484A08 *)(self + OFFSET_OF(LifeContactPanel, unk120) + (u8)i * 0x420);
            e->x404 = SurfBuilder_Create(0x40);
            SurfBuilder_AddFromFile((void *)e->x404, FILE_mylife_friend, tbl.v[k][2]);
            Screen_AttachNode(e->win1, self + OFFSET_OF(LifeContactPanel, pane));
            ((void (*)(void *, s32))Pane_SetRoot)(e->win1, 0);
            Picture_SetData(e->win1, SurfBuilder_Build((void *)e->x404, 1));
            ((s32 (*)())SeasonLayout_GetPicturePosition)(&v2, FILE_mylife_friend, tabPlaces[(u8)i]);
            ((s32 (*)())Math_CopyVec4_F118)(&v, &v2);
            ((void (*)(void *, void *))Pane_SetPos)(e->win1, &v);
            e->x40c = FileData_LoadPalette(FILE_env_common, tabColours[k]);
            e->x410 = 1;
            e->x414 = &e->x40c;
            e->x408 = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup((void *)e->x408, FILE_mylife_friend, row[0]);
            Screen_AttachNode(e->win3, self + OFFSET_OF(LifeContactPanel, pane));
            ((void (*)(void *, s32))Pane_SetRoot)(e->win3, 0);
            Picture_SetData(e->win3, SurfBuilder_Build((void *)e->x408, 1));
            Picture_SetPalettes(e->win3, &e->x410);
            e->x400 = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup((void *)e->x400, FILE_mylife_friend, row[1]);
            Screen_AttachNode(e->win0, self + OFFSET_OF(LifeContactPanel, pane));
            ((void (*)(void *, s32))Pane_SetRoot)(e->win0, 0);
            Picture_SetData(e->win0, SurfBuilder_Build((void *)e->x400, 1));
            Picture_SetPalettes(e->win0, &e->x410);
            Screen_AttachNode(e->win2, self + OFFSET_OF(LifeContactPanel, pane));
            ((void (*)(void *, s32))Pane_SetRoot)(e->win2, 0);
            Picture_Load(e->win2, FILE_mylife_friend, tbl.v[k][3]);
            ((s32 (*)())SeasonLayout_GetPicturePosition)(&v3, FILE_mylife_friend, tabPlaces[(u8)i]);
            ((s32 (*)())Math_CopyVec4_F118)(&v, &v3);
            ((void (*)(void *, void *))Pane_SetPos)(e->win2, &v);
        }
    }
    ((s32 (*)())ListCursor_InitLine)(&((LifeContactPanel *)self)->cursor, LifeContactTabList_GetCount((int *)(&((LifeContactPanel *)self)->lifeContactTabs)), 1, 0);
}

#pragma dont_inline on
/* Gives the group of contacts of one tab. */
s32 *LifeContactTabList_GetAt(void *arg0, u32 arg1) {
    return LifeContactTabList_FindEntry(arg0, arg1);
}
#pragma dont_inline reset

#pragma cplusplus on
class Obj4856D8;
extern "C" void LifeContactTab_SetChosen(Obj4856D8 *arg0, s32 arg1);
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);
int LifeContactTabList_ReadCount(int *arg0);
int LifeContactGroup_ReadCount(int *arg0);
int LifeContactGroup_Append();
/* Tells how many tabs of contacts there are. */
int LifeContactTabList_GetCount(int *arg0) {
    return LifeContactTabList_ReadCount(arg0);
}

/* Lights the chosen tab and writes how many people it has. */
void LifeContactPanel_ShowTab(u8 *arg0) {
    u8 *q;
    u8 *p;
    u8 cur;
    int i;
    int n;
    int v;
    cur = ListCursor_GetIndex(&((LifeContactPanel *)arg0)->cursor);
    p = (u8 *)((LifeContactPanel *)arg0)->unk120;
    for (i = 0; i < 7; i++) {
        LifeContactTab_SetChosen((void *)p, i == cur);
        p += 0x420;
    }
    p = arg0 + (u8)*LifeContactTabList_GetAt(&((LifeContactPanel *)arg0)->lifeContactTabs, cur) * 0x120;
    q = p + 0x22A4;
    v = LifeContactGroup_GetCount((int *)q);
    n = v - 3;
    if (((LifeContactPanel *)arg0)->unk2BA8 == 1) {
        n = v;
    }
    ScrollBar_SetCount(((LifeContactPanel *)arg0)->unk2180, n > 0 ? n : 1);
    ScrollBar_SetPageRows(*(void **)(arg0 + OFFSET_OF(LifeContactPanel, unk2180)), ((LifeContactPanel *)arg0)->unk2BA8 == 1 ? 4 : 1);
    NumberText_SetValue(((LifeContactPanel *)arg0)->unk2290, LifeContactGroup_GetCount((int *)q), 1, 0);
}
#pragma use_lmw_stmw on
#pragma dont_inline on
typedef struct { u8 pad[0x6C]; } E484F3C;

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Tells how many people a group of contacts has. */
int LifeContactGroup_GetCount(int *arg0) {
    return LifeContactGroup_ReadCount(arg0);
}
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
struct Row484D9C { virtual ~Row484D9C(); virtual void m0C(); virtual void show(s32); };
extern "C" {
s32 *LifeContactTabList_GetAt(void *, u32);
int LifeContactGroup_GetCount(int *);
s32 *LifeContactGroup_GetAt(void *, u32);
void LifeContactRow_SetContact(void *, void *, u8);
bool LifeContactPanel_CannotCall(void *, void *);
void LifeContactRow_SetCannotCall(u8 *, bool);
void LifeContactPanel_ShowFace(u8 *, void *, s32);
}
struct Cursor484D9C { u8 d[0x6C]; s32 top() { return ListCursor_GetRow(this) - ListCursor_GetVisibleRow(this); } };
struct Events484D9C { int d[0x48]; };
struct Screen484D9C {
    u8 pad0[0x1E00];
    Cursor484D9C tabCursor;     /* 0x1E00 */
    Cursor484D9C cursors[7];    /* 0x1E6C */
    u8 pad2160[0x2294 - 0x2160];
    Row484D9C *rows[4];         /* 0x2294 */
    Events484D9C events[7];     /* 0x22A4: of each kind */
    u8 tabs[0x2BD5 - 0x2A84];   /* 0x2A84 */
    u8 facesReady;              /* 0x2BD5 */
};
/* Fills the four rows with the contacts that are in view. */
extern "C" void LifeContactPanel_ShowRows(void *arg0) {
    Screen484D9C *self = (Screen484D9C *)arg0;
    s32 place;
    s32 total;
    s32 start;
    s32 first;
    u8 kind;
    u8 tab;
    u32 i;
    u32 j;
    void *event;
    tab = ListCursor_GetIndex(&self->tabCursor);
    kind = *LifeContactTabList_GetAt(self->tabs, tab);
    first = ListCursor_GetRow(&self->cursors[tab]) - ListCursor_GetVisibleRow(&self->cursors[tab]);
    total = LifeContactGroup_GetCount(self->events[kind].d);
    start = first > 0 ? first : 0;
    for (i = 0; i < 4; i++) {
        self->rows[(u8)i]->show(0);
        if (self->facesReady) LifeContactPanel_SetFaceVisible(self, 0, (u8)i);
    }
    for (j = 0; (u8)j < 4 && (place = start + (u8)j) < total; j++) {
        event = (void *)*LifeContactGroup_GetAt(&self->events[kind], place);
        LifeContactRow_SetContact(self->rows[(u8)j], event, place + 1);
        if (Scene_GetCurrent(Scene_GetManager()) == 0x158) {
            LifeContactRow_SetCannotCall((u8 *)self->rows[(u8)j], LifeContactPanel_CannotCall(self, event));
        }
        self->rows[(u8)j]->show(1);
        if (self->facesReady) LifeContactPanel_ShowFace((u8 *)self, (void *)*LifeContactGroup_GetAt(&self->events[kind], place), (u8)j);
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives one person of a group of contacts. */
__declspec(noinline) s32 *LifeContactGroup_GetAt(void *arg0, u32 arg1) {
    return LifeContactGroup_FindEntry(arg0, arg1);
}

#pragma dont_inline on
/* Shares the contacts among the tabs by the kind of person, with one tab for everybody. */
void LifeContactPanel_SortContacts(u8 *self) {
    void LifeContactTabList_Add(void *arg0, void *arg1);
    int LifeContactGroup_GetCount(int *arg0);
    void *LifeContactGroup_Add(void *arg0, void *arg1);
    s32 LifeContact_GetKind(void *);
    s32 count;
    s32 i;
    u32 k;
    s32 j;
    void *e;
    u32 key;
    s32 v;
    count = LifeContactBook_GetCount(LifeContactBook_Get());
    for (i = 0; (u8)i < count; i++) {
        e = LifeContactBook_GetAt(LifeContactBook_Get(), (u8)i);
        if (((s32 (*)(void *))LifeContact_GetKind)(e) == 1) {
            ((void (*)(void *, void *))LifeContactGroup_Add)(self + OFFSET_OF(LifeContactPanel, lifeContactGroup22A4), &e);
        } else if (((s32 (*)(void *))LifeContact_GetKind)(e) == 2) {
            switch ((u8)((s32 (*)(void *))fn_1_46E358)(e)) {
            case 4:
                ((void (*)(void *, void *))LifeContactGroup_Add)(self + OFFSET_OF(LifeContactPanel, lifeContactGroup23C4), &e);
                break;
            case 5:
                ((void (*)(void *, void *))LifeContactGroup_Add)(self + OFFSET_OF(LifeContactPanel, lifeContactGroup24E4), &e);
                break;
            case 2:
                ((void (*)(void *, void *))LifeContactGroup_Add)(self + OFFSET_OF(LifeContactPanel, lifeContactGroup2604), &e);
                break;
            case 3:
                ((void (*)(void *, void *))LifeContactGroup_Add)(self + OFFSET_OF(LifeContactPanel, lifeContactGroup2724), &e);
                break;
            case 1:
                ((void (*)(void *, void *))LifeContactGroup_Add)(self + OFFSET_OF(LifeContactPanel, lifeContactGroup2844), &e);
                break;
            }
        }
        ((void (*)(void *, void *))LifeContactGroup_Add)(self + OFFSET_OF(LifeContactPanel, lifeContactGroup2964), &e);
    }
    for (k = 0, j = 0; k < 7; k++) {
        i = ((s32 (*)(void *))LifeContactGroup_GetCount)(self + (u8)k * 0x120 + OFFSET_OF(LifeContactPanel, lifeContactGroup22A4));
        if (i != 0) {
            u8 *p;
            key = (u8)k;
            LifeContactTabList_Add(self + OFFSET_OF(LifeContactPanel, lifeContactTabs), &key);
            count = i - 3;
            if (((LifeContactPanel *)self)->unk2BA8 == 1) count = i;
            ((s32 (*)())ListCursor_InitLine)(p = (u8 *)&((E484F3C *)(self + OFFSET_OF(LifeContactPanel, obj1E6C)))[(u8)j], count > 0 ? count : 1, 0, 0);
            v = 4;
            if (count < 4) v = count;
            ((void (*)(void *, s32, s32))ListCursor_SetVisibleRows)(p, ((LifeContactPanel *)self)->unk2BA8 == 1 ? v : 1, v);
            ((void (*)(void *, s32))ListCursor_SetScrollByLine)(p, 1);
            j++;
        }
    }
    ((LifeContactPanel *)self)->unk2BD6 = 1;
}
#pragma dont_inline reset

/* Adds one person to a group of contacts. */
void *LifeContactGroup_Add(void *arg0, void *arg1) {
    return (void *)LifeContactGroup_Append(arg0, arg1);
}

/* Adds a tab for a group of contacts. */
void LifeContactTabList_Add(void *arg0, void *arg1) {
    LifeContactTabList_Append(arg0, arg1);
}

/* Puts in a row the 3D character of a player, a manager or a coach. */
void LifeContactPanel_ShowFace(u8 *self, void *obj, s32 idx) {
    s32 LifeContact_GetKind(void *);
    void *Player_Destroy(void *, s32);
    s32 Roster_IsPlayerInMajors(void *);
    void *Player_GetTeam(void *);
    void Player_SetSkinColor(void *, u32);
    void Player_SetRecordTeam(void *, u8);
    void Player_Unpack(void *, void *);
    void *Player_Create(void *);
    u8 tmp[0xE0];
    s32 kind;
    void *o;
    u32 who;
    s32 msg;
    s32 ok;
    s32 pos;
    s32 sub;
    ((void (*)(void *))Player_Create)(tmp);
    who = 0;
    msg = -1;
    pos = 0;
    sub = -1;
    o = CharacterViews_GetView(((LifeContactPanel *)self)->characterViews, idx);
    kind = ((s32 (*)())LifeContact_GetKind)(obj);
    if (kind == 1) {
        msg = 0x23;
        who = ((s32 (*)())LifeContact_GetId)(obj);
        ok = 1;
    } else {
        pos = ((s32 (*)())LifeContact_GetPersonId)(obj);
        if (pos == 0xC || pos == 0xE) {
            msg = 0x25;
            who = ((s32 (*)())Life_GetPlayerId)();
            sub = (pos == 0xC) ? 0 : 2;
            ok = 1;
        } else if (pos == 0xD || pos == 0xF) {
            msg = 0x27;
            who = ((s32 (*)())Life_GetPlayerId)();
            ok = 1;
            sub = 3;
            if (pos == 0xD) sub = 1;
        } else {
            ok = 0;
        }
    }
    if (ok) {
        ((void (*)(void *, s32))Player_Unpack)(tmp, PlayerTable_GetById(who));
        if ((u32)(pos - 0xE) <= 1) {
            ((void (*)(void *, u8))Player_SetRecordTeam)(tmp, ((s32 (*)(void *))Player_GetRecordTeam)(tmp) + 0x5C);
        }
        {
            u8 *tbl = ((u8 *(*)(void))LifeSeason_GetTeamState)();
            if (sub >= 0) ((void (*)(void *, u8))Player_SetSkinColor)(tmp, tbl[sub * 4]);
        }
        if (kind == 1) {
            if (((s32 (*)(s32))Player_GetTeam)((u16)((s32 (*)())LifeContact_GetId)(obj)) != 0x20 && ((s32 (*)(u16))Roster_IsPlayerInMajors)(((s32 (*)())LifeContact_GetId)(obj)) == 0) {
                ((void (*)(void *, u8))Player_SetRecordTeam)(tmp, ((s32 (*)(void *))Player_GetRecordTeam)(tmp) + 0x5C);
            }
        }
        ((void (*)(void *, s32, void *))CharacterView_SetPose)(o, msg, tmp);
    }
    CharacterView_SetVisible(o, ok);
    ((void (*)(void *, s32))Player_Destroy)(tmp, -1);
}

/* Shows or hides the 3D character of one row of contacts. */
void LifeContactPanel_SetFaceVisible(void *arg0, u8 arg1, s32 arg2) {
    CharacterView_SetVisible(CharacterViews_GetView(((LifeContactPanel *)arg0)->characterViews, arg2), arg1);
}

/* Tells the panel of contacts to refill its rows when the cursor moves, or not. */
void LifeContactPanel_SetFollowsCursor(void *arg0, u8 arg1) {
    *((u8 *)&((LifeContactPanel *)arg0)->unk2BD4) = arg1;
}

/* Chooses if the cursor goes over each of the four rows or the list moves whole. */
void LifeContactPanel_SetFullRows(void *arg0, void *arg1) {
    *((u8 *)&((LifeContactPanel *)arg0)->unk2BA8) = (u8)(u32)arg1;
}

typedef struct E6C { u8 pad[0x6C]; } E6C;
#pragma cplusplus on
class Obj485354 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
class Obj485424 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Sub4856D8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Sub4856D8B {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
class Obj4856D8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    u8 pad0[0xFC];
    Sub4856D8 sub100;
    u8 pad1[0xFC];
    Sub4856D8 sub200;
    u8 pad2[0xFC];
    Sub4856D8B sub300;
};
/* Shows or hides the frame over the chosen contact. */
extern "C" void LifeContactPanel_ShowCursor(u8 *arg0, s32 arg1) {
    (((Obj485354 *)((LifeContactPanel *)arg0)->unk2BA4))->vf10();
}

#pragma cplusplus reset
/* Tells if the 3D characters of the contacts can be shown. */
u8 LifeContactPanel_AreFacesReady(u8 *arg0) {
    return ((LifeContactPanel *)arg0)->areFacesReady;
}

/* Gives the contact chosen, or nobody if he cannot be called now. */
s32 LifeContactPanel_GetChosen(u8 *arg0) {
    u8 *p;
    u8 a;
    u8 b;
    a = ListCursor_GetIndex(&((LifeContactPanel *)arg0)->cursor);
    b = *(u32 *)LifeContactTabList_GetAt(&((LifeContactPanel *)arg0)->lifeContactTabs, ListCursor_GetIndex(arg0 + OFFSET_OF(LifeContactPanel, cursor)));
    p = (u8 *)&((E6C *)(((LifeContactPanel *)arg0)->obj1E6C))[a];
    if (LifeContactRow_CannotCall(*(void **)(arg0 + fn_1_83590(p) * 4 + OFFSET_OF(LifeContactPanel, unk2294))) != 0) {
        return 0;
    }
    return *(s32 *)LifeContactGroup_GetAt(arg0 + b * 0x120 + OFFSET_OF(LifeContactPanel, lifeContactGroup22A4), ListCursor_GetIndex(p));
}
#pragma cplusplus on

/* Puts the frame over the chosen contact. */
extern "C" void LifeContactPanel_PlaceCursor(u8 *arg0) {
    f32 t = ((LifeContactPanel *)arg0)->unk2BC4 * (f32)ListCursor_GetVisibleRow(arg0 + OFFSET_OF(LifeContactPanel, obj1E6C) + (u8)ListCursor_GetIndex(&((LifeContactPanel *)arg0)->cursor) * 0x6C);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((LifeContactPanel *)arg0)->unk2BA4, ((LifeContactPanel *)arg0)->unk2BB0, ((LifeContactPanel *)arg0)->unk2BB4 + t);
    (((Obj485424 *)((LifeContactPanel *)arg0)->unk2BA4))->vf10(((LifeContactPanel *)arg0)->unk2BA8);
}

extern "C" s32 LifeContact_GetKind(void *);
extern "C" void *Player_GetTeam(void *);
#pragma optimization_level 1
/* Tells if a contact cannot be called: children, the staff in winter or of the other level, and retired players. */
extern "C" bool LifeContactPanel_CannotCall(void *self, void *obj) {
    s32 mode;
    s32 kind;
    bool result = false;

    if (LifeContact_GetKind(obj) == 1) {
        return 0;
    }
    kind = LifeContact_GetPersonId(obj);
    mode = LifeContact_GetKind(obj);
    if (100 <= kind && kind <= 106) {
        u32 state = *(u32 *)Life_GetFamilyMember(kind - 100);
        if (state == 1 || state == 2) {
            result = true;
        }
    }
    if (12 <= kind && kind <= 15) {
        if (Season_IsInPeriod((void *)Season_GetCalendar(), 5, Season_GetToday()) != 0) {
            result = true;
        }
        if (Life_IsPlayerInMajors() != 0) {
            if (kind == 14 || kind == 15) {
                result = true;
            }
        } else if (kind == 12 || kind == 13) {
            result = true;
        }
    }
    if (mode == 1) {
        if ((s32)Player_GetTeam((void *)LifeContact_GetId(obj)) == 0x20) {
            result = true;
        }
    }
    return result;
}
#pragma optimization_level reset
/* Prepares the pictures of one tab of contacts. */
extern "C" void *LifeContactTab_Create(void *arg0) {
    Picture_Create(arg0);
    Picture_Create(&((LifeContactTab *)arg0)->picture100);
    Picture_Create(&((LifeContactTab *)arg0)->picture200);
    Picture_Create(&((LifeContactTab *)arg0)->picture300);
    *(int *)((u8 *)&((LifeContactTab *)arg0)->unk408) = 0;
    *(int *)((u8 *)&((LifeContactTab *)arg0)->unk400) = 0;
    *(int *)((u8 *)&((LifeContactTab *)arg0)->unk404) = 0;
    return arg0;
}

/* Frees what one tab of contacts made. */
extern "C" void LifeContactTab_Release(void *arg0) {
    VObj488 *p;
    p = ((VObj488 *)((LifeContactTab *)arg0)->unk408);
    if (p != 0) {
        delete p;
        *(VObj488 **)((u8 *)&((LifeContactTab *)arg0)->unk408) = 0;
    }
    p = ((VObj488 *)((LifeContactTab *)arg0)->unk400);
    if (p != 0) {
        delete p;
        *(VObj488 **)((u8 *)&((LifeContactTab *)arg0)->unk400) = 0;
    }
    p = ((VObj488 *)((LifeContactTab *)arg0)->unk404);
    if (p != 0) {
        delete p;
        *(VObj488 **)((u8 *)&((LifeContactTab *)arg0)->unk404) = 0;
    }
}

/* Lights one tab of contacts or leaves it dark. */
extern "C" void LifeContactTab_SetChosen(Obj4856D8 *arg0, s32 arg1) {
    arg0->sub300.vf10();
    arg0->vf10(arg1);
    arg0->sub100.vf10(arg1 == 0);
    arg0->sub200.vf10(arg1);
}

#pragma cplusplus off
#pragma c99 on
#pragma use_lmw_stmw on
void LifeContactPanel_StepCreateFaces(u8 *);
void LifeContactPanel_StepLoadFaces(u8 *);
void LifeContactPanel_StepPlaceFaces(u8 *);
void fn_1_485C58(void);
void fn_1_485C5C(void);
typedef struct { V3I485 run; char *label; } Step48576C;
#pragma explicit_zero_data on
char lbl_1_data_13B7DC[] = "";
char lbl_1_data_13B7E0[] = "";
char lbl_1_data_13B7E4[] = "";
char lbl_1_data_13B7E8[] = "";
char lbl_1_data_13B7EC[] = "";
#pragma explicit_zero_data reset
static V3I485 step485860 = { 0, -1, (s32)LifeContactPanel_StepCreateFaces };
static V3I485 step48589C = { 0, -1, (s32)LifeContactPanel_StepLoadFaces };
static V3I485 step4859CC = { 0, -1, (s32)LifeContactPanel_StepPlaceFaces };
static V3I485 step485C58 = { 0, -1, (s32)fn_1_485C58 };
static V3I485 step485C5C = { 0, -1, (s32)fn_1_485C5C };
/* Runs the step the screen is in. */
void LifeContactPanel_RunSteps(u8 *self) {
    Step48576C steps[5] = {
        { step485860, lbl_1_data_13B7DC },
        { step48589C, lbl_1_data_13B7E0 },
        { step4859CC, lbl_1_data_13B7E4 },
        { step485C58, lbl_1_data_13B7E8 },
        { step485C5C, lbl_1_data_13B7EC },
    };
    LifeContactSteps_Run(&((LifeContactPanel *)self)->lifeContactSteps, steps, 5);
}
#pragma use_lmw_stmw reset
#pragma c99 reset
#pragma cplusplus reset

/* Makes room for four 3D characters. */
extern "C" void LifeContactPanel_StepCreateFaces(u8 *arg0) {
    ((LifeContactPanel *)arg0)->characterViews = CharacterViews_Create(arg0, 4);
    LifeContactSteps_Next(&((LifeContactPanel *)arg0)->lifeContactSteps);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void LifeContactPanel_StepAskFiles(u8 *);
extern "C" void LifeContactPanel_StepWaitFiles(void *);
extern "C" void LifeContactPanel_StepFilesDone(void *);
struct Step48589C { V3I485 run; char *label; };
#pragma explicit_zero_data on
char lbl_1_data_13B82C[] = "";
char lbl_1_data_13B830[] = "";
char lbl_1_data_13B834[] = "";
#pragma explicit_zero_data reset
static V3I485 step48594C = { 0, -1, (s32)LifeContactPanel_StepAskFiles };
static V3I485 step485984 = { 0, -1, (s32)LifeContactPanel_StepWaitFiles };
static V3I485 step4859C4 = { 0, -1, (s32)LifeContactPanel_StepFilesDone };
__declspec(section ".rodata") static Step48589C blank48589C[3] = { { { 0, 0, 0 }, lbl_1_data_13B82C }, { { 0, 0, 0 }, lbl_1_data_13B830 }, { { 0, 0, 0 }, lbl_1_data_13B834 } };
/* Loads the files of the 3D characters in three smaller steps. */
extern "C" void LifeContactPanel_StepLoadFaces(u8 *self) {
    Step48589C steps[3];
    steps[0].label = blank48589C[0].label;
    steps[1].label = blank48589C[1].label;
    steps[2].label = blank48589C[2].label;
    steps[0].run = step48594C;
    steps[1].run = step485984;
    steps[2].run = step4859C4;
    LifeContactSteps_Run(&((LifeContactPanel *)self)->lifeContactSteps, steps, 3);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Asks for the files of the 3D characters of the contacts. */
extern "C" void LifeContactPanel_StepAskFiles(u8 *arg0) {
    CharacterViews_LoadFiles(((LifeContactPanel *)arg0)->characterViews);
    LifeContactSteps_Next(&((LifeContactPanel *)arg0)->lifeContactSteps);
}

#pragma cplusplus reset

/* Waits for the files of the 3D characters of the contacts. */
void LifeContactPanel_StepWaitFiles(void *arg0) {
    if (CharacterViews_WaitFiles(((LifeContactPanel *)arg0)->characterViews)) {
        LifeContactSteps_Next(&((LifeContactPanel *)arg0)->lifeContactSteps);
    }
}

/* Leaves the loading of the 3D characters and goes on. */
void LifeContactPanel_StepFilesDone(void *arg0) {
    LifeContactSteps_NextOuter(&((LifeContactPanel *)arg0)->lifeContactSteps);
}
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma global_optimizer off
#pragma opt_common_subs off
struct Cursor4859CC { u8 d[0x6C]; };
struct Events4859CC { int d[0x48]; };
struct Screen4859CC {
    u8 pad0[0x40];
    u8 window[0x1E00 - 0x40];
    Cursor4859CC tabCursor;     /* 0x1E00 */
    Cursor4859CC cursors[7];    /* 0x1E6C */
    u8 pad2160[0x22A4 - 0x2160];
    Events4859CC events[7];     /* 0x22A4: of each kind */
    u8 tabs[0x2BD0 - 0x2A84];   /* 0x2A84 */
    void *faces;                /* 0x2BD0 */
    u8 locked;
    u8 facesReady;              /* 0x2BD5 */
    u8 loaded;                  /* 0x2BD6 */
    u8 pad2BD7;
    int steps[1];               /* 0x2BD8 */
};
extern "C" {
s32 *LifeContactTabList_GetAt(void *, u32);
int LifeContactGroup_GetCount(int *);
void LifeContactPanel_ShowFace(u8 *, void *, s32);
void LifeContactPanel_SortContacts(u8 *);
void CharacterView_SetFrameKind(void *, s32);
void CharacterView_SetPlace(void *, f32, f32);
void LifeContactSteps_Next(void *);
}
/* Puts the 3D characters beside their rows and shows those in view. */
extern "C" void LifeContactPanel_StepPlaceFaces(u8 *arg0) {
    Screen4859CC *self = (Screen4859CC *)arg0;
    u32 i;
    u32 j;
    void *face;
    u8 tab;
    s32 first;
    s32 total;
    u8 kind;
    CharacterViews_CreateAll(self->faces, (s32)self->window);
    V4809E0 face0, board, row, move;
    Math_ClearVec4(&face0);
    Math_ClearVec4(&board);
    Math_ClearVec4(&row);
    Math_ClearVec4(&move);
    for (i = 0; i < 4; i++) {
        face = CharacterViews_GetView(self->faces, (u8)i);
        CharacterView_SetFrameKind(face, 2);
        Math_CopyVec4_F118(&face0, &SeasonLayout_GetPicturePosition(FILE_mylife_important_base, 0x4000009C));
        Math_CopyVec4_F118(&board, &SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x4000017C));
        Math_CopyVec4_F118(&row, &Vec_Subtract(&SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x40000180), &board));
        Math_CopyVec4_F118(&move, &SeasonLayout_GetPicturePosition(FILE_mylife_friend, 0x40066730));
        CharacterView_SetPlace(face, lbl_1_rodata_2C198[0] + (move.x + (face0.x + board.x)), lbl_1_rodata_2C198[0] + (move.y + ((face0.y + board.y) + row.y * (f32)(u8)i)));
        CharacterView_SetVisible(face, 0);
    }
    if (self->loaded == 0) LifeContactPanel_SortContacts(arg0);
    tab = ListCursor_GetIndex(&self->tabCursor);
    kind = *LifeContactTabList_GetAt(self->tabs, tab);
    total = ListCursor_GetRow(&self->cursors[tab]); first = total - ListCursor_GetVisibleRow(&self->cursors[tab]);
    total = LifeContactGroup_GetCount(self->events[kind].d);
    for (j = 0; (u8)j < 4 && first + (u8)j < total; j++) {
        LifeContactPanel_ShowFace(arg0, (void *)*LifeContactGroup_GetAt(&self->events[kind], first + (u8)j), (u8)j);
    }
    self->facesReady = 1;
    LifeContactSteps_Next(self->steps);
}
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma fp_contract reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_485C58(void) {}

void fn_1_485C5C(void) {}

/* Prepares the handler of the steps of the panel of contacts. */
void LifeContactSteps_Init(s32 *arg0) {
    s32 i;
    ((LifeContactSteps *)arg0)->unk0[0] = 0;
    ((LifeContactSteps *)arg0)->unk10[0] = -1;
    for (i = 1; i < 4; i++) {
        ((LifeContactSteps *)arg0)->unk0[i] = 0;
        ((LifeContactSteps *)arg0)->unk10[i] = -1;
        ((LifeContactSteps *)arg0)->unk10[i + 3] = 0;
        ((LifeContactSteps *)arg0)->unk28[i] = -1;
    }
}

/* Deletes the handler of the steps of the panel of contacts. */
int LifeContactSteps_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Tells the handler of steps which panel it works for. */
void LifeContactSteps_SetOwner(int* arg0, int arg1) {
    ((LifeContactSteps *)arg0)->unk0[0] = arg1;
}

extern void LifeContactSteps_Next(void *);
/* Goes on to the next step of the panel of contacts. */
void LifeContactSteps_Next(void *arg0) {
    s32 *p = arg0;
    s32 i;
    ((LifeContactSteps *)p)->unk0[p[4] + 1]++;
    for (i = ((LifeContactSteps *)p)->unk10[0] + 1; i < 3; i++) {
        ((LifeContactSteps *)p)->unk0[i + 1] = 0;
    }
}

/* Ends the inner steps and goes on in the outer list. */
void LifeContactSteps_NextOuter(void *self) {
    S371C *s = self;
    int i;
    s->a[s->n - 1]++;
    for (i = s->n; i < 3; i++) {
        s->a[i] = 0;
    }
}

#pragma cplusplus on
/* Runs the present step of a list. */
extern "C" void LifeContactSteps_Run(void *p, void *arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma cplusplus reset

extern void *lbl_1_data_13B8A8[];
int LifeContactTabList_Clear(void *);
void *LifeContactTabList_DestroyBlock(void *, s32);
void *LifeContactTabList_InitBlock(void *);
void *LifeContactGroup_InitBlock(void *);

/* Prepares the first part of the list of tabs of contacts. */
void *LifeContactTabList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((LifeContactTabList *)fields)->vtable = (u32)((u8 *)lbl_1_data_13B8A8);
    ((LifeContactTabList *)fields)->unk4 = 0;
    *(u32 *)&((LifeContactTabList *)fields)->unk8 = 1;
    ((LifeContactTabList *)fields)->unkC = 0;
    LifeContactTabList_InitBlock(((LifeContactTabList *)arg0)->lifeContactTabList);
    return arg0;
}

/* Empties the list of tabs of contacts and deletes it. */
void *LifeContactTabList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LifeContactTabList *)arg0)->vtable = ((u8 *)lbl_1_data_13B8A8);
        LifeContactTabList_Clear(arg0);
        *(int *)(((char *)((LifeContactTabList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((LifeContactTabList *)arg0)->unk18) = 0;
        LifeContactTabList_DestroyBlock(((LifeContactTabList *)arg0)->lifeContactTabList, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of tabs of contacts. */
int LifeContactTabList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeContactTabList_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeContactTabList_FindEntry(void *, u32);
/* Finds where one entry of the list of tabs of contacts is kept. */
s32 *LifeContactTabList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (void *)((LifeContactTabList *)arg0)->lifeContactTabList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of tabs of contacts has. */
int LifeContactTabList_ReadCount(int* arg0) {
    return (int)((LifeContactTabList *)arg0)->unk4;
}

#pragma cplusplus on
/* Empties the list of tabs of contacts. */
extern "C" int LifeContactTabList_Clear(void *arg0) {
    VObj482040 *p;
    *(s32 *)(((char *)((LifeContactTabList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((LifeContactTabList *)arg0)->unk18) = 0;
    p = ((VObj482040 *)((LifeContactTabList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((LifeContactTabList *)arg0)->unk18 = ((LifeContactTabList *)arg0)->lifeContactTabList;
    ((LifeContactTabList *)arg0)->unk14 = ((LifeContactTabList *)arg0)->lifeContactTabList;
    ((LifeContactTabList *)arg0)->unk4 = 0;
    *(s32 *)&((LifeContactTabList *)arg0)->unk8 = 1;
    ((LifeContactTabList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Makes room for more entries in the list of tabs of contacts. */
int LifeContactTabList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeContactTabList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((LifeContactTabList *)node)->unk8 = ((LifeContactTabList *)arg0)->unk18;
    ((LifeContactTabList *)node)->unk4 = ((LifeContactTabList *)arg0)->lifeContactTabList;
    *(void **)((char *)((LifeContactTabList *)arg0)->unk18 + 4) = node;
    ((LifeContactTabList *)arg0)->unk18 = node;
    *(s32 *)&((LifeContactTabList *)arg0)->unk8 += 1;
    ((LifeContactTabList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_13B8C0[];
/* Prepares the first part of a group of contacts. */
void *LifeContactGroup_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((LifeContactGroup *)fields)->vtable = (u32)((u8 *)lbl_1_data_13B8C0);
    ((LifeContactGroup *)fields)->unk4 = 0;
    *(u32 *)&((LifeContactGroup *)fields)->unk8 = 1;
    ((LifeContactGroup *)fields)->unkC = 0;
    LifeContactGroup_InitBlock(((LifeContactGroup *)arg0)->lifeContactGroup);
    return arg0;
}

int LifeContactGroup_Clear(void *);
void *LifeContactGroup_DestroyBlock(void *, s32);
/* Empties a group of contacts and deletes it. */
void *LifeContactGroup_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LifeContactGroup *)arg0)->vtable = ((u8 *)lbl_1_data_13B8C0);
        LifeContactGroup_Clear(arg0);
        *(int *)(((char *)((LifeContactGroup *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((LifeContactGroup *)arg0)->unk18) = 0;
        LifeContactGroup_DestroyBlock(((LifeContactGroup *)arg0)->lifeContactGroup, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of a group of contacts. */
int LifeContactGroup_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeContactGroup_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeContactGroup_FindEntry(void *, u32);
/* Finds where one entry of a group of contacts is kept. */
s32 *LifeContactGroup_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (void *)((LifeContactGroup *)arg0)->lifeContactGroup;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Reads how many entries a group of contacts has. */
int LifeContactGroup_ReadCount(int* arg0) {
    return (int)((LifeContactGroup *)arg0)->unk4;
}

#pragma cplusplus on
/* Empties a group of contacts. */
extern "C" int LifeContactGroup_Clear(void *arg0) {
    VObj482040 *p;
    *(s32 *)(((char *)((LifeContactGroup *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((LifeContactGroup *)arg0)->unk18) = 0;
    p = ((VObj482040 *)((LifeContactGroup *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((LifeContactGroup *)arg0)->unk18 = ((LifeContactGroup *)arg0)->lifeContactGroup;
    ((LifeContactGroup *)arg0)->unk14 = ((LifeContactGroup *)arg0)->lifeContactGroup;
    ((LifeContactGroup *)arg0)->unk4 = 0;
    *(s32 *)&((LifeContactGroup *)arg0)->unk8 = 1;
    ((LifeContactGroup *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int LifeContactGroup_AddBlock(void *arg0);
/* Makes room for more entries in a group of contacts. */
int LifeContactGroup_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeContactGroup_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((LifeContactGroup *)node)->unk8 = ((LifeContactGroup *)arg0)->unk18;
    ((LifeContactGroup *)node)->unk4 = ((LifeContactGroup *)arg0)->lifeContactGroup;
    *(void **)((char *)((LifeContactGroup *)arg0)->unk18 + 4) = node;
    ((LifeContactGroup *)arg0)->unk18 = node;
    *(s32 *)&((LifeContactGroup *)arg0)->unk8 += 1;
    ((LifeContactGroup *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_13B8CC[];
/* Prepares a new part of a group of contacts. */
void *LifeContactGroup_InitBlock(void *arg0) {
    ((LifeContactGroup *)arg0)->vtable = ((u32 *)lbl_1_data_13B8CC);
    *(s32 *)&((LifeContactGroup *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((LifeContactGroup *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of a group of contacts and the parts after it. */
extern "C" void *LifeContactGroup_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4824A8 *p;
        ((LifeContactGroup *)arg0)->vtable = ((u32 *)lbl_1_data_13B8CC);
        p = *(VObj4824A8 **)((u8 *)&((LifeContactGroup *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(VObj4824A8 **)((u8 *)&((LifeContactGroup *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13B8B4[];
/* Prepares a new part of the list of tabs of contacts. */
void *LifeContactTabList_InitBlock(void *arg0) {
    ((LifeContactTabList *)arg0)->vtable = ((u32 *)lbl_1_data_13B8B4);
    *(s32 *)&((LifeContactTabList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((LifeContactTabList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list of tabs of contacts and the parts after it. */
extern "C" void *LifeContactTabList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4824A8 *p;
        ((LifeContactTabList *)arg0)->vtable = ((u32 *)lbl_1_data_13B8B4);
        p = *(VObj4824A8 **)((u8 *)&((LifeContactTabList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(VObj4824A8 **)((u8 *)&((LifeContactTabList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on

void *lbl_1_data_13B860[12] = {
    0, 0, (void *)LifeContactPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeContactPanel_Update, (void *)LifeContactPanel_Release, (void *)LifeContactPanel_SetLevel,
    (void *)LifeContactPanel_SetVisible, (void *)LifeContactPanel_SetPoint, (void *)LifeContactPanel_SetPos,
    (void *)LifeContactPanel_Build
};
void *lbl_1_data_13B890[3] = { 0, 0, (void *)LifeContactTabList_Destroy };
void *lbl_1_data_13B89C[3] = { 0, 0, (void *)LifeContactGroup_Destroy };
void *lbl_1_data_13B8A8[3] = { 0, 0, (void *)LifeContactTabList_DestroyBase };
void *lbl_1_data_13B8B4[3] = { 0, 0, (void *)LifeContactTabList_DestroyBlock };
void *lbl_1_data_13B8C0[3] = { 0, 0, (void *)LifeContactGroup_DestroyBase };
void *lbl_1_data_13B8CC[3] = { 0, 0, (void *)LifeContactGroup_DestroyBlock };
