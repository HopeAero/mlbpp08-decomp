/* LifeDayChangeScreen, LifeNightTalkScreen and LifeFadedTalkScreen. Code from 0x439CE4 to 0x43B2F4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/life_talk_screen_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_created_player_menu.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_notice_list.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_profile_menu.h"
#include "game/life/life_real_player_menu.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/menu/shared_screens.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/life/life_ability_history_menu.h"
#include "game/life/life_goal.h"
#include "game/life/life_news.h"
#include "game/life/life_player_box.h"
#include "game/match/hud/edge_marks.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/roster/player_code.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_career.h"
#include "game/life/life_start_days.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/ui/panel.h"
#include "game/life/life_goals_menu_data.h"

/* 0x2BB0 bytes */
typedef struct LifeDayChangeScreen {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 obj2B98[12];
    /* 2BA4 */ void *lifeDayAdvance;
    /* 2BA8 */ void *lifeNightfall;
    /* 2BAC */ u8 pad2BAC[0x4];
} LifeDayChangeScreen;

/* 0x2E20 bytes */
typedef struct LifeFadedTalkScreen {
    /* 0000 */ LifeTalkScreen screen;
} LifeFadedTalkScreen;

extern void LifeTalkScreen_Update(void);
extern u8 lbl_1_bss_1D580[8];
extern s32 lbl_1_bss_1D550[12];
typedef struct { s32 w[12]; } Blob30;

void *LifeNightfall_IsBusy(void *);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

extern void SeasonScreen_Init(void *);
#pragma cplusplus on
class VObj445428;
#pragma cplusplus reset
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */
void Pane_SetPos(void *, void *);

extern s32 Season_GetYearIndex(void);
extern void LifeCareerSheetMenu_BuildStep(void *);
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern void *lbl_1_data_136300[1];
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
#pragma cplusplus reset
void Screen_Update(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(void *);
extern s32 PageArrows_GetPreviousIndex(s32);
extern void LifeCareerSheetMenu_Update(void);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);

#pragma cplusplus on
extern "C" s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);

#pragma cplusplus reset

void SeasonScreen_Build(void *);
#pragma cplusplus on

