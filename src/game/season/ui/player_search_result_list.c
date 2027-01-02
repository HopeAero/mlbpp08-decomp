/* PlayerSearchResultList, StatsListAttachment and Roster. Code from 0x597F40 to 0x598A90 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/season/search_session_and_feats.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/grid_scroll_list.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/stats_row_list.h"
#include "game/season/ui/stats_list_attachment_data.h"
/* .rodata 0x3BFB8..0x3C030: per-level thresholds and bonuses (start of this file's .rodata) */
extern void ScrollNodeList_Begin(void *, void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern u32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern void PlayerNameCard_ShowPlayer(void *, void *);
extern void PlayerNameCard_SetMarkVisible(void *, u8);

extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
static inline void push59B9D4(int *s, int v) {
    *(int *)((char *)s[6] + s[3] * 4 + 0xc) = v;
    s[1]++;
    s[3]++;
}

extern void *PlayerSearchResultList_Create(u8 *);

extern void *memset(void *, int, unsigned long);
extern void *lbl_1_data_14D0B0[];
extern void StatsRowList_Create(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Node_IsVisible(void *);
void Node_SetAlphaTree(void *);
static inline void fn_1_599AA0_inl(u8 *arg0, void *arg1) {
    if ((arg0[0x668] >> 4) & 1) {
        Node_SetAlphaTree(arg1);
    }
}

void ScrollRangeList_End(void *, void *);
void ScrollRangeListIter_Init(void *, s32, s32);
extern u32 Roster_GetMajorsLimit(void);
extern int Roster_IsIndexInMajors(void *, u32);

#pragma dont_inline on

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

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" { }

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct PlayerSearchResultList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xF54];
    /* 0F58 */ s32 unkF58;
    /* 0F5C */ u16 unkF5C[99];
    /* 1022 */ u8 unk1022[0x66];
    /* 1088 */ void *unk1088;
    /* 108C */ void *unk108C;
    /* 1090 */ u8 obj1090[0x30];
    /* 10C0 */ u8 obj10C0[0x4];
} PlayerSearchResultList;
void *PlayerSearchResultList_Create(u8 *arg0) {
    StatsRowList_Create(arg0);
    ((PlayerSearchResultList *)arg0)->vtable = ((u8 *)lbl_1_data_14D0B0);
    ((PlayerSearchResultList *)arg0)->unkF58 = 0;
    *(s32 *)((u8 *)&((PlayerSearchResultList *)arg0)->unk1088) = 0;
    *(s32 *)((u8 *)&((PlayerSearchResultList *)arg0)->unk108C) = 0;
    memset(((PlayerSearchResultList *)arg0)->obj1090, 0, 0x30);
    memset(((PlayerSearchResultList *)arg0)->obj10C0, 0, 0x50);
    return arg0;
}

extern void StatsRowList_Destroy(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *PlayerSearchResultList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        u8 *self = (u8 *)arg0;
        ((PlayerSearchResultList *)self)->vtable = ((u8 *)lbl_1_data_14D0B0);
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            u8 *q = (u8 *)&((PlayerSearchResultList *)self)->vtable + off;
            if (*(Unk59D594Obj * *)((PlayerSearchResultList *)q)->obj1090 != 0) {
                if (*(Unk59D594Obj * *)((PlayerSearchResultList *)q)->obj1090 != 0) {
                    (*(Unk59D594Obj * *)((PlayerSearchResultList *)q)->obj1090)->vf08(1);
                }
                q = (u8 *)&((PlayerSearchResultList *)self)->vtable + off;
                *(Unk59D594Obj * *)((PlayerSearchResultList *)q)->obj1090 = 0;
            }
            if (*(Unk59D594Obj * *)((PlayerSearchResultList *)q)->obj10C0 != 0) {
                if (*(Unk59D594Obj * *)((PlayerSearchResultList *)q)->obj10C0 != 0) {
                    (*(Unk59D594Obj * *)((PlayerSearchResultList *)q)->obj10C0)->vf08(1);
                }
                *(Unk59D594Obj * *)(((PlayerSearchResultList *)self)->obj10C0 + off) = 0;
            }
        }
        if (((Unk59D594Obj *)((PlayerSearchResultList *)self)->unk108C) != 0) {
            if (((Unk59D594Obj *)((PlayerSearchResultList *)self)->unk108C) != 0) {
                (((Unk59D594Obj *)((PlayerSearchResultList *)self)->unk108C))->vf08(1);
            }
            *(Unk59D594Obj **)((u8 *)&((PlayerSearchResultList *)self)->unk108C) = 0;
        }
        if (((Unk59D594Obj *)((PlayerSearchResultList *)self)->unk1088) != 0) {
            if (((Unk59D594Obj *)((PlayerSearchResultList *)self)->unk1088) != 0) {
                (((Unk59D594Obj *)((PlayerSearchResultList *)self)->unk1088))->vf08(1);
            }
            *(Unk59D594Obj **)((u8 *)&((PlayerSearchResultList *)self)->unk1088) = 0;
        }
        StatsRowList_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
