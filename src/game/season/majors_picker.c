/* Functions from 0x00595D28 to 0x0059F960 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* .rodata 0x3BFB8..0x3C030: per-level thresholds and bonuses (start of this file's .rodata) */
const s32 sNeed3BFB8[6] = { 1, 1, 1, 2, 5, 10 };
static const s32 sBonus3BFD0[6] = { 3, 1, 0, -1, -3, 0 };
static const s32 sBonus3BFE8[6] = { 0, 1, 0, -1, -2, -4 };
const s32 sMax3C000[6] = { 0, 0, -1, -3, -4, -7 };
const s32 sMin3C018[6] = { 9, 1, 1, 2, 3, 9 };
extern void ScrollNodeList_Begin(void *, void *);
extern void **ScrollNodeListIter_Deref(void *);
extern void ScrollNodeListIter_Next(void *);
extern void ScrollNodeList_End(void *, void *);
extern int ScrollNodeListIter_NotEqual(void *, void *);
extern void *Vec_AddSelf(void *, void *);
int ScrollStepList_IsEmpty(int *);
void ScrollStepList_Begin(void *, s32);
void ScrollStepList_End(void *, int *);
int ScrollStepListIter_NotEqual();
void *ScrollStepListIter_Deref();
void ScrollStepListIter_Next(s32 *);
typedef struct { void *pad[2]; void (*vf08)(void *, s32); } ObjVt08;
typedef struct { ObjVt08 *vt; } ObjH;
typedef struct { void *pad[5]; s32 (*vf14)(void *, s32); } PadVt14;
typedef struct { PadVt14 *vt; } PadH;
extern void fn_1_D8C84(void *, s32);
extern void fn_1_D89B4(void *, s32);
extern void fn_1_D881C(void *, s32);
extern void LifeStatsCells_DestroyRowList(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern u8 lbl_1_data_14D1A8[];
extern void StatsRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern u32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern void PlayerNameCard_ShowPlayer(void *, s32);
extern void PlayerNameCard_SetMarkVisible(void *, u8);
extern void SearchResultRow_ShowPlayer(void *, s32);
extern void CursorFrame_SetStill(void *, s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void SeasonNumberSpinner_RefreshDigitCursor(s32);
extern void *NumberSpinner_GetValue(void *);
extern void NumberSpinner_SetValue(void *, s32);
s32 SeasonNumberSpinner_GetEditResult(void *arg0);

extern void fn_1_3349F4(void *, f32);
extern const f32 lbl_1_rodata_3C170;
extern const f32 lbl_1_rodata_3C174;
extern void *SeasonLayout_GetMarkerHeightByPair(void *, void *);
extern void *SeasonLayout_GetMarkerWidthByPair(void *, void *);
extern void ScrollListBase_AddScrollBar(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
void *ScrollListBase_GetScrollBarNode(void *);
extern int ScrollNodeList_Append();
extern int ScrollNodeList_AddChunk(void *);
static inline void push59B9D4(int *s, int v) {
    *(int *)((char *)s[6] + s[3] * 4 + 0xc) = v;
    s[1]++;
    s[3]++;
}
extern void *Pane_GetRect();

void *ScrollListBase_GetIndex(void *arg0);
extern void *ScrollStepList_Add(void *);
extern s32 ListCursor_GetCount(void *);
extern s32 ScrollListBase_GetVisibleItems(u8 *);
extern void Math_ClearVec4(void *);
extern void ScrollListBase_CalcOffset(void *, s32, void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void ScrollListBase_CreateScrollBarNode(void *);
extern void *ScrollListBase_GetPerLine(void *);
extern s32 ScrollListBase_GetCount(u8 *);
extern s32 ScrollListBase_GetVisibleLines(u8 *);
extern s32 ScrollListBase_GetTotalLines(u8 *);
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern void *fn_1_10D1C(void *);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
class Unk5960E4Obj {
public:
    virtual u32 vf08();
    virtual void vf0C();
};
class Unk59A094 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *, int);
};
extern "C" void ScrollListBase_SetActive(void *, s32);
class Unk59DE14Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(void *);
};
struct Unk59DC40Cls {
    virtual ~Unk59DC40Cls();
};
struct Ptmf59E04C {
    u8 pad[0x8B0];
    void (Ptmf59E04C::*pmf)();
};
extern "C" void ScrollList_Update(void *);
class Unk596670Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void *vf24(s32);
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38(s32, u8, s32);
};
class Unk5975BCObj {
public:
    virtual void vf08();
    virtual s32 vf0C();
    virtual void vf10();
    virtual s32 vf14(u16 arg0);
};
class Unk59B7C0Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual s32 vf4C();
    void CountDown() { count--; }
    u8 pad4[0x1E4];
    s32 interval;
    s32 count;
};
extern "C" Unk596670Obj *Season_GetMode(void);
extern "C" Unk5975BCObj *PlayerFilter_Get(void);
struct VObj59A548 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset

extern void SeasonLayout_GetPictureSpanByPair(void *, s32, s32);
extern void ScrollListBase_InitClip(u8 *, s32);
extern int SearchFilterNumberList_AddBlock(void *);
extern int SearchFilterGradeList_AddBlock(void *);
extern void *PlayerSearchResultList_Create(u8 *);
extern s32 Match_IsLeagueMode(void);
extern s32 Season_GetCalendar(void);
extern s32 Season_IsPostseason(s32);
extern s32 Season_IsMonth(s32, s32);
extern s32 Season_GetDayOfMonth(s32);
extern s32 Postseason_IsQualified(void *);
extern void Math_CopyRect(void *, void *);
extern void ScrollListBase_Build(u8 *, void *);
extern void Slide_SetForgetsAtEnd(int, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void ListCursor_SetHorizontalMode(void *, s32);
extern void ListCursor_SetVerticalMode(void *, s32);

void PageScrollList_SetEdgeFade(void *, s32);
void PageScrollList_SetInputEnabled(void *, s32);
extern void *ScrollListBase_GetLayerNode(void *, int);
extern void fn_1_32EB0(void *);
extern s32 Node_AddChild(void *);
extern void Pane_SetPos(void *, void *);
void *ScrollListBase_GetContentNode(void *);
void *Pane_GetPos(void *);
void Math_CopyVec4_F118(void *, void *);
void ScrollListBase_SetStep(void *, void *);
void ListCursor_SetOrientation(void *, s32);
void SearchFilterPictureListIter_Init(void *, s32, s32);
void SearchFilterNumberListIter_Init(void *, s32, s32);
void fn_1_8216C(void *, s32);
void Pane_AddRect(void *, void *);
void Pane_MoveRect(void *, f32, f32);
void *SearchFilterPictureList_Init(void *);
void *SearchFilterNumberList_Init(void *);
void *SearchFilterPictureList_Create(void *);
void *SearchFilterView_Create(void *);
void *SearchFilterNumberList_Create(void *);
void *SearchFilterGradeList_Create(void *);
void *SearchFilterGradeList_Init(void *);
void *Pane_Create(void *);
void *Memory_New(int);
void *Task_Start(void *, void *, s32);
void *ScrollList_Create(void *, s32);
void *PlayerSearchRangeList_Create(void *, s32);
extern void *memset(void *, int, unsigned long);
extern u8 lbl_1_data_14D630[248];
extern u8 lbl_1_data_14D0B0[128];
extern void StatsRowList_Create(void *);
typedef struct Unk59E088Ent { s32 v[3]; } Unk59E088Ent;
typedef struct Unk59E088Tbl { Unk59E088Ent e[3]; } Unk59E088Tbl;
extern Unk59E088Tbl lbl_1_rodata_3C438;
void PlayerSearchRangeList_InstallStepMethod(void *, Unk59E088Ent);
extern u8 lbl_1_data_14D498[12];
extern u8 lbl_1_data_14D4A4[12];
extern u8 lbl_1_data_14D458[64];
extern u8 lbl_1_data_140864[12];
void *ScrollNodeList_Create(void *);

#pragma cplusplus on
class Unk59BC14 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual Unk59BC14 *vf20(void *, int);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(void *);
};