extern "C" void SeasonScreen_Refresh(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Vec_Add(void *, void *, void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_136560[];

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(void *);

#pragma cplusplus reset

__declspec(section ".rodata") static s32 lbl_1_rodata_2A920[4] = {
    FILE_mylife_mydata_target, FILE_mylife_common_text_frame, FILE_mylife_mydata_menu, 0 };
/* Asks for the files of the screen with the goals of each year. */
void LifeGoalsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_2A920, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen with the goals of each year when its files are in. */
void LifeGoalsMenu_BuildStep(u8 *arg0) {
    extern void LifeCareerSheetMenu_BuildStep(void *);
    extern s32 Season_GetYearIndex(void);
    extern void LifeGoalsMenu_Build(void *);
    LifeCareerSheetMenu_BuildStep(arg0);
    if (Scene_GetCurrent(Scene_GetManager()) == 0x18B) {
        ((LifeGoalsMenu *)arg0)->unk2F90 = LifeRetirement_GetYearIndex(Life_GetRetirementData()) + 1;
    } else {
        ((LifeGoalsMenu *)arg0)->unk2F90 = Season_GetYearIndex() + 1;
    }
    ((LifeGoalsMenu *)arg0)->unk2FB0 = Life_GetGoalCount();
    LifeGoalsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
extern s32 lbl_1_data_1364B0[20];
extern s32 lbl_1_data_136518[2];
extern "C" void LifeGoalsMenu_SlideYear(void *, s32, s32);
extern "C" void LifeGoalsMenu_ShowText(void *, s32);
/* Handles the screen of goals: change year and move along the list. */
#pragma pool_data off
extern "C" void LifeGoalsMenu_Update(u8 *self) {
    if (((LifeGoalsMenu *)self)->unk334C != 0) {
        s32 index = PageArrows_GetIndex((void *)((s32)((LifeGoalsMenu *)self)->unk2BC4));
        LifeGoalsMenu_SlideYear(self, PageArrows_GetPreviousIndex((s32)((LifeGoalsMenu *)self)->unk2BC4), index);
    } else {
        LifeCareerSheetMenu_Update();
        if (Input_IsNextTabPressed(0) != 0) {
            if ((((Obj43B55C *)((LifeGoalsMenu *)self)->unk2BC4))->vf48() != 0) {
                Picture_Load(((LifeGoalsMenu *)self)->unk2BC0, FILE_mylife_mydata_target,
                    (s32)((void * *)lbl_1_data_1364B0)[PageArrows_GetIndex((void *)((s32)((LifeGoalsMenu *)self)->unk2BC4))]);
                Pane_SetPos(((LifeGoalsMenu *)self)->unk2BC0, ((LifeGoalsMenu *)self)->obj2FA0);
                ((LifeGoalsMenu *)self)->unk2BB8 = 0;
                ((LifeGoalsMenu *)self)->unk334C = 1;
                ((LifeGoalsMenu *)self)->unk3350 = 0;
            }
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            if ((((Obj43B55C *)((LifeGoalsMenu *)self)->unk2BC4))->vf44() != 0) {
                Picture_Load(((LifeGoalsMenu *)self)->unk2BC0, FILE_mylife_mydata_target,
                    (s32)((void * *)lbl_1_data_1364B0)[PageArrows_GetIndex((void *)((s32)((LifeGoalsMenu *)self)->unk2BC4))]);
                Pane_SetPos(((LifeGoalsMenu *)self)->unk2BC0, ((LifeGoalsMenu *)self)->obj2FA0);
                ((LifeGoalsMenu *)self)->unk2BB8 = 1;
                ((LifeGoalsMenu *)self)->unk334C = 1;
                ((LifeGoalsMenu *)self)->unk3350 = 0;
            }
        }
        LifeGoalsMenu_ShowText(self, PageArrows_GetIndex((void *)((s32)((LifeGoalsMenu *)self)->unk2BC4)));
    }
}
#pragma pool_data reset

/* Slides out the goals of a year and brings in those of the next. */
#pragma pool_data off
extern "C" void LifeGoalsMenu_SlideYear(void *arg0, s32 from, s32 to) {
    typedef struct {
        u8 pad0[0x2BB8]; s32 forward; u8 pad2BBC[0x14]; V43A200 *lists[20]; void *items[200]; VObj445428 *icons[20];
        u8 pad2F90[0x22]; u16 counts[20]; u8 pad2FDA[0x372]; u8 sliding; u8 pad334D[3]; s32 frame; s32 homeX;
    } Menu;
    Menu *menu = (Menu *)arg0;
    s32 fromX;
    s32 toX;
    s32 width = SeasonLayout_GetMarkerWidthByPair(FILE_mylife_mydata_target, ((void * *)lbl_1_data_136518));

    menu->lists[from]->v2C(1);
    if (menu->counts[from] != 0) {
        menu->lists[from]->v30(0);
        menu->icons[from]->v10(0);
    }
    menu->lists[to]->v2C(1);
    if (menu->counts[to] != 0) {
        menu->lists[to]->v30(0);
        menu->icons[to]->v10(0);
    }
    if (menu->forward == 1) {
        fromX = (s32)((f32)menu->homeX + (f32)width * (f32)menu->frame / 10.0f);
        toX = fromX - width;
    } else {
        fromX = (s32)((f32)menu->homeX - (f32)width * (f32)menu->frame / 10.0f);
        toX = fromX + width;
    }
    Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[from], 3), (f32)fromX);
    Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[to], 3), (f32)toX);
    menu->frame++;
    if (menu->frame == 10) {
        menu->lists[from]->v2C(0);
        menu->lists[to]->v2C(1);
        Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[to], 3), (f32)menu->homeX);
        if (menu->counts[to] != 0) {
            menu->lists[to]->v30(1);
            menu->icons[to]->v10(1);
        }
        menu->sliding = 0;
    }
}
#pragma pool_data reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetPictureSpanByPair(void *, s32, void *);
extern "C" void SeasonLayout_GetIntegerBoundsByPair(void *, s32, void *);
extern "C" s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void Window_AddText(void *, s32, s32, s32, s32);
extern "C" void Window_AddPicture(void *, s32, s32, s32, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void LifeTextFrame_SetLine(void *, void *, s32);
extern "C" void *ScrollListBase_GetIndex(void *);
extern "C" V43A200 *ScrollList_New(void *, void *, s32);
extern "C" void *ScrollListBase_GetRootNode(void *);
extern "C" void CursorFrame_SetSizeVector(void *, V16S_43A200 *);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void ScrollListBase_SetClipRect(void *, void *, s32);
extern "C" s32 PageArrows_GetIndex(void *);
#pragma cplusplus on
s32 basePos43A200 = 0x40000078;
s32 windowTex43A200 = 0x400005D4;
s32 lbl_1_data_1364B0[20] = { 0x40000658, 0x400006A0, 0x400006E8, 0x40000730, 0x40000778, 0x400007C0, 0x40000808, 0x40000850, 0x40000898, 0x400008E0, 0x40000928, 0x40000970, 0x400009B8, 0x40000A00, 0x40000A48, 0x40000A90, 0x40000AD8, 0x40000B20, 0x40000B68, 0x40000BB0 };
s32 lbl_1_data_136500[2] = {0x40000050, 0x00000000};
s32 lbl_1_data_136508[2] = {0x40000064, 0x40000068};
s32 lbl_1_data_136510[2] = {0x4000006C, 0x40000070};
s32 lbl_1_data_136518[2] = {0x40000054, 0x40000058};
s32 lbl_1_data_136520[2] = {0x4000005C, 0x40000060};
s32 lbl_1_data_136528[2] = {0x40000084, 0x40000088};
s32 lbl_1_data_136530[2] = {0x4000007C, 0x40000080};
s32 lbl_1_data_136538 = 0x400459E8;
s32 lbl_1_data_13653C = 0x400458E4;
s32 lbl_1_data_136540[4] = {0x40045C2C, 0x40045C74, 0x40045CBC, 0x00000000};
s32 lbl_1_data_136550[2] = {0x40045AEC, 0x40045BF0};
s32 lbl_1_data_136558 = 0x40000090;
s32 lbl_1_data_13655C = 0x40045380;
/* Builds the screen of goals: a page for each year and a line for each goal with its result. */
extern "C" void LifeGoalsMenu_Build(u8 *arg0) {
    u8 base[16] __attribute__((aligned(16)));
    s32 size[4] __attribute__((aligned(16)));
    f32 rect[4] __attribute__((aligned(16)));
    f32 c0[4] __attribute__((aligned(16)));
    f32 b0[4] __attribute__((aligned(16)));
    u8 a0[16] __attribute__((aligned(16)));
    u8 v90[16] __attribute__((aligned(16)));
    u8 v80[16] __attribute__((aligned(16)));
    u8 v70[16] __attribute__((aligned(16)));
    V16S_43A200 tmp;
    V16S_43A200 pos;
    u8 v40[16] __attribute__((aligned(16)));
    u8 v30[16] __attribute__((aligned(16)));
    u8 v20[16] __attribute__((aligned(16)));
    V16S_43A200 v10;
    s32 *pr;
    u16 kind;
    s32 add;
    s32 tex;
    s32 i;
    void *p;
    V43F95C *sel;
    V43A200 *obj;
    VObj445428 *o;
    const u32 *info;
    s32 idx;

    SeasonLayout_GetPicturePosition(base, FILE_mylife_mydata_menu, basePos43A200);
    p = Window_New((void *)Screen_GetLayer(arg0, 0xC));
    ((LifeGoalsMenu *)arg0)->unk2BBC = p;
    Pane_SetRoot(p, 0);
    Window_SetImmediateDraw(((LifeGoalsMenu *)arg0)->unk2BBC, 0);
    Window_AddText(((LifeGoalsMenu *)arg0)->unk2BBC, FILE_mylife_mydata_target, windowTex43A200, 0, 0);
    Window_FlushBatch(((LifeGoalsMenu *)arg0)->unk2BBC);
    Pane_SetPos(((LifeGoalsMenu *)arg0)->unk2BBC, base);

    sel = (V43F95C *)SeasonHelpArrows_New((void *)Screen_GetLayer(arg0, 0xC));
    ((LifeGoalsMenu *)arg0)->unk2BC4 = sel;
    sel->vf3c(((LifeGoalsMenu *)arg0)->unk2F90);
    PageArrows_MoveIconsToLayout(((LifeGoalsMenu *)arg0)->unk2BC4, FILE_mylife_mydata_target, &lbl_1_data_136508[0]);
    SeasonHelpArrows_SetButtonPositions(((LifeGoalsMenu *)arg0)->unk2BC4, FILE_mylife_mydata_target, &lbl_1_data_136510[0]);
    SeasonHelpArrows_SetButtonPair(((LifeGoalsMenu *)arg0)->unk2BC4, 0);
    Pane_SetPos(((LifeGoalsMenu *)arg0)->unk2BC4, base);

    SeasonLayout_GetPicturePosition(v90, FILE_mylife_mydata_target, lbl_1_data_136500[0]);
    Vec_Add(a0, v90, base);
    Math_CopyVec4_F118(((LifeGoalsMenu *)arg0)->obj2FA0, a0);
    p = Picture_AddFromFile((void *)Screen_GetLayer(arg0, 0xC), FILE_mylife_mydata_target, lbl_1_data_1364B0[0], 0);
    ((LifeGoalsMenu *)arg0)->unk2BC0 = p;
    Pane_SetRoot(p, 0);
    Pane_SetPos(((LifeGoalsMenu *)arg0)->unk2BC0, ((LifeGoalsMenu *)arg0)->obj2FA0);

    SeasonLayout_GetIntegerBoundsByPair(size, FILE_mylife_mydata_target, &lbl_1_data_136518[0]);
    obj = (V43A200 *)Screen_CreatePanel((void *)Screen_GetLayer(arg0, 0xB), 0);
    ((LifeGoalsMenu *)arg0)->unk2BC8 = obj;
    Pane_SetRoot(obj, 0);
    (((V43A200 *)((LifeGoalsMenu *)arg0)->unk2BC8))->v3C(Rect_GetWidth(size), Rect_GetHeight(size));
    Pane_SetPosXY(((LifeGoalsMenu *)arg0)->unk2BC8, size[0], size[1]);
    Pane_AddPos(((LifeGoalsMenu *)arg0)->unk2BC8, base);

    p = LifeTextFrame_New((void *)Screen_GetLayer(arg0, 4), 0, 0x100, 0x40);
    ((LifeGoalsMenu *)arg0)->unk2BCC = p;
    Pane_SetRoot(p, 0);
    LifeTextFrame_SetLineCount(((LifeGoalsMenu *)arg0)->unk2BCC, 2);
    SeasonLayout_GetPicturePosition(v80, FILE_mylife_mydata_target, lbl_1_data_136558);
    Pane_SetPos(((LifeGoalsMenu *)arg0)->unk2BCC, v80);
    Pane_AddPos(((LifeGoalsMenu *)arg0)->unk2BCC, base);

    for (i = 0; i < ((LifeGoalsMenu *)arg0)->unk2F90; i++) {
        *(V43A200 * *)&((LifeGoalsMenu *)arg0)->scrollLists[i] = ScrollList_New(arg0, (void *)Screen_GetLayer(arg0, 0xB), 0);
        SeasonLayout_GetPicturePosition(v70, FILE_mylife_mydata_target, lbl_1_data_136520[0]);
        Pane_SetPos(ScrollListBase_GetLayerNode(((V43A200 *)((LifeGoalsMenu *)arg0)->scrollLists[i]), 3), v70);
        Pane_AddPos(ScrollListBase_GetLayerNode(((V43A200 *)((LifeGoalsMenu *)arg0)->scrollLists[i]), 3), base);
        ((u16 *)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2FB2)))[i] = 0;
        ((LifeGoalsMenu *)arg0)->unk2FDC[i] = 0;
        o = (VObj445428 *)CursorFrame_New(ScrollListBase_GetRootNode(((V43A200 *)((LifeGoalsMenu *)arg0)->scrollLists[i])), 0);
        ((VObj445428 **)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2F40)))[i] = o;
        Pane_SetRoot(o, 0);
        ((VObj445428 **)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2F40)))[i]->v10(0);
        SeasonLayout_GetPictureSpanByPair(&pos, FILE_mylife_mydata_target, &lbl_1_data_136528[0]);
        tmp = pos;
        CursorFrame_SetSizeVector(((VObj445428 **)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2F40)))[i], &tmp);
    }

    add = SeasonLayout_GetMarkerHeightByPair(FILE_mylife_mydata_target, &lbl_1_data_136520[0]);
    for (i = 0; i < ((LifeGoalsMenu *)arg0)->unk2FB0; i++) {
        info = (u32 *)Life_GetGoalEntry(i);
        ((u32 **)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2FDC[20])))[i] = (u32 *)info;
        kind = ((const u16 *)info)[3];
        idx = (info[0] >> 24) - 0x6C;
        p = Window_New(ScrollListBase_GetLayerNode(((V43A200 *)((LifeGoalsMenu *)arg0)->scrollLists[idx]), 3));
        ((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i] = p;
        Pane_SetRoot(p, 0);
        Window_SetImmediateDraw(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], 0);
        Window_AddText(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], FILE_mylife_mydata_target, lbl_1_data_136538, 0, 0);
        switch (kind) {
        case 0:
            tex = 0;
            break;
        case 1:
            tex = lbl_1_data_136550[0];
            Window_AddText(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], FILE_mylife_mydata_target, tex, 0, 0);
            break;
        case 2:
            tex = lbl_1_data_136550[1];
            Window_AddText(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], FILE_mylife_mydata_target, tex, 0, 0);
            break;
        case 3:
            tex = lbl_1_data_136550[0];
            Window_AddText(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], FILE_mylife_mydata_target, tex, 0, 0);
            tex = lbl_1_data_13653C;
            Window_AddText(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], FILE_mylife_mydata_target, tex, 0, 0);
            break;
        }
        Window_AddPicture(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], FILE_mylife_mydata_target, lbl_1_data_136540[kind - 1], 0, 0);
        Window_FlushBatch(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i]);
        Pane_SetY(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], ((LifeGoalsMenu *)arg0)->unk2FDC[idx]);
        ((LifeGoalsMenu *)arg0)->unk3358[i] = LifeGoalLine_Create(((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], ((u32 **)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2FDC[20])))[i]);
        SeasonLayout_GetPicturePosition(v40, FILE_mylife_mydata_target, lbl_1_data_13655C);
        LifeGoalLine_SetPos(((LifeGoalsMenu *)arg0)->unk3358[i], v40);
        ((LifeGoalsMenu *)arg0)->unk2FDC[idx] += add;
        ScrollListBase_AddRowNode(((V43A200 *)((LifeGoalsMenu *)arg0)->scrollLists[idx]), ((void **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists[20])))[i], 0);
        ((u16 *)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2FB2)))[idx]++;
    }

    Math_ClearRect(rect);
    SeasonLayout_GetPicturePosition(v30, FILE_mylife_mydata_target, lbl_1_data_136520[0]);
    Vec_Add(c0, v30, base);
    pr = &lbl_1_data_136530[0];
    SeasonLayout_GetPicturePosition(v20, FILE_mylife_mydata_target, pr[1]);
    Vec_Add(b0, v20, base);
    rect[0] = c0[0];
    rect[1] = c0[1];
    rect[2] = b0[0];
    rect[3] = b0[1];
    for (i = 0; i < ((LifeGoalsMenu *)arg0)->unk2F90; i++) {
        if (((u16 *)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2FB2)))[i] != 0) {
            SeasonLayout_GetPictureSpanByPair(&v10, FILE_mylife_mydata_target, &lbl_1_data_136520[0]);
            ScrollList_Init(((V43A200 *)((LifeGoalsMenu *)arg0)->scrollLists[i]), ((VObj445428 **)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2F40)))[i], &v10, c0, 6, ((u16 *)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2FB2)))[i], -1);
            ScrollListBase_AddScrollBarByIds(((V43A200 *)((LifeGoalsMenu *)arg0)->scrollLists[i]), FILE_mylife_mydata_target, &lbl_1_data_136530[0], 1);
            Pane_AddPos(ScrollListBase_GetLayerNode(((V43A200 *)((LifeGoalsMenu *)arg0)->scrollLists[i]), 6), base);
            ScrollListBase_SetClipRect(((V43A200 *)((LifeGoalsMenu *)arg0)->scrollLists[i]), rect, 1);
            ((V43A200 **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists)))[i]->v2C(0);
            ((V43A200 **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists)))[i]->v30(0);
        }
    }
    if (((u16 *)(arg0 + OFFSET_OF(LifeGoalsMenu, unk2FB2)))[PageArrows_GetIndex((void *)((s32)((LifeGoalsMenu *)arg0)->unk2BC4))] != 0) {
        ((V43A200 **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists)))[PageArrows_GetIndex((void *)((s32)((LifeGoalsMenu *)arg0)->unk2BC4))]->v2C(1);
        ((V43A200 **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists)))[PageArrows_GetIndex((void *)((s32)((LifeGoalsMenu *)arg0)->unk2BC4))]->v30(1);
    }
    ((LifeGoalsMenu *)arg0)->unk3354 = Pane_GetX(ScrollListBase_GetLayerNode(((V43A200 **)(arg0 + OFFSET_OF(LifeGoalsMenu, scrollLists)))[PageArrows_GetIndex((void *)((s32)((LifeGoalsMenu *)arg0)->unk2BC4))], 3));
}