typedef struct V_5980DC { f32 x, y, z, w; } __attribute__((aligned(16))) V_5980DC;
typedef struct ColumnMask5980DC { u8 r, g, b; } ColumnMask5980DC;
typedef struct O_5980DC { s32 a, b, c, d; u8 x10[0x130 - 0x10]; u8 x130[0x250 - 0x130]; s32 x250, x254, x258, x25c; V_5980DC x260; s32 x270; s32 x274; V_5980DC x280; } O_5980DC;
typedef struct S_5980DC { u8 p[0x1088]; void *x1088, *x108c; void *x1090[12]; void *x10c0[12]; } S_5980DC;
#pragma cplusplus on
typedef V_5980DC (*PlaceOf_5980DC)(s32, s32);
extern "C" {
V_5980DC SeasonLayout_GetIntegerBounds(s32, s32, s32);
void *StatsListDisplay_CreatePositionedList(void *);
void StatsListDisplay_Destroy(void *, s32);
s32 Rect_GetHeight(const V_5980DC &);
s32 Rect_GetWidth(const V_5980DC &);
void ColumnWidthList_Add(void *, const f32 &);
void StatsListAttachment_Add(void *, const s32 &);
void *StatsRowList_GetHeaderStrip(void *, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *Window_New(void *);
void Window_SetImmediateDraw(void *, s32);
void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
void Window_FlushBatch(void *);
void *StatsRowList_GetRowWidget(void *, s32, s32);
void PlayerNameCard_PlacePartsAt(void *, void *, void *);
void ScrollListBase_ShowPageCounter(void *, s32, void *);
}
#pragma dont_inline on
#pragma legacy_struct_alignment on
struct T4_5980DC { s32 at[4]; }; struct T3_5980DC { s32 at[3]; };
struct T24_5980DC { s32 at[24]; } __attribute__((aligned(8)));
extern "C" void PlayerSearchResultList_BuildColumns(S_5980DC *self, s32 arg1) {
    O_5980DC obj;
    V_5980DC place[3];
    /* the numbers of the pictures and places of this page (file 0x279) */
    s32 barPicture[1] = { 0x4002320C };
    T24_5980DC headings = { { 0x40022A34, 0x40022A7C, 0x40022AC4, 0x40022B0C, 0x40022B54, 0x40022B9C, 0x40022BE4, 0x40022E6C, 0x40022EB4, 0x40022EFC, 0x40022F44, 0x4002301C, 0x40022C2C, 0x40022C74, 0x40022CBC, 0x40022D04, 0x40022D4C, 0x40022D94, 0x40022DDC, 0x40022E24, 0x40023064, 0x400230AC, 0x400230F4, 0x4002313C } };
    T4_5980DC rowCorners = { { 0x40020488, 0x4002048C, 0x40020490, 0x40020494 } };
    T3_5980DC listCorners = { { 0x40020400, 0x4002040C, 0x4002041C } };
    T3_5980DC columnCorners = { { 0x40020400, 0x40020404, 0x40020408 } };
    T3_5980DC cursorPlaces = { { 0x4002040C, 0x40020410, 0 } };
    s32 listCorner[1] = { 0x4002042C };
    T3_5980DC scrollPlaces = { { 0x40020498, 0x400204A0, 0x4002049C } };
    s32 unusedPlace[1] = { 0x40000040 };
    s32 columnKinds[21] = { 3, 3, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1 };
    s32 height, firstWidth, width, i, j;
    void *p;

    StatsListDisplay_CreatePositionedList(&obj);
    obj.a = 0;
    obj.b = 0x14;
    obj.c = 0x63;
    obj.d = 0xc;
    obj.x270 = 6;
    obj.x254 = Rect_GetHeight(SeasonLayout_GetIntegerBounds(FILE_season_search_result, listCorners.at[0], listCorners.at[1]));
    obj.x250 = Rect_GetHeight(SeasonLayout_GetIntegerBounds(FILE_season_search_result, listCorners.at[1], listCorners.at[2]));
    firstWidth = Rect_GetWidth(SeasonLayout_GetIntegerBounds(FILE_season_search_result, columnCorners.at[0], columnCorners.at[1]));
    height = Rect_GetHeight(SeasonLayout_GetIntegerBounds(FILE_season_search_result, listCorner[0], columnCorners.at[1]));
    width = Rect_GetWidth(SeasonLayout_GetIntegerBounds(FILE_season_search_result, columnCorners.at[1], columnCorners.at[2]));
    ColumnWidthList_Add(obj.x10, firstWidth);
    StatsListAttachment_Add(obj.x130, columnKinds[0]);
    for (j = 0; j < 20; j++) {
        ColumnWidthList_Add(obj.x10, width);
        StatsListAttachment_Add(obj.x130, columnKinds[j + 1]);
    }
    obj.x258 = Rect_GetHeight(SeasonLayout_GetIntegerBounds(FILE_season_search_result, rowCorners.at[0], rowCorners.at[1]));
    Math_CopyVec4_F118(&obj.x260, &((PlaceOf_5980DC)SeasonLayout_GetPicturePosition)(FILE_season_search_result, rowCorners.at[0]));
    obj.x274 = Rect_GetWidth(SeasonLayout_GetIntegerBounds(FILE_season_search_result, rowCorners.at[2], rowCorners.at[3]));
    Math_CopyVec4_F118(&obj.x280, &((PlaceOf_5980DC)SeasonLayout_GetPicturePosition)(FILE_season_search_result, rowCorners.at[2]));
    StatsRowList_SetDisplay(self, &obj);
    StatsRowList_BuildColumns(self, (void *)arg1);
    self->x108c = Picture_AddFromFile(StatsRowList_GetHeaderStrip(self, 0), FILE_season_search_result, barPicture[0], 0);
    self->x1088 = Window_New(StatsRowList_GetHeaderStrip(self, 1));
    Pane_SetRoot(self->x1088, 0);
    Window_SetImmediateDraw(self->x1088, 0);
    {
        for (i = 0; i < 20; i++) {
            Window_AddPictureAtXY(self->x1088, FILE_season_search_result, headings.at[i], (s16)(i * width), (s16)height);
        }
    }
    Window_FlushBatch(self->x1088);
    {
    ColumnMask5980DC columns = { 1, 1, 0 };
    Math_ClearVec4(&place[0]);
    Math_ClearVec4(&place[1]);
    Math_ClearVec4(&place[2]);
    Math_CopyVec4_F118(&place[0], &((PlaceOf_5980DC)SeasonLayout_GetPicturePosition)(FILE_season_search_result, cursorPlaces.at[0]));
    place[0].y = 0.0f;
    Math_CopyVec4_F118(&place[1], &((PlaceOf_5980DC)SeasonLayout_GetPicturePosition)(FILE_season_search_result, cursorPlaces.at[1]));
    place[1].y = 0.0f;
    for (s32 i = 0; i < 12; i++) {
        p = StatsRowList_GetRowWidget(self, 0, i);
        Pane_SetRoot(p, 0);
        self->x1090[i] = PlayerNameCard_New(p);
        Pane_SetRoot(self->x1090[i], 0);
        PlayerNameCard_PlacePartsAt(self->x1090[i], &columns, &place[0]);
        p = StatsRowList_GetRowWidget(self, 1, i);
        Pane_SetRoot(p, 0);
        self->x10c0[i] = SearchResultRow_New(p);
        Pane_SetRoot(self->x10c0[i], 0);
    }
    }
    ScrollListBase_ShowPageCounter((u8 *)self, FILE_season_search_result, scrollPlaces.at);
    StatsListDisplay_Destroy(&obj, -1);
}
#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma cplusplus reset

int StatsListAttachment_Append();
#pragma cplusplus on
extern "C" void StatsListAttachment_Add(void *arg0, const s32 &arg1) {
    StatsListAttachment_Append();
}
#pragma cplusplus reset

extern void *StatsRowList_GetCursor(void *, s32);
extern void SearchResultRow_ShowColumns(void *, u32, u32);
void ScrollRangeList_Last(void *arg0, void *arg1);
void PlayerSearchResultList_Update(u8 *arg0) {
    s32 a[2];
    s32 b[2];
    s32 it[2];
    s32 end[2];
    void *list1;
    void *list2;
    if (Node_IsVisible(StatsRowList_GetCursor(arg0, 0)) != 0) {
        StatsRowList_Update(arg0);
    }
    list1 = ScrollList_BuildVisibleRange(arg0);
    list2 = ScrollList_BuildVisibleRange(GridScrollList_GetColumnList(arg0));
    ScrollRangeList_Begin(a, list2);
    ScrollRangeList_Last(b, list2);
    for (ScrollRangeList_Begin(it, list1); (ScrollRangeList_End(end, list1), ScrollRangeListIter_NotEqual(it, end) != 0); ScrollRangeListIter_Next(it)) {
        u32 *pb = ScrollRangeListIter_Deref(b);
        u32 *pa = ScrollRangeListIter_Deref(a);
        SearchResultRow_ShowColumns(*(void **)(arg0 + ScrollRangeListIter_Deref(it)[1] * 4 + OFFSET_OF(PlayerSearchResultList, obj10C0)), *pa, *pb);
    }
}

void ScrollRangeList_Last(void *arg0, void *arg1) {
    if (ScrollRangeList_IsEmpty(arg1)) {
        ScrollRangeList_End(arg0, arg1);
    } else {
        ScrollRangeListIter_Init(arg0, ScrollRangeList_GetCount(arg1) - 1, (s32)arg1);
    }
}

int ScrollRangeList_IsEmpty(void) {
    return !ScrollRangeList_GetCount();
}

void PlayerSearchResultList_DrawVisibleRows(u8 *arg0) {
    s32 it[2];
    s32 end[2];
    void *list;
    StatsRowList_DrawVisibleRows(arg0);
    list = ScrollList_BuildVisibleRange(arg0);
    for (ScrollRangeList_Begin(it, list); (ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end) != 0); ScrollRangeListIter_Next(it)) {
        s32 a = ScrollRangeListIter_Deref(it)[1];
        s32 b = ScrollRangeListIter_Deref(it)[0];
        u16 v = ((PlayerSearchResultList *)arg0)->unkF5C[b];
        PlayerNameCard_ShowPlayer(*(void **)(arg0 + a * 4 + OFFSET_OF(PlayerSearchResultList, obj1090)), (void *)v);
        PlayerNameCard_SetMarkVisible(*(void **)(arg0 + a * 4 + OFFSET_OF(PlayerSearchResultList, obj1090)), ((PlayerSearchResultList *)arg0)->unk1022[ScrollRangeListIter_Deref(it)[0]]);
        SearchResultRow_ShowPlayer(*(void **)(arg0 + a * 4 + OFFSET_OF(PlayerSearchResultList, obj10C0)), v);
    }
}

