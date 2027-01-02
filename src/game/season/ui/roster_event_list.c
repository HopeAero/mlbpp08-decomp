/* RosterEventList. Code from 0x576304 to 0x576CD8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/life/life_stats_grid.h"
#include "game/season/player_stat_records.h"
#include "game/season/ui/season_message_panel.h"
#include "game/season/ui/team_player_stats_list.h"
#include "engine/2d/picture_group.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/ui/batter_grade_row.h"
#include "engine/system/task.h"
#include "game/season/ui/stats_row_list.h"
#include "game/ui/page_scroll_list.h"
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetPos(void *, void *);
/* list refreshed by RosterEventList_DrawVisibleEvents: eleven visible rows, picture ids in pack 0x6AA */
static s32 flaggedPics_14AE18_14AE18[3] = { 0x400217C8, 0x40021810, 0x40021984 };
static s32 plainPics_14AE24[3] = { 0x40021810, 0x400217C8, 0x40021984 };
static s32 mode0Pics_14AE30[2] = { 0x40021910, 0x400218C8 };
static s32 mode1Pics_14AE38[2] = { 0x400218C8, 0x40021880 };
static s32 places_14AE40[3] = { 0x400215F0, 0x400215F4, 0x400215EC };
static s32 mode0Places_14AE50[2] = { 0x400215E0, 0x400215E4 };
static s32 mode1Places_14AE58[2] = { 0x400215E4, 0x400215E8 };
void MonthIcon_SetMonth(void *, s32);
extern void TabbedRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern void PlayerNameCard_ShowRecord(void *, void *);
extern void PlayerNameCard_ShowTeam(void *, s32);
extern void Window_Clear(void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
extern void Window_AddPictureArray(void *, s32, s32 *, s32, s32, s32 *);
#pragma cplusplus on
struct Row576AA4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Info576AA4 { u8 pad0[0x21]; u8 kind; u8 number; u8 flag; };
struct Entry576AA4 { Info576AA4 *info; s32 unk4; };
struct Obj576AA4 {
    u8 pad0[0xE14];
    Entry576AA4 entries[30];
    s32 mode;
    s32 count;
    s32 unkF0C;
    Row576AA4 *rows[11];
    void *names[11];
    void *frames[11];
    Row576AA4 *numbers[11][2];
    O3A *icons[11];
};
#pragma cplusplus reset

extern void *RosterEventList_Create(void *, void *);

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline reset

extern void *RosterEventList_Create(void *, void *);
extern void fn_1_5779A8();

#pragma cplusplus on
class VObjC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(s32); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
/* Adds a scrolling roster event list to the screen. */
extern "C" void *RosterEventList_New(s32 arg0, s32 arg1, void *arg2) {
    void *obj = Memory_New(0x1020);
    if (obj != NULL) {
        obj = RosterEventList_Create(obj, arg2);
    }
    VObjC *p = (VObjC *)obj;
    if (p != NULL) {
        p = (VObjC *)Task_Start(p, (void *)arg0, -1);
        if (p != NULL) {
            p->vf40(arg1);
        }
    }
    return p;
}
#pragma cplusplus reset

typedef struct RosterEventList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE10];
    /* 0E14 */ u8 objE14[0x4];
    /* 0E18 */ u8 objE18[0xEC];
    /* 0F04 */ void *unkF04;
    /* 0F08 */ s32 unkF08;
    /* 0F0C */ void *unkF0C;
    /* 0F10 */ u8 objF10[0x2C];
    /* 0F3C */ u8 objF3C[0x2C];
    /* 0F68 */ u8 objF68[0x2C];
    /* 0F94 */ u8 objF94[0x58];
    /* 0FEC */ u8 objFEC[0x4];
} RosterEventList;
extern void *lbl_1_data_14AE68[];
/* Prepares empty rows for a roster event list. */
void *RosterEventList_Create(void *arg0, void *arg1) {
    TabbedRowList_Create(arg0);
    ((RosterEventList *)arg0)->vtable = ((u8 *)lbl_1_data_14AE68);
    ((RosterEventList *)arg0)->unkF04 = arg1;
    ((RosterEventList *)arg0)->unkF08 = 0;
    *(s32 *)((u8 *)&((RosterEventList *)arg0)->unkF0C) = 0;
    memset(((RosterEventList *)arg0)->objF10, 0, 0x2C);
    memset(((RosterEventList *)arg0)->objF3C, 0, 0x2C);
    memset(((RosterEventList *)arg0)->objF94, 0, 0x58);
    memset(((RosterEventList *)arg0)->objF68, 0, 0x2C);
    memset(((RosterEventList *)arg0)->objFEC, 0, 0x2C);
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
class VObj5740D8_576440 {
public:
    virtual ~VObj5740D8_576440();
};
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Cleans up the roster event list and its row displays. */
extern "C" void *RosterEventList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 n;
        s32 i;
        ((RosterEventList *)arg0)->vtable = ((u8 *)lbl_1_data_14AE68);
        for (n = 0, off = 0; n < 22; n++, off += 4) {
            VObj5740D8_576440 *obj = *(VObj5740D8_576440 * *)(((RosterEventList *)arg0)->objF94 + off);
            if (obj != 0) {
                delete obj;
                *(VObj5740D8_576440 * *)(((RosterEventList *)arg0)->objF94 + off) = 0;
            }
        }
        for (i = 0, off = 0; i < 11; i++, off += 4) {
            u8 *slot = (u8 *)&((RosterEventList *)arg0)->vtable + off;
            VObj5740D8_576440 *obj = *(VObj5740D8_576440 * *)((RosterEventList *)slot)->objF10;
            if (obj != 0) {
                delete obj;
                slot = (u8 *)&((RosterEventList *)arg0)->vtable + off;
                *(VObj5740D8_576440 * *)((RosterEventList *)slot)->objF10 = 0;
            }
            obj = *(VObj5740D8_576440 * *)((RosterEventList *)slot)->objF3C;
            if (obj != 0) {
                delete obj;
                slot = (u8 *)&((RosterEventList *)arg0)->vtable + off;
                *(VObj5740D8_576440 * *)((RosterEventList *)slot)->objF3C = 0;
            }
            obj = *(VObj5740D8_576440 * *)((RosterEventList *)slot)->objF68;
            if (obj != 0) {
                delete obj;
                slot = (u8 *)&((RosterEventList *)arg0)->vtable + off;
                *(VObj5740D8_576440 * *)((RosterEventList *)slot)->objF68 = 0;
            }
            obj = *(VObj5740D8_576440 * *)((RosterEventList *)slot)->objFEC;
            if (obj != 0) {
                delete obj;
                *(VObj5740D8_576440 * *)(((RosterEventList *)arg0)->objFEC + off) = 0;
            }
        }
        if (((VObj5740D8_576440 *)((RosterEventList *)arg0)->unkF0C) != 0) {
            delete ((VObj5740D8_576440 *)((RosterEventList *)arg0)->unkF0C);
            *(VObj5740D8_576440 **)((u8 *)&((RosterEventList *)arg0)->unkF0C) = 0;
        }
        TabbedRowList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
typedef struct { s32 a, b; } I5765E8;
typedef struct { s32 a, b, c; } J5765E8;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V5765E8;
typedef struct { s32 a, b, c, d; u8 list[0x240]; s32 x250; s32 x254; s32 x258; s32 pad; V5765E8 x260; } __attribute__((aligned(16))) O5765E8;
s32 markPos5765E8[2] = { 0x40021600, 0x40021604 };
extern void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern s32 Rect_GetWidth(void *);
extern s32 Rect_GetHeight(void *);
extern void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern void ScrollListBase_ShowPageCounter(void *, s32, void *);
extern void *TabbedRowList_GetRow(void *, s32);
extern void *TabbedRowList_GetPanel(void *);
extern void *TabbedRowList_SetDisplay(void *, void *);
typedef struct {
    u8 pad[0xF0C];
    void *title;
    void *panel[11];
    void *name[11];
    void *picture[11];
    void *mark[22];
    void *number[11];
} S5765E8;
typedef struct { s32 v[4]; } __attribute__((aligned(8))) TstartIds5765E8;
__declspec(section ".rodata") static TstartIds5765E8 startIds5765E8 = { { 0x400213A0, 0x400213A4, 0x400213A8, 0x400213AC } };
__declspec(section ".rodata") static J5765E8 stepIds5765E8 = { 0x400213A0, 0x400213B0, 0x400213B4 };
typedef struct { s32 v[3]; } TtitleIds5765E8;
__declspec(section ".rodata") static TtitleIds5765E8 titleIds5765E8 = { { 0x400214B0, 0x400214F8, 0x40021540 } };
__declspec(section ".rodata") static I5765E8 areaIds5765E8 = { 0x400213B8, 0x400213BC };
__declspec(section ".rodata") static I5765E8 markIds5765E8 = { 0x400215F8, 0x400215FC };
typedef struct { s32 v[3]; } TlastIds5765E8;
__declspec(section ".rodata") static TlastIds5765E8 lastIds5765E8 = { { 0x400213C4, 0x400213C0, 0x400213C8 } };
typedef struct { u8 v[3]; } TnameKinds5765E8;
__declspec(section ".rodata") static TnameKinds5765E8 nameKinds5765E8 = { { 1, 1, 0 } };
#pragma legacy_struct_alignment on
/* Creates the event list’s headings and numeric labels. */
void RosterEventList_Build(S5765E8 *self, void *arg1) {
    V5765E8 part[3];
    s32 i;
    void *item;
    TnameKinds5765E8 kinds;
    TstartIds5765E8 starts = startIds5765E8;
    J5765E8 steps = stepIds5765E8;
    TtitleIds5765E8 titles = titleIds5765E8;
    I5765E8 area = areaIds5765E8;
    I5765E8 marks = markIds5765E8;
    TlastIds5765E8 last = lastIds5765E8;
    V5765E8 vc0;
    V5765E8 vb0;
    O5765E8 list;
    V5765E8 va0;
    V5765E8 v90;
    V5765E8 v80;
    V5765E8 v70;
    V5765E8 v60;
    V5765E8 v50;
    V5765E8 v40;
    V5765E8 v30;
    Math_ClearVec4(&vc0);
    StatsListDisplay_Create(&list);
    Layout_LoadPoint(&vc0, FILE_season_transaction, area.a);
    list.a = 3;
    list.b = 3;
    list.c = 0x1E;
    list.d = 0xB;
    SeasonLayout_GetIntegerBounds(&vb0, FILE_season_transaction, steps.a, steps.b);
    list.x254 = Rect_GetHeight(&vb0);
    SeasonLayout_GetIntegerBounds(&va0, FILE_season_transaction, steps.b, steps.c);
    list.x250 = Rect_GetHeight(&va0);
    for (i = 0; i < 3; i++) {
        SeasonLayout_GetIntegerBounds(&v90, FILE_season_transaction, starts.v[i], starts.v[i + 1]);
        {
            f32 f = Rect_GetWidth(&v90);
            ColumnWidthList_Add(list.list, &f);
        }
    }
    SeasonLayout_GetIntegerBounds(&v80, FILE_season_transaction, area.a, area.b);
    list.x258 = Rect_GetHeight(&v80);
    Math_CopyVec4_F118(&list.x260, &vc0);
    TabbedRowList_SetDisplay(self, &list);
    TabbedRowList_BuildRows(self, arg1);
    self->title = (void *)Window_New(TabbedRowList_GetPanel(self));
    Pane_SetRoot(self->title, 0);
    Window_AddPictureArray(self->title, FILE_season_transaction, titles.v, 3, 0, 0);
    {
        s32 j;
        s32 n;
        kinds = nameKinds5765E8;
        Math_ClearVec4(&part[0]);
        Math_ClearVec4(&part[1]);
        Math_ClearVec4(&part[2]);
        SeasonLayout_GetPicturePosition(&v70, FILE_season_transaction, marks.a);
        Math_CopyVec4_F118(&part[0], &v70);
        SeasonLayout_GetPicturePosition(&v60, FILE_season_transaction, marks.b);
        Math_CopyVec4_F118(&part[1], &v60);
        for (j = 0; j < 11; j++) {
            item = TabbedRowList_GetRow(self, j);
            self->panel[j] = (void *)Node_AddChild(item);
            self->name[j] = (void *)PlayerNameCard_New(item);
            Pane_SetRoot(self->name[j], 0);
            PlayerNameCard_PlacePartsAt(self->name[j], kinds.v, part);
            self->picture[j] = (void *)Window_New(self->panel[j]);
            Pane_SetRoot(self->picture[j], 0);
            self->number[j] = MonthIcon_New(self->panel[j], 1);
            Pane_SetRoot(self->number[j], 0);
            SeasonLayout_GetPicturePosition(&v50, FILE_season_transaction, mode0Places_14AE50[0]);
            Pane_SetPos(self->number[j], &v50);
            n = j * 2;
            self->mark[n] = (void *)NumberText_Create(self->panel[j], 0, 0x10);
            Pane_SetRoot(self->mark[n], 0);
            NumberText_SetAlign(self->mark[n], 1);
            SeasonLayout_GetPicturePosition(&v40, FILE_season_transaction, markPos5765E8[0]);
            Pane_SetPos(self->mark[n], &v40);
            self->mark[n + 1] = (void *)NumberText_Create(self->panel[j], 0, 0x10);
            Pane_SetRoot(self->mark[n + 1], 0);
            NumberText_SetAlign(self->mark[n + 1], 1);
            SeasonLayout_GetPicturePosition(&v30, FILE_season_transaction, markPos5765E8[1]);
            Pane_SetPos(self->mark[n + 1], &v30);
        }
    }
    ScrollListBase_ShowPageCounter(self, FILE_season_transaction, last.v);
    StatsListDisplay_ReleaseParts(&list, -1);
}
#pragma legacy_struct_alignment reset

#pragma cplusplus on
/* the copy of the inline function that this file carries; the linker keeps only one */
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
const s32 lbl_1_rodata_3A780[2] = { 3, 0 };   /* no function of the file reads it */

/* Adds a team’s event to the roster news list. */
void RosterEventList_AppendEvent(void *arg0, void *arg1, s32 arg2) {
    *(void * *)(((RosterEventList *)arg0)->objE14 + ((RosterEventList *)arg0)->unkF08 * 8) = arg1;
    *(s32 *)(((RosterEventList *)arg0)->objE18 + ((RosterEventList *)arg0)->unkF08 * 8) = arg2;
    ((RosterEventList *)arg0)->unkF08++;
}

/* Clears the events before the list is rebuilt. */
void RosterEventList_ClearEvents(void *arg0) {
    ((RosterEventList *)arg0)->unkF08 = 0;
}

/* Finds the player associated with the highlighted event. */
u16 RosterEventList_GetSelectedPlayer(void *arg0) {
    if (((RosterEventList *)arg0)->unkF08 != 0) {
        u8 *p = *(u8 * *)(((RosterEventList *)arg0)->objE14 + (s32)ScrollListBase_GetIndex((u8 *)arg0) * 8);
        if (p[0x15] == 2) {
            return 0;
        }
        return *(u16 *)(p + 0x1E);
    }
    return 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Draws the visible event descriptions, icons and figures. */
extern "C" void RosterEventList_DrawVisibleEvents(Obj576AA4 *arg0) {
    s32 it[2];
    s32 end[2];
    s32 i;
    TabbedRowList_DrawVisibleRows(arg0);
    for (i = 0; i < 11; i++) {
        arg0->rows[i]->vf10(0);
    }
    if (arg0->count != 0) {
        void *list = ScrollList_BuildVisibleRange(arg0);
        for (ScrollRangeList_Begin(it, list); ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end); ScrollRangeListIter_Next(it)) {
            Info576AA4 *info = arg0->entries[ScrollRangeListIter_Deref(it)[0]].info;
            s32 row = ScrollRangeListIter_Deref(it)[1];
            arg0->rows[row]->vf10(1);
            PlayerNameCard_ShowRecord(arg0->names[row], info);
            Window_Clear(arg0->frames[row]);
            Window_SetImmediateDraw(arg0->frames[row], 0);
            if (info->flag != 0) {
                Window_AddPictureArray(arg0->frames[row], FILE_season_transaction, flaggedPics_14AE18_14AE18, 3,
                    FILE_season_transaction, places_14AE40);
            } else {
                Window_AddPictureArray(arg0->frames[row], FILE_season_transaction, plainPics_14AE24, 3,
                    FILE_season_transaction, places_14AE40);
            }
            if (arg0->mode == 0) {
                Window_AddPictureArray(arg0->frames[row], FILE_season_transaction, mode0Pics_14AE30, 2,
                    FILE_season_transaction, mode0Places_14AE50);
            } else {
                Window_AddPictureArray(arg0->frames[row], FILE_season_transaction, mode1Pics_14AE38, 2,
                    FILE_season_transaction, mode1Places_14AE58);
            }
            Window_FlushBatch(arg0->frames[row]);
            if (arg0->mode == 0) {
                MonthIcon_SetMonth(arg0->icons[row], info->kind);
                arg0->numbers[row][0]->vf10(0);
            }
            NumberText_SetValue(arg0->numbers[row][1], info->number, 1, 0);
        }
    } else {
        arg0->rows[0]->vf10(0);
        PlayerNameCard_ShowEmpty(arg0->names[0]);
        PlayerNameCard_ShowTeam(arg0->names[0], 0x2C);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ScrollList_IsCursorActive(const void *);
extern "C" s32 ScrollList_IsFocusedObject(void *, void *);
extern "C" s32 ScrollList_IsSliding(void *);
extern "C" void ScrollList_Relayout(void *);
extern "C" void ScrollList_SetCursorActive(void *, s32, s32);
extern "C" void ScrollList_SetPageCurrent(void *, u8 *);
extern "C" void ScrollList_SetPageTotal(s32, s32);
extern "C" void TabbedScrollList_EnterHeader(void *);
extern "C" s32 TabbedScrollList_GetEvent(void *);
extern "C" s32 TabbedScrollList_IsBusy(void *);
extern "C" void TabbedScrollList_SetEnabled(void *, s32);
extern "C" void TabbedScrollList_ShowHeaderCursor(u8 *);
extern "C" void fn_1_5449E4(void *);
extern "C" void TabbedRowList_Update(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
__declspec(weak) void fn_1_5779A8(arg0, arg1, arg2)
void *arg0;
s32 arg1;
s32 arg2;
{
    if (arg2 != 0) {
        Sound_PlayEffect(Engine_GetSound(), arg1);
    }
}

#pragma dont_inline reset

extern void fn_1_5779A8(void *, s32);

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma dont_inline on

void *lbl_1_data_14AE68[86] = {
    0, 0, (void *)RosterEventList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TabbedRowList_Update,
    (void *)TabbedRowList_Release, (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout,
    (void *)ScrollListBase_InitClip, (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible,
    (void *)TabbedScrollList_SetEnabled, (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive,
    (void *)ScrollList_IsSliding, (void *)RosterEventList_Build, (void *)fn_1_5449E4, (void *)ScrollListBase_Init,
    (void *)TabbedScrollList_GetEvent, (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject,
    (void *)RosterEventList_DrawVisibleEvents, (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal,
    (void *)TabbedScrollList_IsBusy, (void *)TabbedScrollList_EnterHeader,
    (void *)TabbedScrollList_ShowHeaderCursor, (void *)RosterEventList_ClearEvents,
    (void *)RosterEventList_GetSelectedPlayer, (void *)TabbedRowList_SetDisplay, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0
};