/* Writes the text of the goal under the cursor. */
extern "C" void LifeGoalsMenu_ShowText(void *arg0, s32 arg1) {
    typedef struct {
        u8 pad0[0x2BCC]; void *label; void *lists[20]; void *cursors[200]; void *icons[20];
        u8 pad2F90[0x22]; u16 counts[20]; u8 pad2FDA[0x37E]; void *items[200];
    } Menu;
    s32 i;
    s32 index;
    if (((Menu *)arg0)->counts[arg1] != 0) {
        index = (s32)ScrollListBase_GetIndex(((Menu *)arg0)->lists[arg1]);
        for (i = 0; i < arg1; i++) {
            index += ((Menu *)arg0)->counts[i];
        }
        LifeTextFrame_SetLine(((Menu *)arg0)->label, LifeGoalLine_GetText(((Menu *)arg0)->items[index]), 0);
    }
}

extern void *lbl_1_data_136728[];
#pragma cplusplus off
extern void *lbl_1_data_1366E0[];
/* Starts the screen where the day goes by. */
void *LifeDayChangeScreen_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136728);
    *(Words3 *)&((LifeDayChangeScreen *)arg0)->obj2B98[0] = (*(Words3 *)lbl_1_data_1366E0);
    *(s32 *)((u8 *)&((LifeDayChangeScreen *)arg0)->lifeDayAdvance) = 0;
    *(s32 *)((u8 *)&((LifeDayChangeScreen *)arg0)->lifeNightfall) = 0;
    return arg0;
}