class Unk59AF9C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void *);
};

class Unk599498 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(s32);
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(s32, s32);
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58(s32);

    u8 pad04[0x34];
    u8 unk38[0x1AC];
    s32 unk1E4;
};

extern "C" int ScrollListBase_GetSlideConst(u8 *);
extern "C" void PageScrollList_StartSlide(u8 *, s32);
extern "C" void PageScrollList_UpdateVisibleRows(u8 *, f32);
extern "C" int ScrollListBase_GetSlide(u8 *);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern const f32 lbl_1_rodata_3C150;
#pragma cplusplus on

#pragma cplusplus reset

extern "C" void PageScrollList_Init(Unk599498 *, s32, s32, s32);
#pragma cplusplus reset

#pragma cplusplus on
class Unk599DE0Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual int vf2C();
};
class Unk59D594Obj {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset

extern void *ScrollListBase_GetClipNode(void *);
extern void ScrollListBase_GetStepAt(u8 *, void *, void *);
extern void PageScrollList_SetClipRect(s32, s32);
extern int ScrollListBase_GetSlide(u8 *);
extern void ScrollListBase_SetExtraRows(char *, int);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);

extern const f32 lbl_1_rodata_3C154;
extern s32 Node_IsVisible(void *);
void Node_SetAlphaTree(void *);
extern void *ListCursor_GetIndex(void *);
static inline void fn_1_599AA0_inl(u8 *arg0, void *arg1) {
    if ((arg0[0x668] >> 4) & 1) {
        Node_SetAlphaTree(arg1);
    }
}

void ScrollRangeList_End(void *, void *);
void ScrollRangeListIter_Init(void *, s32, s32);
extern void PlayerRanking_Create(void *);
extern void IdList_Create(void *);
extern u32 Roster_GetMajorsLimit(void);
extern void *RosterPlan_GetTeam(void);
extern u32 RosterPlan_CountPlayers(void *);
extern void PlayerSearch_ExcludeLifePlayer(void *);
extern void *RosterPlan_GetShared(void);
extern s32 RosterPlan_GetImportance(void *, s32);
extern void MajorsPicker_ChooseMajors(void *);
extern u32 fn_1_591BB0(void *, u32);
extern void MajorsPicker_CallUpMissing(void *, s32, s32);
extern void MajorsPicker_TrySendDown(void *, s32);
extern int Input_IsHeld(void *, int);
extern int Roster_IsIndexInMajors(void *, u32);
extern void MajorsPicker_SendDownUntilLimit(void *, void *, void *);
void *MajorsPicker_Create(u8 *arg0) {
    PlayerRanking_Create(arg0);
    IdList_Create(arg0 + 0x1ADC);
    arg0[0x1B80] = 1;
    *(s32 *)(arg0 + 0x1B7C) = Roster_GetMajorsLimit() - 10;
    PlayerSearch_ExcludeLifePlayer(arg0);
    return arg0;
}

#pragma dont_inline on
void fn_1_595D7C(void *arg0) {
}
#pragma dont_inline reset

void MajorsPicker_Run(void *arg0) {
    MajorsPicker_ChooseMajors(arg0);
}

