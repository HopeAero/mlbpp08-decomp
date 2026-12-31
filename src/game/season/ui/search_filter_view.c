/* Functions from 0x00595D28 to 0x0059F960 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* .rodata 0x3BFB8..0x3C030: per-level thresholds and bonuses (start of this file's .rodata) */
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
extern void *lbl_1_data_14D498[];
extern void *lbl_1_data_14D4A4[];
extern void *lbl_1_data_14D458[];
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

class Unk5994ECObj {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C();
};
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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void MajorsPicker_TryCallUp(void *, s32);
#pragma use_lmw_stmw on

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

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void PlayerList_SortByKey(void *list, s32 sort, s32 dir);
extern "C" void PlayerSearch_SetPositionFilter(void *list, s32 kind);
extern "C" void MajorsPicker_FillFromTeam(void *list, void *kind, void *arg);
extern "C" s32 MajorsPicker_ListCallUps(struct Obj596278 *list, s32 mode, u32 count, s32 arg3);
extern "C" s32 MajorsPicker_MoveListed(u8 *list, s32 mode, s32 count, s32 max, s32 arg4);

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

#pragma use_lmw_stmw reset

extern "C" s32 fn_1_59161C(s32);
extern "C" s32 MajorsPicker_DeservesCallUp(void *, s32);
extern "C" s32 MajorsPicker_MakeRoomFor(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset
extern "C" void MajorsPicker_SendDown(void *, s32, s32, void *);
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

#pragma use_lmw_stmw reset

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

#pragma use_lmw_stmw reset




extern "C" int RosterPlan_GetRole(void *, s16);
extern "C" int RosterPlan_GetWholeTeamRole(void *, s16);

extern "C" void PlayerSearch_ExcludePitcherType(void *, s32);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
extern "C" void PlayerSearch_SetThrowingHandFilter(void *, s32);
extern "C" void PlayerSearch_SetPitcherType(void *, s32);

#pragma cplusplus reset

extern s32 MajorsPicker_IsDecisiveTime(void);
extern s32 Player_GetCondition(s32);
extern s32 Player_IsFitToPlay(s32);
extern s32 fn_1_571A68(s32);
extern s32 Player_GetEnergyBonus(s32);
extern s32 gCallUpConditionBonus[6];
extern s32 gCallUpNeed[18];

#pragma use_lmw_stmw on
extern s32 RosterPlan_IsOnlyChoice(void *, s32);
extern u32 *Player_GetConditionData(s32);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 TeamNews_GetLevelMoveCount(s32);
extern "C" u8 *TeamNews_GetLevelMove(s32, s32);
extern "C" s32 Season_GetDateOf(s32, s32, s32);
extern "C" s32 Season_GetToday(void);
extern "C" s32 League_GetDay(void);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u32 RosterPlan_CountMajors(void *);
extern s32 RosterPlan_HasEnoughMajorsFielders(void *);
extern s32 RosterPlan_HasEnoughMajorsPitchers(void *);
extern s32 RosterPlan_CountExtraMajorsFielders(void *);
extern s32 RosterPlan_CountExtraMajorsPitchers(void *);
extern void MajorsPicker_SendDown(void *, s32, s32, void *);
extern void PlayerSearch_ClearExcludedPlayers(void *);
#pragma dont_inline on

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

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

extern s32 RosterPlan_CountMissingMajorsFielders(void *);
extern s32 RosterPlan_CountMissingMajorsPitchers(void *);
extern s32 MajorsPicker_CallUp(void *, s32, s32, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

extern void StatsRowList_Destroy(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

int StatsListAttachment_Append();

extern void *StatsRowList_GetCursor(void *, s32);
extern void StatsRowList_Update(void *);
extern void *GridScrollList_GetColumnList(void *);
extern void SearchResultRow_ShowColumns(void *, u32, u32);
void ScrollRangeList_Last(void *arg0, void *arg1);

s32 Memory_NewInHeap(s32, s32);
void *StatsListAttachment_InitLinkHead(void *);
int StatsListAttachment_AddBlock(void *arg0);

u8 Roster_GetSlotLevel(void *arg0);

extern s32 Match_IsLeagueMode(void);
extern s32 Season_GetCalendar(void);
extern s32 Season_HasLargeRosters(s32);
extern void *ScrollListBase_Create(void *, void *);
extern u8 lbl_1_data_14D130[104];
void *PageScrollList_Create(void *arg0, void *arg1);

extern void *ScrollListBase_Destroy(void *, s32);
extern void Memory_Delete(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" s32 ScrollListBase_CountLines(void *, s32);

#pragma cplusplus reset

extern void* ScrollListBase_GetClipNode(void *);
extern void Pane_SetRect(void*, s32);

extern void ScrollListBase_ClearCustomSteps(void *);
extern void PageScrollList_SetEdgeFade(void *, s32);

extern void PageScrollList_SetTopIndex(void *, s32);
extern void PageScrollList_UpdateScrollBar(u8 *);
extern void ScrollBar_SetCount(void *, s32);
#pragma cplusplus on
extern "C" void PageScrollList_ResetToTop(Unk599498 *, s32);

#pragma cplusplus reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus on
extern "C" void PageScrollList_SetTopIndex(void *, s32);

#pragma opt_propagation off
extern "C" s32 PageScrollList_CalcScrollDistance(u8 *arg0, s32 arg1);
typedef struct { u8 pad[0x38]; u8 sub[0x6C]; s32 kind; u8 pad2[0x1D0 - 0xA8]; f32 x1; f32 x2; u8 pad3[8]; s32 cur; } Obj599B30;

#pragma opt_propagation reset

#pragma cplusplus on
extern "C" void PageScrollList_CullRowsByClip(u8 *);
extern "C" void PageScrollList_UpdateEdgeFade(u8 *);
extern "C" void PageScrollList_UpdateVisibleRows(u8 *, f32);
extern "C" s32 ScrollBar_IsAnimating(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int Input_IsHeld(void *, int);
extern "C" s32 ScrollListBase_MapDirection(u8 *, s32);
extern "C" s32 ScrollListBase_IsInputBlocked(u8 *);

#pragma cplusplus reset

void PageScrollList_UpdateInput(void *);
void ScrollListBase_UpdateBase(void *);
void ScrollListBase_UpdateHoldSpeed(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void UpdateTask_Create(void *);
extern void ListCursor_Create(void *);
extern void fn_1_D87DC(int *, int);
extern void fn_1_D8974(int *, int);
extern void ScrollStepList_Create(void *);
void *ScrollNodeList_Init(void *arg0);

#pragma cplusplus on
struct VDel595 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

extern void *ScrollListBase_GetLayerNodeConst(void *, int);

extern void *Slide_New(void);
extern void fn_1_D8AA4(void *, void *);
extern void *ScrollPageCounter_New(void *);
extern void fn_1_D890C(void *, void *);
extern void *fn_1_D88E0(void *);
#pragma cplusplus on
extern "C" void *Slide_New(void);
extern "C" void fn_1_D8AA4(void *, void *);
extern "C" void *ScrollPageCounter_New(void *);
extern "C" void fn_1_D890C(void *, void *);

#pragma cplusplus reset
extern f32 Pane_GetX(void *);
extern f32 Pane_GetY(void *);

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

extern void fn_1_3349F4(void *, f32);
extern const f32 lbl_1_rodata_3C170;
extern const f32 lbl_1_rodata_3C174;
extern void *SeasonLayout_GetMarkerHeightByPair(void *, void *);
extern void *SeasonLayout_GetMarkerWidthByPair(void *, void *);
extern void ScrollListBase_AddScrollBar(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
#pragma cplusplus reset
#pragma dont_inline reset

extern int fn_1_54592C();
extern int ScrollNodeList_IsEmpty(void *);
extern void Vec_Scale(void *, void *, f32);
extern void ScrollNodeList_Push(void);
#pragma cplusplus on
class Unk59A9C8Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(int);
};

#pragma cplusplus reset

#pragma fp_contract off
typedef struct { f32 x0, y0, x1, y1; } R59AAA0;
void Math_SetRect(void *, f32, f32, f32, f32);
void *ScrollNodeList_GetAt(void *, s32);
int ScrollNodeList_IsEmpty(void *);
void *ScrollListBase_GetClipNode(void *arg0);
void *ScrollListBase_GetContentNode(void *arg0);
s32 ScrollListBase_GetVisibleLines(u8 *arg0);
s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void *Pane_GetRect();

#pragma fp_contract reset

#pragma cplusplus on
struct Unk59AE7CCls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" void *fn_1_D88E0(void *);
extern "C" void ScrollPageCounter_SetPositions(void *, void *, void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern int fn_1_D8A80(void *);
extern void Pane_SetPos(void *, void *);

extern int fn_1_D8A88(void *);

extern void *ScrollListBase_GetLayerNode(void *, int);
extern void ListCursor_SetColumns(void *, s32);
extern s32 ScrollListBase_CountLines(void *, s32);
extern void fn_1_D88E8(void *);

extern void ListCursor_GetColumn(void *);
extern void ListCursor_GetRow(void *);

extern s32 ListCursor_CountRows(void *, s32);
extern s32 ListCursor_CountColumns(void *, s32);
extern void fn_1_32EB0(void *);
extern s32 Node_AddChild(void *);

extern void *ListCursor_GetPerLine(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveLeft(void *);

extern void ListCursor_MoveRight(void *);
extern void ListCursor_MoveDown(void *);

extern void ListCursor_MoveDown(void *);
extern void ListCursor_MoveRight(void *);

extern s32 ListCursor_GetCount(void *);
extern u32 lbl_1_data_14D198[];

#pragma dont_inline on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma dont_inline reset


extern void *ListCursor_GetIndex(void *);

extern void *ListCursor_GetPreviousIndex(void *);

#pragma dont_inline on
#pragma optimization_level 2

#pragma dont_inline reset
#pragma optimization_level reset

#pragma dont_inline reset

int ScrollStepList_GetSize(int *);

void ScrollStepListIter_Init(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on

#pragma dont_inline reset

extern void *ScrollStepList_FindEntry(void *, void *);
void *ScrollStepListIter_Deref();

void *ScrollStepList_At(void *a, void *b);
void *ScrollStepList_GetAt(void *arg0, void *arg1);

extern const f32 lbl_1_rodata_3C168;
extern const f32 lbl_1_rodata_3C16C;
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void *Vec_AddSelf(void *, void *);

#pragma dont_inline on

extern s32 Input_IsTeamRightPressed(s32);
extern s32 Input_IsTeamLeftPressed(s32);
extern s32 Input_IsGroupRightPressed(s32);
extern s32 Input_IsGroupLeftPressed(s32);
extern s32 Input_GetControllerType(s32);
extern s32 Engine_GetPad(void);
#pragma cplusplus on
class Unk59B6C4Pad {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(s32 arg0);
};
extern "C" Unk59B6C4Pad *PadManager_GetRemote(s32, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_140888[12];
void *ScrollNodeList_Create(void *);
void *ScrollNodeChunk_Create(void *);

#pragma cplusplus on
class Unk59BA30 {
public:
    virtual void vf08(int);
};

#pragma cplusplus reset

extern u32 lbl_1_data_140894[3];

extern void *lbl_1_data_14D4B0[];

#pragma cplusplus on

extern "C" void *SearchFilterView_New(void *arg0, void *arg1) {
    Unk59BC14 *p;
    void *obj = Memory_New(0x170);
    if (obj != 0) {
        obj = SearchFilterView_Create(obj);
    }
    p = (Unk59BC14 *)obj;
    if (p != 0) {
        p = p->vf20(arg0, -1);
        if (p != 0) {
            p->vf3C(arg1);
        }
    }
    return p;
}
#pragma cplusplus reset

void *SearchFilterView_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14D458);
    SearchFilterPictureList_Create((char *)arg0 + 0xE4);
    SearchFilterNumberList_Create((char *)arg0 + 0x11C);
    SearchFilterGradeList_Create((char *)arg0 + 0x144);
    *(s32 *)((char *)arg0 + 0x16C) = 0;
    return arg0;
}

void *SearchFilterPictureList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x34) = (u32)((u8 *)lbl_1_data_14D498);
    SearchFilterPictureList_Init(arg0);
    return arg0;
}

void *SearchFilterPictureList_DestroyBase(void *, int);
void *SearchFilterPictureList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchFilterPictureList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SearchFilterNumberList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x24) = (u32)((u8 *)lbl_1_data_14D4A4);
    SearchFilterNumberList_Init(arg0);
    return arg0;
}

void *SearchFilterNumberList_DestroyBase(void *, int);
void *SearchFilterNumberList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchFilterNumberList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SearchFilterGradeList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x24) = (u32)((u8 *)lbl_1_data_14D4B0);
    SearchFilterGradeList_Init(arg0);
    return arg0;
}

void *SearchFilterGradeList_DestroyBase(void *, int);
void *SearchFilterGradeList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchFilterGradeList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct Pair8_59BEC4 { s32 a, b; };
struct VObj59BEC4 {
    virtual ~VObj59BEC4();
};
struct Obj59BEC4 {
    void *vtbl;
    u8 pad4[0xE0];
    u8 mE4[0x38];
    u8 m11C[0x28];
    u8 m144[0x28];
    VObj59BEC4 *m16C;
};
extern "C" {
    int SearchFilterPictureListIter_NotEqual(void *, void *);
    int SearchFilterNumberListIter_NotEqual(void *, void *);
    int SearchFilterGradeListIter_NotEqual(void *, void *);
    void SearchFilterPictureList_Begin(void *, s32);
    void *SearchFilterPictureListIter_Get(void *);
    void SearchFilterPictureListIter_Next(s32 *);
    void SearchFilterPictureList_End(void *, int *);
    void SearchFilterNumberList_Begin(void *, s32);
    void *SearchFilterNumberListIter_Get(void *);
    void SearchFilterNumberListIter_Next(s32 *);
    void SearchFilterNumberList_End(void *, int *);
    void SearchFilterGradeList_Begin(void *, s32);
    void *SearchFilterGradeListIter_Get(void *);
    void SearchFilterGradeListIter_Next(s32 *);
    void SearchFilterGradeList_End(void *, int *);
    void *Pane_Destroy(void *, s32);
}
#pragma dont_inline on
extern "C" void *SearchFilterView_Destroy(Obj59BEC4 *arg0, s32 arg1) {
    Pair8_59BEC4 it1, it2, it3;
    Pair8_59BEC4 end1, end2, end3;

    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_14D458);
        if (arg0->m16C != 0) {
            delete arg0->m16C;
            arg0->m16C = 0;
        }

        SearchFilterPictureList_Begin(&it1, (s32)arg0->mE4);
        while (SearchFilterPictureList_End(&end1, (int *)arg0->mE4), SearchFilterPictureListIter_NotEqual(&it1, &end1)) {
            if (*(VObj59BEC4 **)SearchFilterPictureListIter_Get(&it1) != 0) {
                delete *(VObj59BEC4 **)SearchFilterPictureListIter_Get(&it1);
                *(VObj59BEC4 **)SearchFilterPictureListIter_Get(&it1) = 0;
            }
            SearchFilterPictureListIter_Next((s32 *)&it1);
        }

        SearchFilterNumberList_Begin(&it2, (s32)arg0->m11C);
        while (SearchFilterNumberList_End(&end2, (int *)arg0->m11C), SearchFilterNumberListIter_NotEqual(&it2, &end2)) {
            if (*(VObj59BEC4 **)SearchFilterNumberListIter_Get(&it2) != 0) {
                delete *(VObj59BEC4 **)SearchFilterNumberListIter_Get(&it2);
                *(VObj59BEC4 **)SearchFilterNumberListIter_Get(&it2) = 0;
            }
            SearchFilterNumberListIter_Next((s32 *)&it2);
        }

        SearchFilterGradeList_Begin(&it3, (s32)arg0->m144);
        while (SearchFilterGradeList_End(&end3, (int *)arg0->m144), SearchFilterGradeListIter_NotEqual(&it3, &end3)) {
            if (*(VObj59BEC4 **)SearchFilterGradeListIter_Get(&it3) != 0) {
                delete *(VObj59BEC4 **)SearchFilterGradeListIter_Get(&it3);
                *(VObj59BEC4 **)SearchFilterGradeListIter_Get(&it3) = 0;
            }
            SearchFilterGradeListIter_Next((s32 *)&it3);
        }

        SearchFilterGradeList_Destroy(arg0->m144, -1);
        SearchFilterNumberList_Destroy(arg0->m11C, -1);
        SearchFilterPictureList_Destroy(arg0->mE4, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

int SearchFilterGradeListIter_Equal(void *, void *);
int SearchFilterGradeListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchFilterGradeListIter_Equal(arg0, arg1);
}

int SearchFilterGradeListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

int SearchFilterNumberListIter_Equal(void *, void *);
int SearchFilterNumberListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchFilterNumberListIter_Equal(arg0, arg1);
}

int SearchFilterNumberListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

int SearchFilterPictureListIter_Equal(void *, void *);
int SearchFilterPictureListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchFilterPictureListIter_Equal(arg0, arg1);
}

int SearchFilterPictureListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void SearchFilterPictureList_Begin(void *arg0, s32 arg1) {
    SearchFilterPictureListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void SearchFilterPictureListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}
#pragma dont_inline reset

extern void *SearchFilterPictureList_GetAt(void *, void *);
void *SearchFilterPictureListIter_Get();
void *SearchFilterPictureListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return SearchFilterPictureList_GetAt(field, value);
}

void SearchFilterPictureListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void SearchFilterPictureList_End(void *arg0, int *arg1) {
    SearchFilterPictureListIter_Init(arg0, SearchFilterPictureList_GetSize(arg1), (s32)arg1);
}

int SearchFilterPictureList_GetCount(int *arg0);
int SearchFilterPictureList_GetSize(int *arg0);
int SearchFilterPictureList_GetSize(int *arg0) {
    return SearchFilterPictureList_GetCount(arg0);
}

void SearchFilterNumberList_Begin(void *arg0, s32 arg1) {
    SearchFilterNumberListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void SearchFilterNumberListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}
#pragma dont_inline reset

extern void *SearchFilterNumberList_GetAt(void *, void *);
void *SearchFilterNumberListIter_Get();
void *SearchFilterNumberListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return SearchFilterNumberList_GetAt(field, value);
}

void SearchFilterNumberListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int SearchFilterNumberList_GetSize(int *arg0);
int SearchFilterGradeList_GetSize(int *arg0);
void SearchFilterNumberList_End(void *arg0, int *arg1) {
    SearchFilterNumberListIter_Init(arg0, SearchFilterNumberList_GetSize(arg1), (s32)arg1);
}