/* Deletes the screen where the day goes by. */
void* LifeDayChangeScreen_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Creates the screen where the day goes by. */
void *LifeDayChangeScreen_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifeDayChangeScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

/* Frees everything the screen where the day goes by built. */
void LifeDayChangeScreen_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

extern const s32 lbl_1_rodata_2A940[];
/* Asks for the files of the screen where the day goes by. */
void LifeDayChangeScreen_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A940), 1);
}

extern void *lbl_1_data_1366EC[];
extern void *lbl_1_data_1366F8[];
extern void *lbl_1_data_136704[];
extern void *lbl_1_data_136710[];
extern void Screen_Update(void *);
extern s32 Life_PopNextScene(void *);
#pragma cplusplus on
struct Obj43AD20 {
    u8 pad[0x2B98];
    s32 (Obj43AD20::*pmf)();
};
#pragma cplusplus reset
/* Builds the screen where the day goes by when its files are in. */
void LifeDayChangeScreen_BuildStep(u8 *arg0) {
    s32 buf[4];
    SeasonScreen_Build(arg0);
    Life_PlanToday(buf);
    if (LifeSeason_GetDayPart() == 0 && LifePlan_IsSplit(buf) != 0) {
        ((LifeDayChangeScreen *)arg0)->lifeNightfall = LifeNightfall_New(arg0);
        *(Words3 *)&((LifeDayChangeScreen *)arg0)->obj2B98[0] = (*(Words3 *)lbl_1_data_1366EC);
    } else {
        ((LifeDayChangeScreen *)arg0)->lifeDayAdvance = LifeDayAdvance_New(arg0);
        *(Words3 *)&((LifeDayChangeScreen *)arg0)->obj2B98[0] = (*(Words3 *)lbl_1_data_1366F8);
    }
}