#pragma cplusplus on
extern "C" void MajorsPicker_TryCallUp(void *, s32);
#pragma use_lmw_stmw on
extern "C" void MajorsPicker_ChooseMajors(void *arg0) {
    void *a;
    void *b;
    u32 n;
    u32 i;
    PlayerSearch_ExcludeLifePlayer(arg0);
    a = RosterPlan_GetShared();
    b = RosterPlan_GetTeam();
    n = RosterPlan_CountPlayers(a);
    for (i = 0; i < n; i++) {
        u32 id = fn_1_591BB0(b, i);
        if (PlayerFilter_Get()->vf14((u16)id)) {
            if (Roster_IsIndexInMajors(b, i) != 0) {
                MajorsPicker_TrySendDown(arg0, (u16)id);
            } else {
                MajorsPicker_TryCallUp(arg0, (u16)id);
            }
        }
    }
    ((u8 *)arg0)[0x1B80] = 0;
    MajorsPicker_CallUpMissing(arg0, 1, 1);
    MajorsPicker_SendDownUntilLimit(arg0, (void *)1, (void *)1);
    fn_1_595D7C(arg0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 PlayerSearch_DestroyFiltered(...);
extern "C" s32 Player_SetConditionCounter(...);
extern "C" s32 PlayerSearch_GetResultId(...);
extern "C" s32 PlayerSearch_ApplyFiltered(...);
extern "C" void PlayerSearch_SetPositionFilter(void *list, s32 kind);
extern "C" s32 PlayerSearch_ClearFilters(...);
extern "C" void PlayerSearch_FillFromTeam(void *, void *, void *, void *, s32, s32);
extern "C" s32 Roster_CountMajorsPitchers(...);
extern "C" s32 Roster_CountFitFielders(...);
extern "C" s32 PlayerSearch_CreateFiltered(...);
#pragma use_lmw_stmw on
class V595E70 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(s32, s32, s32);
};
extern "C" s32 Roster_CallUpMinimum(void *self) {
    u8 list[0x1AC0];
    s32 res; s8 a; s8 b;
    ((void (*)(void *))PlayerSearch_CreateFiltered)(list);
    res = 1;
    a = 9 - ((s32 (*)(void *))Roster_CountFitFielders)(self);
    b = 1 - ((s32 (*)(void *))Roster_CountMajorsPitchers)(self);
    if (a > 0) {
        res = 0;
        ((void (*)(void *, void *, s32, s32, s32, s32))PlayerSearch_FillFromTeam)(list, self, 7, 1, 1, 1);
        ((void (*)(void *))PlayerSearch_ClearFilters)(list);
        PlayerSearch_SetPositionFilter(list, 0xB);
        ((void (*)(void *))PlayerSearch_ApplyFiltered)(list);
        for (u32 i = 0; i < a; i++) {
            s32 id = ((s32 (*)(void *, u32))PlayerSearch_GetResultId)(list, i);
            ((V595E70 *)Season_GetMode())->v38((u16)id, 1, 0);
            ((void (*)(void *, s32, s32))Player_SetConditionCounter)(self, (u16)id, 0);
        }
    }
    if (b > 0) {
        res = 0;
        ((void (*)(void *, void *, s32, s32, s32, s32))PlayerSearch_FillFromTeam)(list, self, 8, 1, 1, 1);
        ((void (*)(void *))PlayerSearch_ClearFilters)(list);
        PlayerSearch_SetPositionFilter(list, 0);
        ((void (*)(void *))PlayerSearch_ApplyFiltered)(list);
        for (u32 i = 0; i < b; i++) {
            s32 id = ((s32 (*)(void *, u32))PlayerSearch_GetResultId)(list, i);
            ((V595E70 *)Season_GetMode())->v38((u16)id, 1, 0);
            ((void (*)(void *, s32, s32))Player_SetConditionCounter)(self, (u16)id, 0);
        }
    }
    ((void (*)(void *, s32))PlayerSearch_DestroyFiltered)(list, -1);
    return res;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
s32 MajorsPicker_IsImportant(void *arg0, s32 arg1) {
    s32 r = RosterPlan_GetImportance(RosterPlan_GetShared(), arg1);
    if (Roster_GetMajorsLimit() == 40) {
        return r >= 2;
    }
    return r >= 3;
}
#pragma dont_inline reset

s32 MajorsPicker_IsUnimportant(void *arg0, s32 arg1) {
    s32 r = RosterPlan_GetImportance(RosterPlan_GetShared(), arg1);
    if (Roster_GetMajorsLimit() == 40) {
        return r <= 1;
    }
    return r <= 2;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void PlayerList_SortByKey(void *list, s32 sort, s32 dir);
extern "C" void PlayerSearch_SetPositionFilter(void *list, s32 kind);
extern "C" void MajorsPicker_FillFromTeam(void *list, void *kind, void *arg);
extern "C" s32 MajorsPicker_ListCallUps(struct Obj596278 *list, s32 mode, u32 count, s32 arg3);
extern "C" s32 MajorsPicker_MoveListed(u8 *list, s32 mode, s32 count, s32 max, s32 arg4);
extern "C" s32 MajorsPicker_CallUp(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sort;
    s32 kind;
    u32 n;
    s32 total;
    s32 r;

    MajorsPicker_FillFromTeam(arg0, arg1 ? (void *)7 : (void *)8, 0);
    kind = 0;
    if (arg1) {
        kind = 0xB;
    }
    sort = 0x1A;
    if (arg1) {
        sort = 0x19;
    }
    ((Unk5960E4Obj *)arg0)->vf0C();
    PlayerSearch_SetPositionFilter(arg0, kind);
    n = ((Unk5960E4Obj *)arg0)->vf08();
    total = 0;
    if (n != 0) {
        PlayerList_SortByKey(arg0, sort, 0);
        if (n < arg2) {
            arg2 = n;
        }
        r = MajorsPicker_MoveListed((u8 *)arg0, 1, MajorsPicker_ListCallUps((struct Obj596278 *)arg0, 1, arg2, arg4), arg2, arg3);
        if (r == arg2) {
            return arg2;
        }
        total = r + MajorsPicker_MoveListed((u8 *)arg0, 1, MajorsPicker_ListCallUps((struct Obj596278 *)arg0, 2, arg2 - r, arg4), arg2, arg3);
        if (total == arg2) {
            return arg2;
        }
        total += MajorsPicker_MoveListed((u8 *)arg0, 1, MajorsPicker_ListCallUps((struct Obj596278 *)arg0, 1, arg2 - total, 0), arg2, arg3);
        if (total == arg2) {
            return arg2;
        }
    }
    return total;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void fn_1_86644(void *);
extern s32 fn_1_873A4(void *);
extern s32 List_AddPlayerId(void *, u16 *);
extern s32 PlayerRanking_GetPlayer(void *, s32);
extern s32 fn_1_591B18(s32);
s32 fn_1_59161C(s32);
s32 MajorsPicker_DeservesCallUp(void *, s32);
typedef struct Obj596278 { u8 pad0[0x1ADC]; u8 list[0x10]; } Obj596278;
extern s32 MajorsPicker_HasStayedEnough(void *, u32);
extern s32 MajorsPicker_DeservesSendDown(void *, s32);
extern s32 Roster_IsPlayerInMajors(u16);
extern u32 PlayerRanking_GetCount(void *);
#pragma use_lmw_stmw on
#pragma dont_inline on
s32 MajorsPicker_ListCallUps(Obj596278 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    u16 id = 0;
    u32 i;
    fn_1_86644(arg0->list);
    for (i = 0; i < arg2; i++) {
        id = PlayerRanking_GetPlayer(arg0, i);
        if (arg1 == 1) {
            if (MajorsPicker_IsUnimportant(arg0, id)) continue;
        } else {
            if (MajorsPicker_IsImportant(arg0, id)) continue;
        }
        if (fn_1_59161C(id)) {
            if (arg3) {
                if (MajorsPicker_DeservesCallUp(arg0, id)) {
                    List_AddPlayerId(arg0->list, &id);
                }
            } else if (fn_1_591B18(id)) {
                List_AddPlayerId(arg0->list, &id);
            }
        }
    }
    return fn_1_873A4(arg0->list);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" { void MajorsPicker_ListSendDowns(struct Obj596278 *, s32, u32, s32); s32 MajorsPicker_MoveListed(u8 *, s32, s32, s32, s32); }
class V596378 {
public:
    virtual s32 v08();
    virtual void v0C();
};
typedef s32 (*G596378)(void *, s32, s32, s32);
typedef s32 (*H596378)(void *, s32, s32, s32, void *);
extern "C" s32 MajorsPicker_SendDown(void *self, s32 flag, s32 count, void *y) {
    s32 sum;
    s32 k;
    s32 total;
    s32 ok;
    MajorsPicker_FillFromTeam(self, flag ? (void *)4 : (void *)5, (void *)1);
    k = 0;
    if (flag) k = 0xB;
    sum = 0x1A;
    if (flag) sum = 0x19;
    ((V596378 *)self)->v0C();
    PlayerSearch_SetPositionFilter(self, k);
    ok = ((V596378 *)self)->v08();
    total = 0;
    if (ok) {
        PlayerList_SortByKey(self, sum, 1);
        total = ((H596378)MajorsPicker_MoveListed)(self, 2, ((G596378)MajorsPicker_ListSendDowns)(self, 2, count, 1), count, y);
        if (total == count) return count;
        total += ((H596378)MajorsPicker_MoveListed)(self, 2, ((G596378)MajorsPicker_ListSendDowns)(self, 1, count - total, 1), count, y);
        if (total == count) return count;
        total += ((H596378)MajorsPicker_MoveListed)(self, 2, ((G596378)MajorsPicker_ListSendDowns)(self, 2, count - total, 0), count, y);
        if (total == count) return count;
        total += ((H596378)MajorsPicker_MoveListed)(self, 2, ((G596378)MajorsPicker_ListSendDowns)(self, 1, count - total, 0), count, y);
        if (total == count) return count;
    }
    return total;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void MajorsPicker_ListSendDowns(Obj596278 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    u16 id = 0;
    u32 i;
    fn_1_86644(arg0->list);
    for (i = 0; i < PlayerRanking_GetCount(arg0); i++) {
        id = PlayerRanking_GetPlayer(arg0, i);
        if (arg1 == 1) {
            if (MajorsPicker_IsUnimportant(arg0, id)) continue;
        } else {
            if (MajorsPicker_IsImportant(arg0, id)) continue;
        }
        if (Roster_IsPlayerInMajors(id)) {
            if (*(u8 *)((u8 *)arg0 + 0x1B80) == 0 || MajorsPicker_HasStayedEnough(arg0, id)) {
                if (Roster_IsPlayerInMajors(id) && arg3) {
                    if (MajorsPicker_DeservesSendDown(arg0, id)) {
                        List_AddPlayerId(arg0->list, &id);
                    }
                } else {
                    List_AddPlayerId(arg0->list, &id);
                }
            }
        }
        if (arg2 == fn_1_873A4(arg0->list)) break;
    }
    fn_1_873A4(arg0->list);
}

#pragma dont_inline reset
#pragma use_lmw_stmw reset

typedef struct It580 { void *node; void *list; } It580;
extern void IdList_Begin(It580 *, void *);
extern u16 *IdListIter_Get(It580 *);
extern void IdListIter_Next(It580 *);
extern void IdList_End(It580 *, void *);
extern s32 IdListIter_NotEqual(It580 *, It580 *);
extern s32 MajorsPicker_HasStayedEnough(void *, u32);
extern s32 MajorsPicker_DeservesSendDown(void *, s32);
extern s32 MajorsPicker_CallUpSubstitute(void *, s32);
s32 MajorsPicker_IsMajorsFull();
extern void PlayerSearch_FillFromTeam(void *, void *, void *, void *, s32, s32);
extern void PlayerSearch_FillFromLeagueModeTeam(void *, void *, void *, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 MajorsPicker_MoveListed(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    It580 it;
    It580 end;
    s32 i;
    RosterPlan_GetShared();
    if (arg2 >= arg3) {
        arg2 = arg3;
    }
    IdList_Begin(&it, arg0 + 0x1ADC);
    for (i = 0; (IdList_End(&end, arg0 + 0x1ADC), IdListIter_NotEqual(&it, &end)) && i < arg2; i++) {
        u16 *p = IdListIter_Get(&it);
        Season_GetMode()->vf38(*p, arg1, arg4);
        IdListIter_Next(&it);
    }
    return arg2;
}
#pragma use_lmw_stmw reset

extern "C" s32 fn_1_59161C(s32);
extern "C" s32 MajorsPicker_DeservesCallUp(void *, s32);
extern "C" s32 MajorsPicker_MakeRoomFor(void *, s32);
#pragma dont_inline on
extern "C" void MajorsPicker_TryCallUp(void *arg0, s32 arg1) {
    if (fn_1_59161C(arg1) && MajorsPicker_IsImportant(arg0, arg1) && MajorsPicker_DeservesCallUp(arg0, arg1)) {
        if (MajorsPicker_IsMajorsFull(arg0)) {
            if (MajorsPicker_MakeRoomFor(arg0, arg1)) {
                Season_GetMode()->vf38(arg1, 1, 1);
            }
        } else {
            Season_GetMode()->vf38(arg1, 1, 1);
        }
    }
}
#pragma dont_inline reset
extern "C" s32 MajorsPicker_SendDown(void *self, s32 flag, s32 count, void *y);
extern "C" s32 MajorsPicker_FindPitcherToSendDown(void *self, s32 x, s32 flag);
extern "C" s32 MajorsPicker_FindFielderToSendDown(void *self, s32 x, s32 flag);
extern "C" s32 PlayerTable_IsPitcher(...);
extern "C" s32 PlayerTable_IsFielder(...);
extern "C" s32 RosterPlan_HasTooManyMajorsPitchers(...);
extern "C" s32 RosterPlan_HasTooManyMajorsFielders(...);
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
class V596804 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(s32, s32, s32);
};
extern "C" s32 MajorsPicker_MakeRoomFor(void *self, s32 x) {
    void *obj = RosterPlan_GetShared();
    s32 kind = 9;
    s32 res = 0;
    if (((s32 (*)(void *))RosterPlan_HasTooManyMajorsFielders)(obj)) {
        kind = 4;
    } else if (((s32 (*)(void *))RosterPlan_HasTooManyMajorsPitchers)(obj)) {
        kind = 5;
    }
    if (kind == 9) {
        s32 c = ((s32 (*)(s32))PlayerTable_IsFielder)(x); kind = 5; if (c) kind = 4;
    }
    if ((((s32 (*)(s32))PlayerTable_IsFielder)(x) && kind == 4) || (((s32 (*)(s32))PlayerTable_IsPitcher)(x) && kind == 5)) {
        ((void (*)(void *, s32, s32))MajorsPicker_FillFromTeam)(self, kind, 1);
        if (kind == 4) {
            kind = ((s32 (*)(void *, s32, s32))MajorsPicker_FindFielderToSendDown)(self, x, 1);
            if ((u16)kind == 0) kind = ((s32 (*)(void *, s32, s32))MajorsPicker_FindFielderToSendDown)(self, x, 0);
        } else {
            kind = ((s32 (*)(void *, s32, s32))MajorsPicker_FindPitcherToSendDown)(self, x, 1);
            if ((u16)kind == 0) kind = ((s32 (*)(void *, s32, s32))MajorsPicker_FindPitcherToSendDown)(self, x, 0);
        }
        if ((u16)kind != 0) {
            ((V596804 *)Season_GetMode())->v38((u16)kind, 2, 1);
            res = 1;
        }
    } else {
        if (((s32 (*)(void *, s32, s32, s32))MajorsPicker_SendDown)(self, kind == 4, 1, 1)) {
            res = 1;
        }
    }
    return res;
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
extern "C" s32 PlayerScoreList_Destroy(...);
extern "C" s32 PlayerScoreList_GetEntry(...);
extern "C" s32 PlayerScoreEntry_GetPlayerId(...);
extern "C" s32 PlayerRanking_SetPlayers(...);
extern "C" s32 PlayerScoreList_GetCount(...);
extern "C" s32 PlayerScoreList_IsEmpty(...);
extern "C" void PlayerScoreEntry_Init(void *arg0, s16 arg1, void *arg2);
extern "C" s32 PlayerScoreList_Add(...);
extern "C" s32 PlayerSearch_GetResultId(...);
extern "C" s32 Position_GetNextSubstitute(...);
extern "C" s32 MajorsPicker_GetSearchPosition(void *arg0, s16 arg1, s32 arg2);
extern "C" s32 PlayerScoreList_Create(...);
#pragma use_lmw_stmw on
class V596990 {
public:
    virtual s32 v08();
    virtual void v0C();
};
extern "C" s32 MajorsPicker_FindFielderToSendDown(void *self, s32 x, s32 flag) {
    u8 list[0x528];
    s32 res;
    s32 n;
    u32 i;
    s32 id;
    s32 k;
    res = 0;
    ((void (*)(void *))PlayerScoreList_Create)(list);
    for (id = ((s32 (*)(void *, s32, s32))MajorsPicker_GetSearchPosition)(self, x, 0); id != 0xE; id = ((s32 (*)(s32))Position_GetNextSubstitute)(id)) {
        ((V596990 *)self)->v0C();
        PlayerSearch_SetPositionFilter(self, id);
        n = ((V596990 *)self)->v08();
        if (n) {
            for (i = 0; i < n; i++) {
                id = ((s32 (*)(void *, u32))PlayerSearch_GetResultId)(self, i);
                if (((s32 (*)(void *, u32))MajorsPicker_HasStayedEnough)(self, (u16)id) && ((s32 (*)(void *, s32))MajorsPicker_IsUnimportant)(self, (u16)id)) {
                    if (flag) {
                        if (((s32 (*)(void *, s32))MajorsPicker_DeservesSendDown)(self, (u16)id)) {
                            u8 a[0x14];
                            ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(a, (u16)id, 0));
                        }
                    } else {
                        u8 b[0x14];
                        ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(b, (u16)id, 0));
                    }
                }
            }
            if (!((s32 (*)(void *))PlayerScoreList_IsEmpty)(list)) {
                if (((u32 (*)(void *))PlayerScoreList_GetCount)(list) > 1) {
                    ((void (*)(void *, void *))PlayerRanking_SetPlayers)(self, list);
                    PlayerList_SortByKey(self, 0x19, 1);
                    res = PlayerRanking_GetPlayer(self, 0);
                } else {
                    res = ((s32 (*)(void *))PlayerScoreEntry_GetPlayerId)(((void *(*)(void *, s32))PlayerScoreList_GetEntry)(list, 0));
                }
                break;
            }
            break;
        }
    }
    ((void (*)(void *, s32))PlayerScoreList_Destroy)(list, -1);
    return res;
}
#pragma use_lmw_stmw reset
extern "C" s32 PlayerScoreList_Destroy(...);
extern "C" s32 PlayerRanking_SetPlayers(...);
extern "C" s32 PlayerScoreList_IsEmpty(...);
extern "C" void PlayerScoreEntry_Init(void *arg0, s16 arg1, void *arg2);
extern "C" s32 PlayerScoreList_Add(...);
extern "C" s32 PlayerSearch_GetResultId(...);
extern "C" void MajorsPicker_FilterByPitcherRoleLoosely(Unk5975BCObj *arg0, s16 arg1, s32 arg2);
extern "C" void MajorsPicker_FilterByPitcherRole(Unk5975BCObj *arg0, s16 arg1, s32 arg2);
extern "C" s32 PlayerScoreList_Create(...);
#pragma use_lmw_stmw on
class V596B54 {
public:
    virtual s32 v08();
    virtual void v0C();
};
extern "C" s32 MajorsPicker_FindPitcherToSendDown(void *self, s32 x, s32 flag) {
    u8 list[0x528];
    s32 res;
    s32 n;
    u32 i;
    s32 id;
    res = 0;
    ((void (*)(void *))PlayerScoreList_Create)(list);
    ((void (*)(void *, s32, s32))MajorsPicker_FilterByPitcherRole)(self, x, 0);
    n = ((V596B54 *)self)->v08();
    if (!n) {
        ((void (*)(void *, s32, s32))MajorsPicker_FilterByPitcherRoleLoosely)(self, x, 0);
        n = ((V596B54 *)self)->v08();
        if (!n) {
            ((V596B54 *)self)->v0C();
            PlayerSearch_SetPositionFilter(self, 0);
            n = ((V596B54 *)self)->v08();
        }
    }
    if (n) {
            for (i = 0; i < n; i++) {
                id = ((s32 (*)(void *, u32))PlayerSearch_GetResultId)(self, i);
                if (((s32 (*)(void *, u32))MajorsPicker_HasStayedEnough)(self, (u16)id) && ((s32 (*)(void *, s32))MajorsPicker_IsUnimportant)(self, (u16)id)) {
                    if (flag) {
                        if (((s32 (*)(void *, s32))MajorsPicker_DeservesSendDown)(self, (u16)id)) {
                            u8 a[0x14];
                            ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(a, (u16)id, 0));
                        }
                    } else {
                        u8 b[0x14];
                        ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(b, (u16)id, 0));
                    }
                }
            }
        if (((s32 (*)(void *))PlayerScoreList_IsEmpty)(list)) {
            res = 0;
        } else {
            ((void (*)(void *, void *))PlayerRanking_SetPlayers)(self, list);
            res = PlayerRanking_GetPlayer(self, 0);
        }
    }
    ((void (*)(void *, s32))PlayerScoreList_Destroy)(list, -1);
    return res;
}
#pragma use_lmw_stmw reset




extern "C" void MajorsPicker_TrySendDown(void *arg0, s32 arg1) {
    if (MajorsPicker_HasStayedEnough(arg0, arg1) && MajorsPicker_DeservesSendDown(arg0, arg1) && MajorsPicker_IsMajorsFull(arg0) && MajorsPicker_CallUpSubstitute(arg0, arg1)) {
        Season_GetMode()->vf38(arg1, 2, 1);
    }
}
extern "C" s32 MajorsPicker_FindPitcherToCallUp(void *self, s32 x, s32 flag);
extern "C" s32 MajorsPicker_FindFielderToCallUp(void *self, s32 x, s32 flag);
extern "C" s32 PlayerTable_IsPitcher(...);
extern "C" s32 PlayerTable_IsFielder(...);
extern "C" s32 RosterPlan_HasTooManyMajorsPitchers(...);
extern "C" s32 RosterPlan_HasTooManyMajorsFielders(...);
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
class V596DB0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(s32, s32, s32);
};
extern "C" s32 MajorsPicker_CallUpSubstitute(void *self, s32 x) {
    void *obj = RosterPlan_GetShared();
    s32 kind = 9;
    s32 res = 0;
    if (((s32 (*)(void *))RosterPlan_HasTooManyMajorsFielders)(obj)) {
        kind = 8;
    } else if (((s32 (*)(void *))RosterPlan_HasTooManyMajorsPitchers)(obj)) {
        kind = 7;
    }
    if (kind == 9) {
        s32 c = ((s32 (*)(s32))PlayerTable_IsFielder)(x);
        kind = 8;
        if (c) kind = 7;
    }
    if ((((s32 (*)(s32))PlayerTable_IsFielder)(x) && kind == 7) || (((s32 (*)(s32))PlayerTable_IsPitcher)(x) && kind == 8)) {
        ((void (*)(void *, s32, s32))MajorsPicker_FillFromTeam)(self, kind, 0);
        if (kind == 7) {
            kind = ((s32 (*)(void *, s32, s32))MajorsPicker_FindFielderToCallUp)(self, x, 1);
            if ((u16)kind == 0) kind = ((s32 (*)(void *, s32, s32))MajorsPicker_FindFielderToCallUp)(self, x, 0);
        } else {
            kind = ((s32 (*)(void *, s32, s32))MajorsPicker_FindPitcherToCallUp)(self, x, 1);
            if ((u16)kind == 0) kind = ((s32 (*)(void *, s32, s32))MajorsPicker_FindPitcherToCallUp)(self, x, 0);
        }
        if ((u16)kind != 0) {
            ((V596DB0 *)Season_GetMode())->v38((u16)kind, 1, 1);
            res = 1;
        }
    } else {
        if (MajorsPicker_CallUp(self, kind == 7, 1, 1, !fn_1_591B18(x))) {
            res = 1;
        }
    }
    return res;
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
extern "C" s32 PlayerScoreList_GetEntry(...);
extern "C" s32 PlayerScoreEntry_GetPlayerId(...);
extern "C" s32 PlayerRanking_SetPlayers(...);
extern "C" s32 PlayerScoreList_GetCount(...);
extern "C" s32 PlayerScoreList_Destroy(...);
extern "C" s32 PlayerScoreList_IsEmpty(...);
extern "C" void PlayerScoreEntry_Init(void *arg0, s16 arg1, void *arg2);
extern "C" s32 PlayerScoreList_Add(...);
extern "C" s32 PlayerSearch_GetResultId(...);
extern "C" s32 Position_GetNextSubstitute(...);
extern "C" s32 MajorsPicker_GetSearchPosition(void *arg0, s16 arg1, s32 arg2);
extern "C" s32 PlayerScoreList_Create(...);
#pragma use_lmw_stmw on
class V596F4C {
public:
    virtual s32 v08();
    virtual void v0C();
};
extern "C" s32 MajorsPicker_FindFielderToCallUp(void *self, s32 x, s32 flag) {
    u8 list[0x528];
    s32 res;
    s32 n;
    u32 i;
    s32 id;
    s32 k;
    res = 0;
    ((void (*)(void *))PlayerScoreList_Create)(list);
    for (k = ((s32 (*)(void *, s32, s32))MajorsPicker_GetSearchPosition)(self, x, 1); k != 0xE; k = ((s32 (*)(s32))Position_GetNextSubstitute)(k)) {
        ((V596F4C *)self)->v0C();
        PlayerSearch_SetPositionFilter(self, k);
        n = ((V596F4C *)self)->v08();
        if (n) {
            for (i = 0; i < n; i++) {
                id = ((s32 (*)(void *, u32))PlayerSearch_GetResultId)(self, i);
                if (fn_1_59161C((u16)id)) {
                    if (flag) {
                        if (((s32 (*)(void *, s32))MajorsPicker_DeservesCallUp)(self, (u16)id)) {
                            u8 a[0x14];
                            ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(a, (u16)id, 0));
                        }
                    } else if (fn_1_591B18((u16)id)) {
                        u8 b[0x14];
                        ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(b, (u16)id, 0));
                    }
                }
            }
            if (((s32 (*)(void *))PlayerScoreList_IsEmpty)(list)) {
                ((void (*)(void *, s32))PlayerScoreList_Destroy)(list, -1);
                return 0;
            }
            if (((u32 (*)(void *))PlayerScoreList_GetCount)(list) > 1) {
                ((void (*)(void *, void *))PlayerRanking_SetPlayers)(self, list);
                PlayerList_SortByKey(self, 0x19, 0);
                res = PlayerRanking_GetPlayer(self, 0);
            } else {
                res = ((s32 (*)(void *))PlayerScoreEntry_GetPlayerId)(((void *(*)(void *, s32))PlayerScoreList_GetEntry)(list, 0));
            }
            break;
        }
    }
    ((void (*)(void *, s32))PlayerScoreList_Destroy)(list, -1);
    return res;
}
#pragma use_lmw_stmw reset
extern "C" s32 PlayerScoreList_GetEntry(...);
extern "C" s32 PlayerScoreEntry_GetPlayerId(...);
extern "C" s32 PlayerRanking_SetPlayers(...);
extern "C" s32 PlayerScoreList_GetCount(...);
extern "C" s32 PlayerScoreList_Destroy(...);
extern "C" s32 PlayerScoreList_IsEmpty(...);
extern "C" void PlayerScoreEntry_Init(void *arg0, s16 arg1, void *arg2);
extern "C" s32 PlayerScoreList_Add(...);
extern "C" s32 PlayerSearch_GetResultId(...);
extern "C" void MajorsPicker_FilterByPitcherRoleLoosely(Unk5975BCObj *arg0, s16 arg1, s32 arg2);
extern "C" void MajorsPicker_FilterByPitcherRole(Unk5975BCObj *arg0, s16 arg1, s32 arg2);
extern "C" s32 PlayerScoreList_Create(...);
#pragma use_lmw_stmw on
class V59711C {
public:
    virtual s32 v08();
    virtual void v0C();
};
extern "C" s32 MajorsPicker_FindPitcherToCallUp(void *self, s32 x, s32 flag) {
    u8 list[0x528];
    s32 res;
    s32 n;
    u32 i;
    s32 id;
    res = 0;
    ((void (*)(void *))PlayerScoreList_Create)(list);
    ((void (*)(void *, s32, s32))MajorsPicker_FilterByPitcherRole)(self, x, 1);
    n = ((V59711C *)self)->v08();
    if (!n) {
        ((void (*)(void *, s32, s32))MajorsPicker_FilterByPitcherRoleLoosely)(self, x, 1);
        n = ((V59711C *)self)->v08();
        if (!n) {
            ((V59711C *)self)->v0C();
            PlayerSearch_SetPositionFilter(self, 0);
            n = ((V59711C *)self)->v08();
        }
    }
    if (n) {
            for (i = 0; i < n; i++) {
                id = ((s32 (*)(void *, u32))PlayerSearch_GetResultId)(self, i);
                if (fn_1_59161C((u16)id)) {
                    if (flag) {
                        if (((s32 (*)(void *, s32))MajorsPicker_DeservesCallUp)(self, (u16)id)) {
                            u8 a[0x14];
                            ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(a, (u16)id, 0));
                        }
                    } else if (fn_1_591B18((u16)id)) {
                        u8 b[0x14];
                        ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(b, (u16)id, 0));
                    }
                }
            }
        if (((s32 (*)(void *))PlayerScoreList_IsEmpty)(list)) {
            ((void (*)(void *, s32))PlayerScoreList_Destroy)(list, -1);
            return 0;
        }
        if (((u32 (*)(void *))PlayerScoreList_GetCount)(list) > 1) {
            ((void (*)(void *, void *))PlayerRanking_SetPlayers)(self, list);
            PlayerList_SortByKey(self, 0x1A, 0);
            res = PlayerRanking_GetPlayer(self, 0);
        } else {
            res = ((s32 (*)(void *))PlayerScoreEntry_GetPlayerId)(((void *(*)(void *, s32))PlayerScoreList_GetEntry)(list, 0));
        }
    }
    ((void (*)(void *, s32))PlayerScoreList_Destroy)(list, -1);
    return res;
}
#pragma use_lmw_stmw reset