void PlayerSearchResultList_AppendPlayerRow(u8 *arg0, s32 arg1, s32 arg2) {
    *(u16 *)((u8 *)((PlayerSearchResultList *)arg0)->unkF5C + ((PlayerSearchResultList *)arg0)->unkF58 * 2) = arg1;
    *(u8 *)(((PlayerSearchResultList *)arg0)->unk1022 + ((PlayerSearchResultList *)arg0)->unkF58) = arg2;
    ((PlayerSearchResultList *)arg0)->unkF58 += 1;
}

s32 PlayerSearchResultList_GetSelectedPlayer(u8 *arg0) {
    return *(u16 *)(arg0 + (s32)ScrollListBase_GetIndex(arg0) * 2 + OFFSET_OF(PlayerSearchResultList, unkF5C));
}

s32 PlayerSearchResultList_IsSelectedBlocked(u8 *arg0) {
    return *(((PlayerSearchResultList *)arg0)->unk1022 + (s32)ScrollListBase_GetIndex(arg0));
}

void PlayerSearchResultList_ClearPlayerRows(u8 *arg0) {
    ((PlayerSearchResultList *)arg0)->unkF58 = 0;
}

int StatsListAttachment_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        StatsListAttachment_AddBlock(arg0);
    }
    return 1;
}