#pragma cplusplus on
/* Waits for the day or the night to go by and opens the next noted scene, or the home menu. */
extern "C" void LifeDayChangeScreen_Update(Obj43AD20 *arg0) {
    Screen_Update(arg0);
    if ((arg0->*(arg0->pmf))() == 0) {
        if (LifeSceneQueue_HasNext(LifeSceneQueue_Get()) != 0) {
            s32 v = Life_PopNextScene(LifeSceneQueue_Get());
            Scene_RequestChange(Scene_GetManager(), v);
        } else {
            Scene_RequestChange(Scene_GetManager(), 0x14F);
        }
        *(Words3 *)&((LifeDayChangeScreen *)arg0)->obj2B98[0] = (*(Words3 *)lbl_1_data_136704);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
class VObj43AE18 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(s32, s32);
};
#pragma cplusplus reset
extern void *lbl_1_data_13671C[];

s32 fn_1_43ADC0(void) { return 0; }

/* Starts the change from day to night, when there is still something to do that day. */
s32 LifeDayChangeScreen_StartNight(u8 *arg0) {
    LifeNightfall_Start(((LifeDayChangeScreen *)arg0)->lifeNightfall);
    *(Words3 *)&((LifeDayChangeScreen *)arg0)->obj2B98[0] = (*(Words3 *)lbl_1_data_136710);
    return 1;
}

#pragma cplusplus on
/* Starts the step to the next day. */
extern "C" s32 LifeDayChangeScreen_StartNextDay(u8 *arg0) {
    (((VObj43AE18 *)((LifeDayChangeScreen *)arg0)->lifeDayAdvance))->v1C(1, 0);
    *(Words3 *)&((LifeDayChangeScreen *)arg0)->obj2B98[0] = (*(Words3 *)lbl_1_data_13671C);
    return 1;
}
#pragma cplusplus reset

/* Tells whether the change to night is still going on. */
void *LifeDayChangeScreen_IsNightBusy(void *arg0) { return LifeNightfall_IsBusy(((LifeDayChangeScreen *)arg0)->lifeNightfall); }

void *DayAdvance_IsActive(void *);
void LifeTalkScreen_BuildStep(void *);
void LifeStatus_GetKept(void *);
/* Tells whether the step to the next day is still going on. */
void *LifeDayChangeScreen_IsDayBusy(void *arg0) { return DayAdvance_IsActive(((LifeDayChangeScreen *)arg0)->lifeDayAdvance); }

extern void *lbl_1_data_136818[];
extern void *LifeTalkScreen_Create(void *);
/* Starts the talks that come after the day goes by. */
Unk8003E330* LifeNightTalkScreen_Create(Unk8003E330* arg0) { LifeTalkScreen_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_136818); return arg0; }