int SearchFilterNumberList_GetSize(int *arg0) {
    return SearchFilterNumberList_GetCount(arg0);
}

void SearchFilterGradeListIter_Init(void *, s32, s32);
void SearchFilterGradeList_Begin(void *arg0, s32 arg1) {
    SearchFilterGradeListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void SearchFilterGradeListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}
#pragma dont_inline reset

extern void *SearchFilterGradeList_GetAt(void *, void *);
void *SearchFilterGradeListIter_Get();
void *SearchFilterGradeListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return SearchFilterGradeList_GetAt(field, value);
}

void SearchFilterGradeListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void SearchFilterGradeList_End(void *arg0, int *arg1) {
    SearchFilterGradeListIter_Init(arg0, SearchFilterGradeList_GetSize(arg1), (s32)arg1);
}

extern int SearchFilterGradeList_GetCount(int *);
int SearchFilterGradeList_GetSize(int *arg0) {
    return SearchFilterGradeList_GetCount(arg0);
}
/* text and place numbers of the pages, inside the layout file 0xAFC */
static s32 sEmptyText[1] = { 0x400037B4 };
static s32 sTitlePlaces[2] = { 0x40000274, 0x40000278 };
static s32 sTextPlaces[27] = {
    0x4000027C, 0x40000280, 0, 0x40000298, 0, 0, 0, 0x40000310,
    0x4000026C, 0x40000270, 0, 0x40000350, 0x40000354, 0x40000358, 0x400002D0, 0,
    0, 0, 0, 0, 0, 0, 0x4000035C, 0x40000360,
    0x40000364, 0x40000368, 0x4000036C
};
static s32 sPageTexts0[13] = {
    0x40003A38, 0x40003A80, 0x40003AC8, 0x40003B10, 0x40003B58, 0x40003BA0, 0x40003BE8, 0x40003C30,
    0x40003C78, 0x40003CC0, 0x40003D08, 0x40003D50, 0x40003D98
};
static s32 sPageTexts1[12] = {
    0x40003DE0, 0x40003E28, 0x40003E70, 0x40003EB8, 0x40003F48, 0x40003F00, 0x40004020, 0x40003FD8,
    0x40003F90, 0x40004068, 0x400040B0, 0x400040F8
};
static s32 sPageTexts3[2] = { 0x4000420C, 0x400041C4 };
static s32 sPageTexts7[2] = { 0x40004BF0, 0x40004C38 };
static s32 sPageTexts11[24] = {
    0x40004380, 0x400043C8, 0x40004410, 0x40004458, 0x400049F8, 0x40004A40, 0x40004608, 0x40004698,
    0x400046E0, 0x40004578, 0x400045C0, 0x40004848, 0x40004890, 0x400048D8, 0x40004920, 0x40004968,
    0x400049B0, 0x40004728, 0x40004770, 0x400047B8, 0x400044A0, 0x400044E8, 0x40004530, 0x40004800
};
static s32 sPageTexts13[4] = { 0x40004AD0, 0x40004B60, 0x40004BA8, 0x40004B18 };
static s32 sPageTexts14[3] = { 0x4000427C, 0x400042C4, 0x4000430C };
static s32 sPageTexts23[1] = { 0x4000376C };
static s32 sPageTexts22[1] = { 0x4000376C };
static s32 sPageTexts24[2] = { 0x40004D20, 0x40004D68 };
static s32 sPageTexts25[3] = { 0x40004DF8, 0x40004E40, 0x40004DB0 };
static s32 sPageTexts26[2] = { 0x40004E88, 0x40004ED0 };
static s32 *sPageTexts[27] = {
    sPageTexts0, sPageTexts1, 0, sPageTexts3, 0, 0, 0,
    sPageTexts7, 0, 0, 0, sPageTexts11, sPageTexts11, sPageTexts13,
    sPageTexts14, 0, 0, 0, 0, 0, 0,
    0, sPageTexts22, sPageTexts23, sPageTexts24, sPageTexts25, sPageTexts26
};
static const s32 sNumberA[7] = { 12, 11, 10, 9, 8, 7, 6 };   /* icon of each number, pages of kind 2 */
static const s32 sNumberB[4] = { 13, 14, 15, 16 };             /* the same for kind 3, from 1 */
/* what a page shows besides its text: 0 nothing, 1 two buttons, 2 two numbers, 3 both */
static const s32 sPageKind[27] = {
    0, 0, 1, 0, 1, 1, 1, 0, 1, 2, 2, 0, 0, 0, 0, 3, 2, 2, 2, 2, 2, 2, 0, 0, 0, 0, 0
};
#pragma cplusplus on
/* one page of the help: which texts and buttons it has depends on the page */
struct Place59C3B4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Corners59C3B4 { s32 id[2]; };   /* two places: the line and the next one */
struct Rect59C3B4 { s32 left, top, right, bottom; };
class Part59C3B4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
struct Page59C3B4 {
    u8 pad0[0xE0];
    s32 page;
    s32 texts[14];         /* list of texts */
    s32 buttons[10];       /* list of buttons */
    s32 numbers[10];       /* list of numbers */
    Part59C3B4 *title;
};
extern "C" {
extern void *Picture_AddEmpty(void *);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void *GradeIcon_CreateIn(void *);
extern int PlayerSearch_GetFilterGroup(int);
extern int PlayerSearch_GetGroupStart(int);
extern int SearchFilterPictureList_Add(void *, const s32 *);
extern int SearchFilterNumberList_Add(void *, const s32 *);
extern int SearchFilterGradeList_Add(void *, const s32 *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern s32 Rect_GetHeight(void *);
extern void *Window_New(void *);
extern void Window_AddText(void *, s32, u32, s32, s32);
}
#define placeOf_59C3B4(id) ((Place59C3B4 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xAFC, id)
#define rectOf_59C3B4(a, b) ((Rect59C3B4 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(0xAFC, a, b)
#define heightOf_59C3B4(r) ((s32 (*)(const Rect59C3B4 &))Rect_GetHeight)(r)
#define moveTo_59C3B4(p, v) ((void (*)(void *, const Place59C3B4 &))Pane_SetPos)(p, v)
/* height of a line: from the place of one text to the next one */
static inline s32 lineHeight_59C3B4(const Corners59C3B4 &corners) {
    return heightOf_59C3B4(rectOf_59C3B4(corners.id[0], corners.id[1]));
}
extern "C" void SearchFilterView_Build(void *arg0, void *arg1) {
    Page59C3B4 *self = (Page59C3B4 *)arg0;
    const Corners59C3B4 title = { { 0x40000200, 0x40000204 } };
    const s32 titleText[1] = { 0x400063F8 };
    const s32 textsC[5] = { 0x400039AC, 0x4000391C, 0x400037FC, 0x40003964, 0x4000391C };
    const s32 placesC[5] = { 0x40000284, 0x40000288, 0x4000028C, 0x40000290, 0x40000294 };
    const s32 buttonsC[2] = { 0x40000244, 0x40000248 };
    const s32 textsE[3] = { 0x400039AC, 0x400037FC, 0x40003964 };
    const s32 placesE[3] = { 0x4000029C, 0x400002A0, 0x400002A4 };
    const s32 buttonsE[2] = { 0x4000024C, 0x40000250 };
    const s32 textsF[5] = { 0x400039AC, 0x400038D4, 0x400037FC, 0x40003964, 0x400038D4 };
    const s32 placesF[5] = { 0x400002A8, 0x400002AC, 0x400002B0, 0x400002B4, 0x400002B8 };
    const s32 buttonsF[2] = { 0x40000254, 0x40000258 };
    const s32 textsG[5] = { 0x400039AC, 0x400038D4, 0x400037FC, 0x40003964, 0x400038D4 };
    const s32 placesG[5] = { 0x400002BC, 0x400002C0, 0x400002C4, 0x400002C8, 0x400002CC };
    const s32 buttonsG[2] = { 0x4000025C, 0x40000260 };
    const s32 textsP[3] = { 0x400039AC, 0x400037FC, 0x40003964 };
    const s32 placesP[5] = { 0x400002D4, 0x400002DC, 0x400002E0, 0x400002D8, 0x400002E4 };
    const s32 buttonsP[2] = { 0x40000264, 0x40000268 };
    const s32 textsQ[3] = { 0x400039AC, 0x400037FC, 0x40003964 };
    const s32 placesQ[10] = { 0x400002E8, 0x400002F0, 0x400002F4, 0x400002EC, 0x400002F8, 0x400002FC, 0x40000304, 0x40000308, 0x40000300, 0x4000030C };
    const s32 textsH[5] = { 0x400039AC, 0x40003844, 0x400037FC, 0x40003964, 0x40003844 };
    const s32 textsI[5] = { 0x400039AC, 0x4000388C, 0x400037FC, 0x40003964, 0x4000388C };
    const s32 placesI[5] = { 0x40000314, 0x40000318, 0x4000031C, 0x40000320, 0x40000324 };
    const s32 buttonsI[2] = { 0x4000026C, 0x40000270 };
    const s32 placesJ[10] = { 0x40000328, 0x40000330, 0x40000334, 0x4000032C, 0x40000338, 0x4000033C, 0x40000344, 0x40000348, 0x40000340, 0x4000034C };
    s32 row;
    self->page = (s32)arg1;
    {
        void *text = Picture_AddEmpty(self);
        SearchFilterPictureList_Add(self->texts, (s32 *)&text);
    }
    if (sPageKind[self->page] == 0) {
        void *text = Picture_AddEmpty(self);
        SearchFilterPictureList_Add(self->texts, (s32 *)&text);
    } else {
        switch (self->page) {
        case 2:
            for (s32 i = 0; i < 5; i++) {
                void *text = Picture_AddFromFile(self, 0xAFC, textsC[i], placesC[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsC[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 4:
            for (s32 i = 0; i < 3; i++) {
                void *text = Picture_AddFromFile(self, 0xAFC, textsE[i], placesE[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsE[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 5:
            for (s32 i = 0; i < 5; i++) {
                void *text = Picture_AddFromFile(self, 0xAFC, textsF[i], placesF[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsF[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 6:
            for (s32 i = 0; i < 5; i++) {
                void *text = Picture_AddFromFile(self, 0xAFC, textsG[i], placesG[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsG[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 15:
            for (s32 i = 0; i < 3; i++) {
                void *text = Picture_AddFromFile(self, 0xAFC, textsP[i], placesP[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsP[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            for (s32 i = 0; i < 2; i++) {
                void *number = GradeIcon_CreateIn(self);
                Pane_SetRoot(number, 0);
                moveTo_59C3B4(number, placeOf_59C3B4(placesP[i + 3]));
                SearchFilterGradeList_Add(self->numbers, (s32 *)&number);
            }
            break;
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
            row = self->page - 16;
            for (s32 i = 0; i < 3; i++) {
                void *text = Picture_AddFromFile(self, 0xAFC, textsQ[i], 0);
                Place59C3B4 place;
                SeasonLayout_GetPicturePosition(&place, (void *)0xAFC, placesJ[i]);
                place.y += (f32)(row * heightOf_59C3B4(rectOf_59C3B4(placesJ[i], placesJ[i + 5])));
                moveTo_59C3B4(text, place);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *number = GradeIcon_CreateIn(self);
                Pane_SetRoot(number, 0);
                Place59C3B4 place;
                SeasonLayout_GetPicturePosition(&place, (void *)0xAFC, placesJ[i + 3]);
                place.y += (f32)(row * heightOf_59C3B4(rectOf_59C3B4(placesJ[i + 3], placesJ[i + 8])));
                moveTo_59C3B4(number, place);
                SearchFilterGradeList_Add(self->numbers, (s32 *)&number);
            }
            break;
        case 8:
            for (s32 i = 0; i < 5; i++) {
                void *text = Picture_AddFromFile(self, 0xAFC, textsI[i], placesI[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsI[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 9:
        case 10:
            row = self->page - 9;
            for (s32 i = 0; i < 3; i++) {
                void *text = Picture_AddFromFile(self, 0xAFC, textsQ[i], 0);
                Place59C3B4 place;
                SeasonLayout_GetPicturePosition(&place, (void *)0xAFC, placesJ[i]);
                place.y += (f32)(row * heightOf_59C3B4(rectOf_59C3B4(placesJ[i], placesJ[i + 5])));
                moveTo_59C3B4(text, place);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *number = GradeIcon_CreateIn(self);
                Pane_SetRoot(number, 0);
                Place59C3B4 place;
                SeasonLayout_GetPicturePosition(&place, (void *)0xAFC, placesJ[i + 3]);
                place.y += (f32)(row * heightOf_59C3B4(rectOf_59C3B4(placesJ[i + 3], placesJ[i + 8])));
                moveTo_59C3B4(number, place);
                SearchFilterGradeList_Add(self->numbers, (s32 *)&number);
            }
            break;
        }
    }
    row = self->page - PlayerSearch_GetGroupStart(PlayerSearch_GetFilterGroup(self->page));
    Place59C3B4 place;
    SeasonLayout_GetPicturePosition(&place, (void *)0xAFC, title.id[0]);
    place.y += (f32)(row * lineHeight_59C3B4(title));
    self->title = (Part59C3B4 *)Window_New(self);
    Pane_SetRoot(self->title, 0);
    Window_AddText(self->title, 0xAFC, titleText[0], 0, 0);
    moveTo_59C3B4(self->title, place);
    self->title->v10(0);
}
#undef placeOf_59C3B4
#undef rectOf_59C3B4
#undef heightOf_59C3B4
#undef moveTo_59C3B4
#pragma cplusplus reset


extern int SearchFilterPictureList_Append(void *, const s32 *);
int SearchFilterPictureList_Add(void *arg0, const s32 *arg1) {
    return SearchFilterPictureList_Append(arg0, arg1);
}

extern int SearchFilterNumberList_Append(void *, const s32 *);
int SearchFilterNumberList_Add(void *arg0, const s32 *arg1) {
    return SearchFilterNumberList_Append(arg0, arg1);
}

extern int SearchFilterGradeList_Append(void *, const s32 *);
int SearchFilterGradeList_Add(void *arg0, const s32 *arg1) {
    return SearchFilterGradeList_Append(arg0, arg1);
}

#pragma cplusplus on
extern "C" void SearchFilterView_SetBlocked(u8 *arg0) {
    (*(Unk59A094 **)(arg0 + 0x16c))->vf10();
}
#pragma cplusplus reset

void SearchFilterView_IsBlocked(u8 *arg0) {
    Node_IsVisible(*(void **)(arg0 + 0x16c));
}
#pragma cplusplus on
struct Place59CFE0 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Rect59CFE0 { s32 left, top, right, bottom; };
struct Iter59CFE0 { s32 a, b; };
class Part59CFE0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
struct Page59CFE0 {
    u8 pad0[0xE0];
    s32 page;
    s32 texts[14];         /* list of texts */
    s32 buttons[10];       /* list of buttons */
    s32 numbers[10];       /* list of numbers */
    Part59CFE0 *title;
};
extern "C" {
extern void Picture_Load(void *, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void GradeIcon_SetPicture(void *, s32);
extern void *SearchFilterPictureList_Get(void *, void *);
extern void *SearchFilterNumberList_Get(void *, void *);
extern void *SearchFilterGradeList_Get(void *, void *);
}
#define placeOf_59CFE0(id) ((Place59CFE0 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xAFC, id)
#define rectOf_59CFE0(a, b) ((Rect59CFE0 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(0xAFC, a, b)
#define heightOf_59CFE0(r) ((s32 (*)(const Rect59CFE0 &))Rect_GetHeight)(r)
#define moveTo_59CFE0(p, v) ((void (*)(void *, const Place59CFE0 &))Pane_SetPos)(p, v)
#define text_59CFE0(i) (*(void **)SearchFilterPictureList_Get(self->texts, (void *)(i)))
#define button_59CFE0(i) (*(void **)SearchFilterNumberList_Get(self->buttons, (void *)(i)))
#define number_59CFE0(i) (*(void **)SearchFilterGradeList_Get(self->numbers, (void *)(i)))
/* shows the chosen text of the page and its two buttons or numbers; -1: only the title line */
#pragma dont_inline on
extern "C" void SearchFilterView_ShowChoice(void *arg0, const s32 *choice) {
    Page59CFE0 *self = (Page59CFE0 *)arg0;
    s32 shown;
    Iter59CFE0 it1, it2, it3;
    Iter59CFE0 end1, end2, end3;
    if (choice[0] == -1) {
        s32 row = self->page - PlayerSearch_GetGroupStart(PlayerSearch_GetFilterGroup(self->page));
        Place59CFE0 place;
        SeasonLayout_GetPicturePosition(&place, (void *)0xAFC, sTitlePlaces[0]);
        place.y += (f32)(row * heightOf_59CFE0(rectOf_59CFE0(sTitlePlaces[0], sTitlePlaces[1])));
        Picture_Load(text_59CFE0(0), 0xAFC, sEmptyText[0]);
        moveTo_59CFE0(text_59CFE0(0), place);
        shown = 0;
    } else {
        s32 kind = sPageKind[self->page];
        if (kind == 0) {
            Picture_Load(text_59CFE0(1), 0xAFC, sPageTexts[self->page][choice[0]]);
            moveTo_59CFE0(text_59CFE0(1), placeOf_59CFE0(sTextPlaces[self->page]));
        } else if (kind == 1) {
            NumberText_SetValue(button_59CFE0(0), choice[0], 1, 0);
            NumberText_SetValue(button_59CFE0(1), choice[1], 1, 0);
        } else if (kind == 2) {
            GradeIcon_SetPicture(number_59CFE0(0), sNumberA[choice[0]]);
            GradeIcon_SetPicture(number_59CFE0(1), sNumberA[choice[1]]);
        } else if (kind == 3) {
            NumberText_SetValue(button_59CFE0(0), choice[0], 1, 0);
            NumberText_SetValue(button_59CFE0(1), choice[1], 1, 0);
            GradeIcon_SetPicture(number_59CFE0(0), sNumberB[choice[0] - 1]);
            GradeIcon_SetPicture(number_59CFE0(1), sNumberB[choice[1] - 1]);
        }
        shown = 1;
    }
    SearchFilterPictureList_Begin(&it1, (s32)self->texts);
    while (SearchFilterPictureList_End(&end1, (int *)self->texts), SearchFilterPictureListIter_NotEqual(&it1, &end1)) {
        (*(Part59CFE0 **)SearchFilterPictureListIter_Get(&it1))->v10(shown);
        SearchFilterPictureListIter_Next((s32 *)&it1);
    }
    SearchFilterNumberList_Begin(&it2, (s32)self->buttons);
    while (SearchFilterNumberList_End(&end2, (int *)self->buttons), SearchFilterNumberListIter_NotEqual(&it2, &end2)) {
        (*(Part59CFE0 **)SearchFilterNumberListIter_Get(&it2))->v10(shown);
        SearchFilterNumberListIter_Next((s32 *)&it2);
    }
    SearchFilterGradeList_Begin(&it3, (s32)self->numbers);
    while (SearchFilterGradeList_End(&end3, (int *)self->numbers), SearchFilterGradeListIter_NotEqual(&it3, &end3)) {
        (*(Part59CFE0 **)SearchFilterGradeListIter_Get(&it3))->v10(shown);
        SearchFilterGradeListIter_Next((s32 *)&it3);
    }
    ((Part59CFE0 *)text_59CFE0(0))->v10(shown == 0);
}
#pragma dont_inline reset
#undef placeOf_59CFE0
#undef rectOf_59CFE0
#undef heightOf_59CFE0
#undef moveTo_59CFE0
#undef text_59CFE0
#undef button_59CFE0
#undef number_59CFE0
#pragma cplusplus reset


void *SearchFilterPictureList_Get(void *arg0, void *arg1) {
    return SearchFilterPictureList_GetAt(arg0, arg1);
}

void *SearchFilterNumberList_Get(void *arg0, void *arg1) {
    return SearchFilterNumberList_GetAt(arg0, arg1);
}

void *SearchFilterGradeList_Get(void *arg0, void *arg1) {
    return SearchFilterGradeList_GetAt(arg0, arg1);
}

extern void *lbl_1_data_14D504[];
void *SearchFilterPictureList_Init(void *);
void *SearchFilterPictureList_InitBlock(void *);
void *SearchFilterPictureList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14D504);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchFilterPictureList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SearchFilterPictureList_Clear(void *);
void *SearchFilterPictureList_DestroyBlock(void *, s32);
void *SearchFilterPictureList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14D504);
        SearchFilterPictureList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SearchFilterPictureList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int SearchFilterPictureList_AddBlock(void *);
int SearchFilterPictureList_Append(void *arg0, const s32 *arg1) {
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 4 + 0xc) = *arg1;
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 6) {
        SearchFilterPictureList_AddBlock(arg0);
    }
    return 1;
}

void *SearchFilterPictureList_GetAt(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx / 6;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 6;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + idx * 4 + 0xc;
}

int SearchFilterPictureList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchFilterPictureList_Clear(void *arg0) {
    Unk59D594Obj *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk59D594Obj **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int SearchFilterPictureList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x24, 1);
    if (node != 0) {
        node = SearchFilterPictureList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_14D51C[];
void *SearchFilterNumberList_Init(void *);
void *SearchFilterNumberList_InitBlock(void *);
void *SearchFilterNumberList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14D51C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchFilterNumberList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SearchFilterNumberList_Clear(void *);
void *SearchFilterNumberList_DestroyBlock(void *, s32);
void *SearchFilterNumberList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14D51C);
        SearchFilterNumberList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SearchFilterNumberList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SearchFilterNumberList_Append(void *arg0, const s32 *arg1) {
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 4 + 0xc) = *arg1;
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 2) {
        SearchFilterNumberList_AddBlock(arg0);
    }
    return 1;
}

void *SearchFilterNumberList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 1;
    u32 off = (u32)arg1 & 1;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

int SearchFilterNumberList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchFilterNumberList_Clear(void *arg0) {
    Unk59D594Obj *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk59D594Obj **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int SearchFilterNumberList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = SearchFilterNumberList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_14D534[];
void *SearchFilterGradeList_Init(void *);
void *SearchFilterGradeList_InitBlock(void *);
void *SearchFilterGradeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14D534);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchFilterGradeList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SearchFilterGradeList_Clear(void *);
void *SearchFilterGradeList_DestroyBlock(void *, s32);
void *SearchFilterGradeList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14D534);
        SearchFilterGradeList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SearchFilterGradeList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SearchFilterGradeList_Append(void *arg0, const s32 *arg1) {
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 4 + 0xc) = *arg1;
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 2) {
        SearchFilterGradeList_AddBlock(arg0);
    }
    return 1;
}

void *SearchFilterGradeList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 1;
    u32 off = (u32)arg1 & 1;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

int SearchFilterGradeList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchFilterGradeList_Clear(void *arg0) {
    Unk59D594Obj *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk59D594Obj **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int SearchFilterGradeList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = SearchFilterGradeList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_14D540[];
void *SearchFilterGradeList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14D540);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SearchFilterGradeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk59DC40Cls *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14D540);
        p = *(Unk59DC40Cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(Unk59DC40Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_14D528[];
void *SearchFilterNumberList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14D528);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SearchFilterNumberList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk59DC40Cls *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14D528);
        p = *(Unk59DC40Cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(Unk59DC40Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_14D510[];
void *SearchFilterPictureList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14D510);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SearchFilterPictureList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk59DC40Cls *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14D510);
        p = *(Unk59DC40Cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(Unk59DC40Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_14D458[16] = {
    0, 0, (void *)SearchFilterView_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SearchFilterView_Build
};
void *lbl_1_data_14D498[3] = { 0, 0, (void *)SearchFilterPictureList_Destroy };
void *lbl_1_data_14D4A4[3] = { 0, 0, (void *)SearchFilterNumberList_Destroy };
void *lbl_1_data_14D4B0[21] = { 0, 0, (void *)SearchFilterGradeList_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_14D504[3] = { 0, 0, (void *)SearchFilterPictureList_DestroyBase };
void *lbl_1_data_14D510[3] = { 0, 0, (void *)SearchFilterPictureList_DestroyBlock };
void *lbl_1_data_14D51C[3] = { 0, 0, (void *)SearchFilterNumberList_DestroyBase };
void *lbl_1_data_14D528[3] = { 0, 0, (void *)SearchFilterNumberList_DestroyBlock };
void *lbl_1_data_14D534[3] = { 0, 0, (void *)SearchFilterGradeList_DestroyBase };
void *lbl_1_data_14D540[4] = { 0, 0, (void *)SearchFilterGradeList_DestroyBlock, 0 };