extern "C" int RosterPlan_GetRole(void *, s16);
extern "C" int RosterPlan_GetWholeTeamRole(void *, s16);
extern "C" s32 MajorsPicker_GetSearchPosition(void *arg0, s16 arg1, s32 arg2) {
    void *o = RosterPlan_GetShared();
    u32 t;
    s32 r;
    if (arg2 != 0) {
        t = RosterPlan_GetWholeTeamRole(o, arg1);
    } else {
        t = RosterPlan_GetRole(o, arg1);
    }
    r = 14;
    switch (t) {
    case 1:
    case 9: r = 1; break;
    case 2: r = 2; break;
    case 3: r = 3; break;
    case 4: r = 4; break;
    case 5: r = 5; break;
    case 6: r = 6; break;
    case 7: r = 7; break;
    case 8: r = 8; break;
    case 10: case 11: r = 9; break;
    case 12: case 13: r = 10; break;
    case 14: case 20: r = 11; break;
    }
    return r;
}

extern "C" void PlayerSearch_ExcludePitcherType(void *, s32);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
extern "C" void PlayerSearch_SetThrowingHandFilter(void *, s32);
extern "C" void PlayerSearch_SetPitcherType(void *, s32);
extern "C" void MajorsPicker_FilterByPitcherRole(Unk5975BCObj *arg0, s16 arg1, s32 arg2) {
    void *o = RosterPlan_GetShared();
    s32 t;
    if (arg2 != 0) {
        t = RosterPlan_GetWholeTeamRole(o, arg1);
    } else {
        t = RosterPlan_GetRole(o, arg1);
    }
    arg0->vf0C();
    switch (t) {
    case 15:
        PlayerSearch_SetPitcherType(arg0, 0);
        break;
    case 16:
        PlayerSearch_ExcludePitcherType(arg0, 2);
        break;
    case 17:
        PlayerSearch_SetPitcherType(arg0, 1);
        break;
    case 18:
        PlayerSearch_SetPitcherType(arg0, 1);
        PlayerSearch_SetThrowingHandFilter(arg0, 1);
        break;
    case 19:
        PlayerSearch_SetPitcherType(arg0, 2);
        break;
    }
}