void *StatsListAttachment_InitLinkHead(void *);
int StatsListAttachment_AddBlock(StatsListAttachment *);
int StatsListAttachment_AddBlock(StatsListAttachment *self) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = StatsListAttachment_InitLinkHead(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = self->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((StatsListAttachment *)self)->obj10;
    *(void **)((char *)self->unk18 + 4) = node;
    self->unk18 = node;
    self->unk8 += 1;
    self->unkC = 0;
    return 1;
}

u8 Roster_GetSlotLevel(void *arg0);
int Roster_IsIndexInMajors(void *arg0, u32 arg1) {
    extern void *Roster_GetSlot(void);
    return Roster_GetSlotLevel(Roster_GetSlot()) == 1;
}

int Roster_IsIndexInMinors(s32 arg0, s32 arg1) {
    extern void *Roster_GetSlot(void);
    return Roster_GetSlotLevel(Roster_GetSlot()) == 2;
}

/* Tells how many players the major league team can have: 25, or 40 in September and the winter. */
u32 Roster_GetMajorsLimit(void) {
    if (Match_IsLeagueMode() != 0) {
        return 25;
    }
    return Season_HasLargeRosters((void *)Season_GetCalendar()) ? 40 : 25;
}

extern s32 ScrollList_IsCursorActive(const void *);
extern s32 ScrollList_IsFocusedObject(void *, void *);
extern void ScrollList_Relayout(void *);
extern void ScrollList_SetCursorActive(void *, s32, s32);
extern void ScrollList_SetPageCurrent(void *, u8 *);
extern void ScrollList_SetPageTotal(s32, s32);
extern s32 TabbedScrollList_GetEvent(void *);
extern s32 TabbedScrollList_IsBusy(void *);
extern void TabbedScrollList_SetEnabled(void *, s32);
extern void fn_1_5449E4(void *);
extern void StatsRowList_Release(void);
const u8 lbl_1_rodata_3C148[8] = { 63, 128, 0, 0, 0, 0, 2, 121 };
void *lbl_1_data_14D0B0[32] = {
    0, 0, (void *)PlayerSearchResultList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PlayerSearchResultList_Update, (void *)StatsRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)GridScrollList_IsSliding, (void *)PlayerSearchResultList_BuildColumns,
    (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)PlayerSearchResultList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)GridScrollList_EnterHeader, (void *)GridScrollList_ShowHeaderCursor, (void *)GridScrollList_SetPosition, (void *)GridScrollList_SetVisible, (void *)GridScrollList_WaitEnterHeader,
    (void *)PlayerSearchResultList_ClearPlayerRows
};