extern void *LifeTalkScreen_Destroy(void *, s32);
/* Deletes the talks that come after the day goes by. */
void* LifeNightTalkScreen_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeTalkScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Creates the talks that come after the day goes by. */
void *LifeNightTalkScreen_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifeNightTalkScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset
/* Prepares the first data of the talks that come after the day goes by. */
void LifeNightTalkScreen_Init(void *arg0) {
    LifeNews_TellOwnPrizes(arg0);
    TalkScreen_Init(arg0);
}

void LifeTalkScreen_Release(void *);
/* Frees everything the talks that come after the day goes by built. */
void LifeNightTalkScreen_Release(void *arg0) {
    fn_1_4C7988(arg0);
    LifeTalkScreen_Release(arg0);
}

/* Asks for the files of the talks that come after the day goes by. */
void LifeNightTalkScreen_RequestFiles(void) {
    extern const s32 lbl_1_rodata_2A948[];
    void LifeTalkScreen_RequestFiles(void);
    void fn_1_DA864(void *, void *);
    LifeTalkScreen_RequestFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A948));
}

/* 0x2E20 bytes */
typedef struct LifeNightTalkScreen {
    /* 0000 */ LifeTalkScreen screen;
} LifeNightTalkScreen;

/* Builds the talks that come after the day goes by when its files are in. */
void LifeNightTalkScreen_BuildStep(void *arg0) {
    u8 buf[0x30];
    LifeTalkScreen_BuildStep(arg0);
    LifeStatus_GetKept(buf);
    LifePlayerBox_SetValues(LifePlayerBoxHolder_Get(&((LifeNightTalkScreen *)arg0)->screen.lifePlayerBox), buf);
}

/* Gives the player's data kept before the day went by. */
void LifeStatus_GetKept(void *arg0) {
    *(Blob30 *)arg0 = *(Blob30 *)lbl_1_bss_1D550;
}

/* Handles the talks that come after the day goes by. */
void LifeNightTalkScreen_Update(void) {
    LifeTalkScreen_Update();
}

void LifeStatus_HoldTeam(void);
/* Makes these talks show the team he had before the day went by. */
void LifeNightTalkScreen_HoldTeam(void) { LifeStatus_HoldTeam(); }
/* Makes the talks use the kept team and not the present one. */
void LifeStatus_HoldTeam(void) {
    lbl_1_bss_1D580[0] = 1;
}

/* Dresses the player of these talks with the team he had before. */
void LifeNightTalkScreen_DressPlayer(void *arg0, void *arg1, s32 arg2) {
    extern void LifeStatus_ApplyKeptTeam(void *, s32);
    LifeStatus_ApplyKeptTeam(arg1, arg2);
}