extern "C" void MajorsPicker_FilterByPitcherRoleLoosely(Unk5975BCObj *arg0, s16 arg1, s32 arg2) {
    void *o = RosterPlan_GetShared();
    s32 t;
    if (arg2 != 0) {
        t = RosterPlan_GetWholeTeamRole(o, arg1);
    } else {
        t = RosterPlan_GetRole(o, arg1);
    }
    arg0->vf0C();
    switch (t) {
    case 15:
        PlayerSearch_ExcludePitcherType(arg0, 2);
        break;
    case 16:
    case 17:
    case 19:
        PlayerSearch_SetPositionFilter(arg0, 0);
        break;
    case 18:
        PlayerSearch_SetThrowingHandFilter(arg0, 1);
        break;
    }
}

extern "C" void MajorsPicker_FillFromTeam(void *arg0, void *arg1, void *arg2) {
    void *b;
    RosterPlan_GetShared();
    b = RosterPlan_GetTeam();
    if (PlayerFilter_Get()->vf0C()) {
        PlayerSearch_FillFromTeam(arg0, b, arg1, arg2, 1, 1);
    } else {
        PlayerSearch_FillFromLeagueModeTeam(arg0, b, arg1, arg2);
    }
}
#pragma cplusplus reset

extern s32 MajorsPicker_IsDecisiveTime(void);
extern s32 Player_GetCondition(s32);
extern s32 Player_IsFitToPlay(s32);
extern s32 fn_1_571A68(s32);
extern s32 Player_GetEnergyBonus(s32);
extern s32 gCallUpConditionBonus[6];
extern s32 gCallUpNeed[18];