extern void *lbl_1_data_1369C8[];
/* Starts the talks that open with a coloured screen. */
Unk8003E330* LifeFadedTalkScreen_Create(Unk8003E330* arg0) { LifeTalkScreen_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_1369C8); return arg0; }

/* Deletes the talks that open with a coloured screen. */
void* LifeFadedTalkScreen_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeTalkScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Creates the talks that open with a coloured screen. */
void *LifeFadedTalkScreen_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifeFadedTalkScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Frees everything the talks that open with a coloured screen built. */
void LifeFadedTalkScreen_Release(void *arg0) {
    LifeTalkScreen_Release(arg0);
}

/* Prepares the first data of the talks that open with a coloured screen. */
void LifeFadedTalkScreen_Init(void *arg0) {
    TalkScreen_Init(arg0);
}

#pragma dont_inline reset

/* Asks for the files of the talks that open with a coloured screen. */
void LifeFadedTalkScreen_RequestFiles(void) {
    extern const s32 lbl_1_rodata_2A950[];
    void LifeTalkScreen_RequestFiles(void);
    void fn_1_DA864(void *, void *);
    LifeTalkScreen_RequestFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A950));
}
extern void LifeFadedTalkScreen_BuildStep(void *arg0);
extern void LifeFadedTalkScreen_Update(void);
extern void *LifeTalkScreen_AddMessage(void *);
extern s32 *LifeTalkScreen_GetPlaceFile(void *, s32);
extern void LifeTalkScreen_GoToNextScene(void *);
extern void LifeTalkScreen_OnLeave(u8 *);
extern void LifeTalkScreen_RunFrame(u8 *);
extern void LifeTalkScreen_SetPlace(u8 *, s32);
extern void LifeTalkScreen_SetSpeaker(void *, s32);
extern void LifeTalkScreen_ShowSpeaker(u8 *, s32, s32);
extern void LifeTalkScreen_StartBuild(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void LifeTalkScreen_CreateCalls(void *);
extern void LifeTalkScreen_CreateInserts(void *);
extern void *fn_1_41AF28(void *);
extern s32 fn_1_41B4B8(void);
extern void fn_1_41C318(void);
extern void fn_1_41C348(void *, s32);
extern void fn_1_41C888(void);
extern void fn_1_41D028(void);
extern void fn_1_41D02C(void);
extern void fn_1_41D030(void);
extern s32 fn_1_41D034(void);
extern s32 fn_1_41D03C(void);
extern void fn_1_41D044(void);
extern void fn_1_41D048(void);
extern void fn_1_41D04C(void);
extern void fn_1_41D050(void);
extern void fn_1_41D054(void);
extern void fn_1_41D058(void);
extern void fn_1_41D05C(void);
extern void fn_1_41D060(void);
extern void fn_1_41D064(void);
extern void fn_1_41D068(void);
extern void fn_1_41D06C(void);
extern s32 TalkScreen_StepShowMessage(void *);
extern s32 TalkScreen_StepWaitMessage(void *);
extern s32 TalkScreen_StepNextMessage(void *);
extern s32 TalkScreen_StepRepeat(void *);
const s32 lbl_1_rodata_2A940[2] = { 0, 0 };
const s32 lbl_1_rodata_2A948[2] = { 0, 0 };
const s32 lbl_1_rodata_2A950[1] = { 0 };

/* Builds the talks that open with a coloured screen when its files are in. */
void LifeFadedTalkScreen_BuildStep(void *arg0) {
    extern f32 lbl_1_rodata_2A954;
    extern f32 lbl_1_rodata_2A958;
    f32 v[4] __attribute__((aligned(16)));
    LifeTalkScreen_BuildStep(arg0);
    fn_1_85C1C(((LifeFadedTalkScreen *)arg0)->screen.unk2B98);
    Fade_SetColorVector(Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, 1.0f));
}

/* Handles the talks that open with a coloured screen. */
void LifeFadedTalkScreen_Update(void) {
    LifeTalkScreen_Update();
}

/* Creates the screen where a created player is chosen to start MLB Life with him. */
void *LifeCreatedPlayerMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2e40, 1);
    if (p != 0) {
        p = LifeCreatedPlayerMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *lbl_1_data_136560[96] = {
    0, 0, (void *)LifeGoalsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeGoalsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeGoalsMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeGoalsMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeGoalsMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeGoalsMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeGoalsMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_1366E0[3] = { 0, (void *)0xffffffff, (void *)fn_1_43ADC0 };
void *lbl_1_data_1366EC[3] = { 0, (void *)0xffffffff, (void *)LifeDayChangeScreen_StartNight };
void *lbl_1_data_1366F8[3] = { 0, (void *)0xffffffff, (void *)LifeDayChangeScreen_StartNextDay };
void *lbl_1_data_136704[3] = { 0, (void *)0xffffffff, (void *)fn_1_43ADC0 };
void *lbl_1_data_136710[3] = { 0, (void *)0xffffffff, (void *)LifeDayChangeScreen_IsNightBusy };
void *lbl_1_data_13671C[3] = { 0, (void *)0xffffffff, (void *)LifeDayChangeScreen_IsDayBusy };
void *lbl_1_data_136728[60] = {
    0, 0, (void *)LifeDayChangeScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeDayChangeScreen_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeDayChangeScreen_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeDayChangeScreen_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeDayChangeScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_136818[108] = {
    0, 0, (void *)LifeNightTalkScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)LifeTalkScreen_RunFrame, (void *)LifeNightTalkScreen_Release, (void *)LifeNightTalkScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeNightTalkScreen_RequestFiles, (void *)Screen_WaitFiles,
    (void *)LifeTalkScreen_StartBuild, (void *)LifeNightTalkScreen_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeNightTalkScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TalkScreen_StartEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeTalkScreen_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeTalkScreen_ShowSpeaker, (void *)fn_1_41D068, (void *)LifeTalkScreen_SetSpeaker,
    (void *)fn_1_41C348, (void *)fn_1_41D064, (void *)fn_1_41D060, (void *)fn_1_41D05C,
    (void *)LifeTalkScreen_SetPlace, (void *)fn_1_41D058, (void *)fn_1_41D054, (void *)fn_1_41D050,
    (void *)fn_1_41D04C, (void *)TalkScreen_FadeIn, (void *)TalkScreen_FadeOut, (void *)TalkScreen_StartCall, (void *)TalkScreen_PushInsert,
    (void *)TalkScreen_CloseInsert, (void *)TalkScreen_TurnInsertPage, (void *)fn_1_41D048, (void *)fn_1_41D044, (void *)fn_1_41D03C,
    (void *)fn_1_41D034, (void *)TalkScreen_RemoveInsertNow, (void *)TalkScreen_IsInsertIdle, (void *)TalkScreen_HasMoreInsertPages, (void *)TalkScreen_NeedsInsertAccept,
    (void *)TalkScreen_EndCall, (void *)TalkScreen_IsCallDone, (void *)fn_1_41D030, (void *)TalkScreen_IsShowingMessage, (void *)fn_1_41D02C,
    (void *)fn_1_41D028, (void *)LifeTalkScreen_GetPlaceFile, (void *)LifeTalkScreen_CreateCalls, (void *)LifeTalkScreen_CreateInserts,
    (void *)LifeTalkScreen_AddMessage, (void *)fn_1_41AF28, (void *)fn_1_41D06C, (void *)TalkScreen_StepNone,
    (void *)TalkScreen_StepShowMessage, (void *)TalkScreen_StepWaitMessage, (void *)TalkScreen_StepNextMessage, (void *)TalkScreen_StepRepeat, (void *)fn_1_41B4B8,
    (void *)LifeTalkScreen_GoToNextScene, (void *)LifeNightTalkScreen_DressPlayer,
    (void *)LifeNightTalkScreen_HoldTeam, 0
};
void *lbl_1_data_1369C8[108] = {
    0, 0, (void *)LifeFadedTalkScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)LifeTalkScreen_RunFrame, (void *)LifeFadedTalkScreen_Release, (void *)LifeFadedTalkScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeFadedTalkScreen_RequestFiles, (void *)Screen_WaitFiles,
    (void *)LifeTalkScreen_StartBuild, (void *)LifeFadedTalkScreen_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeFadedTalkScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TalkScreen_StartEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeTalkScreen_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeTalkScreen_ShowSpeaker, (void *)fn_1_41D068, (void *)LifeTalkScreen_SetSpeaker,
    (void *)fn_1_41C348, (void *)fn_1_41D064, (void *)fn_1_41D060, (void *)fn_1_41D05C,
    (void *)LifeTalkScreen_SetPlace, (void *)fn_1_41D058, (void *)fn_1_41D054, (void *)fn_1_41D050,
    (void *)fn_1_41D04C, (void *)TalkScreen_FadeIn, (void *)TalkScreen_FadeOut, (void *)TalkScreen_StartCall, (void *)TalkScreen_PushInsert,
    (void *)TalkScreen_CloseInsert, (void *)TalkScreen_TurnInsertPage, (void *)fn_1_41D048, (void *)fn_1_41D044, (void *)fn_1_41D03C,
    (void *)fn_1_41D034, (void *)TalkScreen_RemoveInsertNow, (void *)TalkScreen_IsInsertIdle, (void *)TalkScreen_HasMoreInsertPages, (void *)TalkScreen_NeedsInsertAccept,
    (void *)TalkScreen_EndCall, (void *)TalkScreen_IsCallDone, (void *)fn_1_41D030, (void *)TalkScreen_IsShowingMessage, (void *)fn_1_41D02C,
    (void *)fn_1_41D028, (void *)LifeTalkScreen_GetPlaceFile, (void *)LifeTalkScreen_CreateCalls, (void *)LifeTalkScreen_CreateInserts,
    (void *)LifeTalkScreen_AddMessage, (void *)fn_1_41AF28, (void *)fn_1_41D06C, (void *)TalkScreen_StepNone,
    (void *)TalkScreen_StepShowMessage, (void *)TalkScreen_StepWaitMessage, (void *)TalkScreen_StepNextMessage, (void *)TalkScreen_StepRepeat, (void *)fn_1_41B4B8,
    (void *)LifeTalkScreen_GoToNextScene, (void *)fn_1_41C318, (void *)fn_1_41C888, 0
};