s32 MajorsPicker_DeservesCallUp(void *arg0, s32 arg1) {
    s32 a;
    s32 b;
    a = RosterPlan_GetImportance(RosterPlan_GetShared(), arg1);
    b = Player_GetCondition(arg1);
    if (((s32 (*)(void *))MajorsPicker_IsDecisiveTime)(arg0) != 0) {
        return MajorsPicker_IsImportant(arg0, arg1);
    }
    if (fn_1_571A68(arg1) != 0) {
        return 1;
    }
    if (Player_IsFitToPlay(arg1) != 0) {
        return gCallUpConditionBonus[b] + Player_GetEnergyBonus(arg1) >= gCallUpNeed[a];
    }
    return 0;
}

#pragma use_lmw_stmw on
extern s32 RosterPlan_IsOnlyChoice(void *, s32);
extern u32 *Player_GetConditionData(s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
s32 MajorsPicker_DeservesSendDown(void *arg0, s32 arg1) {
    void *obj;
    s32 a;
    s32 b;
    s32 total;

    obj = RosterPlan_GetShared();
    a = RosterPlan_GetImportance(obj, arg1);
    b = Player_GetCondition(arg1);
    if (fn_1_571A68(arg1) != 0) {
        return 0;
    }
    if (RosterPlan_IsOnlyChoice(obj, arg1) != 0) {
        return 0;
    }
    if (fn_1_591B18(arg1) != 0) {
        if (((*Player_GetConditionData(arg1) >> 16) & 0xFF) >= sNeed3BFB8[a]) {
            return 1;
        }
    }
    if (((s32 (*)(void *))MajorsPicker_IsDecisiveTime)(arg0) != 0) {
        return MajorsPicker_IsUnimportant(arg0, arg1);
    }
    if (Player_IsFitToPlay(arg1) != 0) {
        total = sBonus3BFD0[b] + Player_GetEnergyBonus(arg1);
        return total <= sMax3C000[a] && b >= sMin3C018[a];
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

s32 MajorsPicker_IsMajorsFull(void) {
    void *a = RosterPlan_GetShared();
    void *b = RosterPlan_GetTeam();
    u32 n = RosterPlan_CountPlayers(a);
    u32 count = 0;
    u32 i;
    for (i = 0; i < n; i++) {
        if (Roster_IsIndexInMajors(b, i) != 0 && ++count == Roster_GetMajorsLimit()) {
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 TeamNews_GetLevelMoveCount(s32);
extern "C" u8 *TeamNews_GetLevelMove(s32, s32);
extern "C" s32 Season_GetDateOf(s32, s32, s32);
extern "C" s32 Season_GetToday(void);
extern "C" s32 League_GetDay(void);
extern "C" s32 MajorsPicker_HasStayedEnough(void *arg0, u32 arg1) {
    void *list = Season_GetMode()->vf24(arg1);
    u32 n = TeamNews_GetLevelMoveCount((s32)list);
    u32 i;
    if (n != 0) {
        for (i = 0; i < n; i++) {
            u8 *e = TeamNews_GetLevelMove((s32)list, i);
            if (*(u16 *)(e + 0x1E) == arg1 && e[0x23] == 0) {
                if (PlayerFilter_Get()->vf0C()) {
                    return Season_GetToday() >= Season_GetDateOf(Season_GetCalendar(), e[0x21], e[0x22]) + 5;
                } else {
                    return League_GetDay() >= e[0x22] + 5;
                }
            }
        }
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u32 RosterPlan_CountMajors(void *);
extern s32 RosterPlan_HasEnoughMajorsFielders(void *);
extern s32 RosterPlan_HasEnoughMajorsPitchers(void *);
extern s32 RosterPlan_CountExtraMajorsFielders(void *);
extern s32 RosterPlan_CountExtraMajorsPitchers(void *);
extern s32 MajorsPicker_SendDown(void *self, s32 flag, s32 count, void *y);
extern void PlayerSearch_ClearExcludedPlayers(void *);
#pragma dont_inline on
u32 MajorsPicker_GetLimit(void *arg0) {
    return Roster_GetMajorsLimit();
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 RosterPlan_CountMajorsPitchers(...);
extern "C" s32 RosterPlan_CountMajorsFielders(...);
class V597A30 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(s32, s32, void *);
};
extern "C" s32 MajorsPicker_MovePlayer(void *self, s32 x, s32 mode, void *y) {
    void *obj = RosterPlan_GetShared();
    s32 res = 0;
    s32 none = !((s32 (*)(s32))PlayerTable_IsPitcher)(x);
    s32 kind;
    s32 m = mode;
    { s32 c = ((s32 (*)(s32))Roster_IsPlayerInMajors)(x); kind = 2; if (c) kind = 1; }
    if (m == 0 && kind == 1) return 0;
    if (m == 1 && kind == 2) return 0;
    if (m == 0) {
        m = 0;
        if ((s32)(MajorsPicker_GetLimit(self) - RosterPlan_CountMajors(obj)) > 0) {
            m = 1;
        } else if (((s32 (*)(void *, s32, s32, void *))MajorsPicker_SendDown)(self, none, 1, y) == 1) {
            m = 1;
        }
        if (m) {
            ((V597A30 *)Season_GetMode())->v38(x, 1, y);
            res = 1;
        }
    } else if (m == 1) {
        s32 k = 0;
        if (none) {
            if (((s32 (*)(void *))RosterPlan_CountMajorsFielders)(obj) > 9) k = 1;
        } else if (((s32 (*)(void *))RosterPlan_CountMajorsPitchers)(obj) > 1) {
            k = 1;
        }
        if (k) {
            ((V597A30 *)Season_GetMode())->v38(x, 2, y);
            res = 1;
        }
    }
    return res;
}
#pragma cplusplus reset


#pragma dont_inline on
void MajorsPicker_SendDownExtra(void *arg0, void *arg1, void *arg2) {
    void *a = RosterPlan_GetShared();
    u32 n = RosterPlan_CountMajors(a);
    if ((s32)(n - MajorsPicker_GetLimit(arg0)) > 0) {
        if (RosterPlan_HasEnoughMajorsFielders(a) != 0) {
            MajorsPicker_SendDown(arg0, 1, RosterPlan_CountExtraMajorsFielders(a), arg1);
        }
        if (RosterPlan_HasEnoughMajorsPitchers(a) != 0) {
            MajorsPicker_SendDown(arg0, 0, RosterPlan_CountExtraMajorsPitchers(a), arg1);
        }
    }
}
#pragma dont_inline reset

void MajorsPicker_SendDownUntilLimit(void *arg0, void *arg1, void *arg2) {
    MajorsPicker_SendDownExtra(arg0, arg1, arg2);
    if ((s32)(RosterPlan_CountMajors(RosterPlan_GetShared()) - MajorsPicker_GetLimit(arg0)) > 0) {
        PlayerSearch_ClearExcludedPlayers(arg0);
        MajorsPicker_SendDownExtra(arg0, arg1, arg2);
        PlayerSearch_ExcludeLifePlayer(arg0);
    }
}

extern s32 RosterPlan_CountMissingMajorsFielders(void *);
extern s32 RosterPlan_CountMissingMajorsPitchers(void *);
extern s32 MajorsPicker_CallUp(void *, s32, s32, s32, s32);
#pragma use_lmw_stmw on
void MajorsPicker_CallUpMissing(void *arg0, s32 arg1, s32 arg2) {
    void *obj = RosterPlan_GetShared();
    s32 need;
    s32 count;
    s32 rest;
    if ((s32)RosterPlan_CountMajors(obj) < (s32)MajorsPicker_GetLimit(arg0)) {
        need = MajorsPicker_GetLimit(arg0) - RosterPlan_CountMajors(obj);
        if (RosterPlan_HasEnoughMajorsFielders(obj) == 0) {
            count = RosterPlan_CountMissingMajorsFielders(obj);
            if (need < count) {
                count = need;
            }
            rest = MajorsPicker_CallUp(arg0, 1, count, arg1, arg2);
            if (rest < count) {
                rest = count - rest;
                MajorsPicker_CallUp(arg0, 0, rest, arg1, arg2);
            }
        }
        if (RosterPlan_HasEnoughMajorsPitchers(obj) == 0) {
            count = RosterPlan_CountMissingMajorsPitchers(obj);
            if (need < count) {
                count = need;
            }
            rest = MajorsPicker_CallUp(arg0, 0, count, arg1, arg2);
            if (rest < count) {
                rest = count - rest;
                MajorsPicker_CallUp(arg0, 1, rest, arg1, arg2);
            }
        }
    }
}
#pragma use_lmw_stmw reset

s32 MajorsPicker_IsDecisiveTime(void) {
    if (Match_IsLeagueMode() != 0) {
        return 0;
    }
    if (Season_IsPostseason(Season_GetCalendar()) != 0) {
        return 1;
    }
    if (Season_IsMonth(Season_GetCalendar(), 9) != 0 && Season_GetDayOfMonth(Season_GetCalendar()) >= 0x14) {
        RosterPlan_GetShared();
        if (Postseason_IsQualified(RosterPlan_GetTeam()) != 0) {
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus on
extern "C" void *PlayerSearchResultList_New(void *arg0, void *arg1) {
    Unk59DE14Obj *p;
    void *obj = Memory_New(0x1110);
    if (obj != 0) {
        obj = PlayerSearchResultList_Create((u8 *)obj);
    }
    p = (Unk59DE14Obj *)obj;
    if (p != 0) {
        p = (Unk59DE14Obj *)Task_Start(p, arg0, -1);
        if (p != 0) {
            p->vf40(arg1);
        }
    }
    return p;
}
#pragma cplusplus reset
