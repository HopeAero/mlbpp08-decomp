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
extern void *lbl_1_data_14D630[];
extern u8 lbl_1_data_14D0B0[128];
extern void StatsRowList_Create(void *);
typedef struct Unk59E088Ent { s32 v[3]; } Unk59E088Ent;
typedef struct Unk59E088Tbl { Unk59E088Ent e[3]; } Unk59E088Tbl;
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

extern u8 lbl_1_data_14D4B0[12];

#pragma cplusplus on

#pragma cplusplus reset

void *SearchFilterPictureList_DestroyBase(void *, int);

void *SearchFilterNumberList_DestroyBase(void *, int);

void *SearchFilterGradeList_DestroyBase(void *, int);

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

#pragma dont_inline reset
#pragma cplusplus reset

int SearchFilterGradeListIter_Equal(void *, void *);

int SearchFilterNumberListIter_Equal(void *, void *);

int SearchFilterPictureListIter_Equal(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void *SearchFilterPictureList_GetAt(void *, void *);
void *SearchFilterPictureListIter_Get();

int SearchFilterPictureList_GetCount(int *arg0);
int SearchFilterPictureList_GetSize(int *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern void *SearchFilterNumberList_GetAt(void *, void *);
void *SearchFilterNumberListIter_Get();

int SearchFilterNumberList_GetSize(int *arg0);
int SearchFilterGradeList_GetSize(int *arg0);

void SearchFilterGradeListIter_Init(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *SearchFilterGradeList_GetAt(void *, void *);
void *SearchFilterGradeListIter_Get();

extern int SearchFilterGradeList_GetCount(int *);

extern int SearchFilterPictureList_Append(void *, const s32 *);

extern int SearchFilterNumberList_Append(void *, const s32 *);

extern int SearchFilterGradeList_Append(void *, const s32 *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_14D504[12];
void *SearchFilterPictureList_Init(void *);
void *SearchFilterPictureList_InitBlock(void *);

int SearchFilterPictureList_Clear(void *);
void *SearchFilterPictureList_DestroyBlock(void *, s32);

extern int SearchFilterPictureList_AddBlock(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_14D51C[12];
void *SearchFilterNumberList_Init(void *);
void *SearchFilterNumberList_InitBlock(void *);

int SearchFilterNumberList_Clear(void *);
void *SearchFilterNumberList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_14D534[12];
void *SearchFilterGradeList_Init(void *);
void *SearchFilterGradeList_InitBlock(void *);

int SearchFilterGradeList_Clear(void *);
void *SearchFilterGradeList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_14D540[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_14D528[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_14D510[3];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *PlayerSearchRangeList_New(void *arg0, void *arg1, void *arg2) {
    Unk59DE14Obj *p;
    void *obj = Memory_New(0x8F0);
    if (obj != 0) {
        obj = PlayerSearchRangeList_Create(obj, (s32)arg2);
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

void *PlayerSearchRangeList_Create(void *arg0, s32 arg1) {
    ScrollList_Create(arg0, 0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_14D630);
    M2C_FIELD(arg0, s32 *, 0x8BC) = 1;
    M2C_FIELD(arg0, s32 *, 0x8C0) = arg1;
    M2C_FIELD(arg0, u8 *, 0x8C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x8D0) = 0;
    memset((u8 *)arg0 + 0x8D4, 0, 8);
    memset((u8 *)arg0 + 0x8DC, 0, 8);
    return arg0;
}

#pragma cplusplus on
extern "C" void ScrollList_Destroy(void *, s32);
extern "C" void *PlayerSearchRangeList_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    Unk59D594Obj *o;
    if (arg0 != NULL) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14D630);
        o = *(Unk59D594Obj **)(p + 0x8E0);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x8E0) = 0;
        }
        o = *(Unk59D594Obj **)(p + 0x8DC);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x8DC) = 0;
        }
        o = *(Unk59D594Obj **)(p + 0x8CC);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x8CC) = 0;
        }
        o = *(Unk59D594Obj **)(p + 0x8D0);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x8D0) = 0;
        }
        ScrollList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerSearchRangeList_Update(Ptmf59E04C *arg0) {
    ScrollList_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma dont_inline on
extern void PlayerSearchRangeList_StepIdle(void);
extern void PlayerSearchRangeList_HandleRowInput(u8 *arg0);
extern void PlayerSearchRangeList_HandleSpinnerInput(u8 *arg0);
const s32 sLayout[28] = {
    0, 0, 2, 0, 5, 2, 1, 0, 3, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0
};
const s32 sPictures[4] = { 0, 2, 3, 4 };
__declspec(section ".rodata") static void *lbl_1_rodata_3C438[9] = {
    0, (void *)-1, (void *)PlayerSearchRangeList_StepIdle, 0, (void *)-1, (void *)PlayerSearchRangeList_HandleRowInput, 0, (void *)-1,
    (void *)PlayerSearchRangeList_HandleSpinnerInput
};
void PlayerSearchRangeList_SetStep(void *arg0, s32 arg1) {
    Unk59E088Tbl tbl;
    M2C_FIELD(arg0, s32 *, 0x8BC) = arg1;
    tbl = *(Unk59E088Tbl *)lbl_1_rodata_3C438;
    PlayerSearchRangeList_InstallStepMethod(arg0, tbl.e[arg1]);
}

void PlayerSearchRangeList_InstallStepMethod(void *__restrict arg0, Unk59E088Ent arg1) {
    s32 *dst = (s32 *)((u8 *)arg0 + 0x8B0);
    s32 *src = (s32 *)&arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void PlayerSearchRangeList_StepIdle(void) {
}

#pragma optimization_level 2
void PlayerSearchRangeList_HandleRowInput(u8 *arg0) {
    s32 r = (s32)ScrollListBase_GetIndex(arg0);
    if (Input_IsAcceptPressed(0) != 0) {
        if (r == 0) {
            CursorFrame_SetStill(*(void **)(arg0 + 0x8D0), 1);
            PlayerSearchRangeList_SetStep(arg0, 2);
            SeasonNumberSpinner_RefreshDigitCursor(*(s32 *)(arg0 + (arg0[0x8C4] << 2) + 0x8D4));
        } else if (r == 1) {
            *(s32 *)(arg0 + 0x8C8) = 3;
            PlayerSearchRangeList_SetStep(arg0, 0);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        *(s32 *)(arg0 + 0x8C8) = 2;
        PlayerSearchRangeList_SetStep(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}

#pragma cplusplus on
extern "C" void PlayerSearchRangeList_HandleSpinnerInput(u8 *arg0) {
    s32 state;
    if (*(bool *)(arg0 + 0x8C4)) {
        NumberSpinner_SetValue(*(void **)(arg0 + 0x8D4),
                    (s32)NumberSpinner_GetValue(*(void **)(arg0 + 0x8D4)) > (s32)NumberSpinner_GetValue(*(void **)(arg0 + 0x8D8))
                        ? (s32)NumberSpinner_GetValue(*(void **)(arg0 + 0x8D8))
                        : (s32)NumberSpinner_GetValue(*(void **)(arg0 + 0x8D4)));
    } else {
        NumberSpinner_SetValue(*(void **)(arg0 + 0x8D8),
                    (s32)NumberSpinner_GetValue(*(void **)(arg0 + 0x8D4)) > (s32)NumberSpinner_GetValue(*(void **)(arg0 + 0x8D8))
                        ? (s32)NumberSpinner_GetValue(*(void **)(arg0 + 0x8D4))
                        : (s32)NumberSpinner_GetValue(*(void **)(arg0 + 0x8D8)));
    }
    state = SeasonNumberSpinner_GetEditResult(*(void **)(arg0 + *(bool *)(arg0 + 0x8C4) * 4 + 0x8D4));
    if (state == 3) {
        *(bool *)(arg0 + 0x8C4) = !*(bool *)(arg0 + 0x8C4);
        SeasonNumberSpinner_RefreshDigitCursor(*(s32 *)(arg0 + *(bool *)(arg0 + 0x8C4) * 4 + 0x8D4));
    } else if (state == 1) {
        *(s32 *)(arg0 + 0x8C8) = 1;
        PlayerSearchRangeList_SetStep(arg0, 0);
    } else if (state == 2) {
        CursorFrame_SetStill(*(void **)(arg0 + 0x8D0), 0);
        PlayerSearchRangeList_SetStep(arg0, 1);
    }
}
#pragma cplusplus reset

extern void CursorFrame_SetStill(void *, s32);
s32 SeasonNumberSpinner_GetEditResult(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

void PlayerSearchRangeList_StartChoice(u8 *arg0) {
    *(s32 *)(arg0 + 0x8c8) = 0;
    *(u8 *)(arg0 + 0x8c4) = 0;
    CursorFrame_SetStill(*(void **)(arg0 + 0x8d0), 0);
    PlayerSearchRangeList_SetStep(arg0, 1);
}

extern void NumberSpinner_SetValue(void *, s32);
void PlayerSearchRangeList_SetValues(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 == -1) {
        NumberSpinner_SetValue(*(void **)(arg0 + 0x8d4), 0);
        NumberSpinner_SetValue(*(void **)(arg0 + 0x8d8), 0);
    } else {
        NumberSpinner_SetValue(*(void **)(arg0 + 0x8d4), arg2);
        NumberSpinner_SetValue(*(void **)(arg0 + 0x8d8), arg1);
    }
}

extern void *NumberSpinner_GetValue(void *);
void *PlayerSearchRangeList_GetMinValue(u8 *arg0) {
    return NumberSpinner_GetValue(*(void **)(arg0 + 0x8d4));
}

void *PlayerSearchRangeList_GetMaxValue(u8 *arg0) {
    return NumberSpinner_GetValue(*(void **)(arg0 + 0x8d8));
}

extern void ScrollList_Build(void *);
extern void PlayerSearchMenu_BuildFilterRow(void *);
extern void PlayerSearchRangeList_SetStep(void *, s32);
void PlayerSearchRangeList_Build(void *arg0) {
    ScrollList_Build(arg0);
    PlayerSearchMenu_BuildFilterRow(arg0);
    PlayerSearchRangeList_SetStep(arg0, 0);
}
extern s32 ListCursor_GetCount(void *);
s32 ScrollListBase_GetCount(u8 *arg0);
s32 ScrollListBase_GetVisibleItems(u8 *arg0);

#pragma dont_inline on

#pragma dont_inline reset
/* text, picture and place numbers of the screen, inside the layout file 0xAFC */
s32 sNames[3] = { 0x4007D750, 0x4007D958, 0x4007D854 };
static s32 sOrigins[2] = { 0x4007D2E8, 0x4007D2EC };
static s32 sTextures[2] = { 0x4007D2E0, 0x4007D2E4 };
static s32 sLabels[3] = { 0x400039AC, 0x400037FC, 0x40003964 };
static s32 sSpots1[3] = { 0x4007D304, 0x4007D30C, 0x4007D314 };
static s32 sSpots2[3] = { 0x4007E520, 0x4007E528, 0x4007E530 };
static s32 sSpots3[3] = { 0x4007E980, 0x4007E984, 0x4007E988 };
static s32 sSpots5[1] = { 0x4007E940 };
static s32 sRankLabels[4] = { 0x400038D4, 0x4000391C, 0x40003844, 0x4000388C };
static s32 sRankSpots[6] = { 0x4007D310, 0x4007D320, 0x4007E534, 0x4007E524, 0x4007E98C, 0x4007E990 };
static s32 sSideLabels[4] = { 0x4007D994, 0x4007E800, 0x4007EF04, 0x4007EE98 };
static s32 sSideSpots[8] = { 0x4007D2F8, 0x4007D2FC, 0x4007E518, 0x4007E51C, 0x4007E978, 0x4007E97C, 0x4007E938, 0x4007E93C };
static s32 sTotalLabel[1] = { 0x400037B4 };
static s32 sTotalSpot[1] = { 0x4007D324 };
static s32 sCursorSpots[2] = { 0x4007D2F0, 0x4007D2F4 };
static s32 sCounterSpots[8] = { 0x4007D338, 0x4007D334, 0x4007E538, 0x4007E540, 0x4007E998, 0x4007E9A0, 0x4007E948, 0x4007E94C };
/* how the two counters of each game mode are laid out */
extern const s32 sLayout[];
extern const s32 sPictures[4] ;
#pragma cplusplus on
struct Place59E480 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Menu59E480 {
    u8 pad0[0x8C0];
    s32 mode;
    u8 pad8C4[8];
    void *panel;
    void *cursor;
    void *counters[2];
    void *arrows[2];
};
extern "C" {
extern int PlayerSearch_GetFilterGroup(int);
extern void *ScrollListBase_GetRootNode(void *);
extern void *ScrollListBase_GetBackNode(void *);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetSizeVector(void *, void *);
extern void *Window_New(void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
extern void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
extern void Vec_Add(void *, void *, void *);
extern void *NumberSpinner_New(void *, void *, s32, s32, s32);
extern void *NumberSpinner_GetNode(void *);
extern void fn_1_404828(void *, s32);
extern void SeasonNumberSpinner_SetDigitSpacing(void *, s32);
extern void SeasonNumberSpinner_SetValueRange(void *, s32, s32);
extern u8 Pitch_KmhToMph(u8);
extern void ScrollListBase_AddRowNode(void *, void *, s32);
extern void ScrollList_InitByIds(void *, void *, s32, void *, s32, s32, s32);
extern u8 lbl_1_bss_1EC00[16];
}
#define placeOf_59E480(id) ((Place59E480 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xAFC, id)
#define moveTo_59E480(p, v) ((void (*)(void *, const Place59E480 &))Pane_SetPos)(p, v)
#define sum_59E480(a, b) ((Place59E480 (*)(const Place59E480 &, const Place59E480 &))Vec_Add)(a, b)
#define addPart_59E480(label, spot) { \
        x = left + placeOf_59E480(spot).x; \
        y = top + placeOf_59E480(spot).y; \
        Window_AddPictureAtXY(self->panel, 0xAFC, label, x, y); \
    }
/* builds the screen: title, labels of the mode, the two counters and the arrows */
#pragma optimization_level 4
#pragma ppc_iro_level 1
extern "C" void ScrollListBase_Init(void);
extern "C" void ScrollListBase_IsActive(void);
extern "C" void ScrollListBase_SetPosition(void);
extern "C" void ScrollListBase_SetVisible(void);
extern "C" void ScrollList_GetMovedFlag(void);
extern "C" void ScrollList_IsCursorActive(void);
extern "C" void ScrollList_IsFocusedObject(void);
extern "C" void ScrollList_IsSliding(void);
extern "C" void ScrollList_Relayout(void);
extern "C" void ScrollList_SetCursorActive(void);
extern "C" void ScrollList_SetInputActive(void);
extern "C" void ScrollList_SetPageCurrent(void);
extern "C" void ScrollList_SetPageTotal(void);
extern "C" void fn_1_54566C(void);
extern "C" void fn_1_546FE4(void);
extern "C" void fn_1_547984(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

/* Builds one row of the player search, with its label and the boxes of the lowest and highest values. */
extern "C" void PlayerSearchMenu_BuildFilterRow(void *arg0) {
    s16 left, top, x, y;
    s32 i, n, group, kind, style;
    Menu59E480 *self;
    self = (Menu59E480 *)arg0;
    group = PlayerSearch_GetFilterGroup(self->mode);
    self->cursor = CursorFrame_New(ScrollListBase_GetRootNode(self), 0);
    Pane_SetRoot(self->cursor, 0);
    ((void (*)(void *, Place59E480))CursorFrame_SetSizeVector)(self->cursor, *(Place59E480 *)lbl_1_bss_1EC00);
    self->panel = Window_New(ScrollListBase_GetBackNode(self));
    Window_SetImmediateDraw(self->panel, 0);
    Pane_SetRoot(self->panel, 0);
    Window_AddPanelByPair(self->panel, 0xAFC, sTextures, 0, sPictures[group]);
    Window_AddPanelByPair(self->panel, 0xAFC, sTextures, 0, sPictures[group]);
    Window_AddText(self->panel, 0xAFC, sNames[group], 0xAFC, sOrigins[0]);
    Window_AddText(self->panel, 0xAFC, sNames[group], 0xAFC, sOrigins[1]);
    left = placeOf_59E480(sOrigins[0]).x;
    top = placeOf_59E480(sOrigins[0]).y;
    if (sLayout[self->mode] == 1) {
        addPart_59E480(sLabels[0], sSpots1[0]);
        addPart_59E480(sLabels[1], sSpots1[1]);
        addPart_59E480(sLabels[2], sSpots1[2]);
        addPart_59E480(sSideLabels[0], sSideSpots[0]);
        addPart_59E480(sSideLabels[0], sSideSpots[1]);
        if (self->mode == 6) {
            addPart_59E480(sRankLabels[0], sRankSpots[0]);
        addPart_59E480(sRankLabels[0], sRankSpots[1]);
        }
    } else if (sLayout[self->mode] == 2) {
        addPart_59E480(sLabels[0], sSpots2[0]);
        addPart_59E480(sLabels[1], sSpots2[1]);
        addPart_59E480(sLabels[2], sSpots2[2]);
        addPart_59E480(sSideLabels[1], sSideSpots[2]);
        addPart_59E480(sSideLabels[1], sSideSpots[3]);
        if (self->mode == 2) {
            addPart_59E480(sRankLabels[1], sRankSpots[2]);
        addPart_59E480(sRankLabels[1], sRankSpots[3]);
        } else {
            addPart_59E480(sRankLabels[0], sRankSpots[2]);
        addPart_59E480(sRankLabels[0], sRankSpots[3]);
        }
    } else if (sLayout[self->mode] == 3) {
        addPart_59E480(sLabels[0], sSpots3[0]);
        addPart_59E480(sLabels[1], sSpots3[1]);
        addPart_59E480(sLabels[2], sSpots3[2]);
        addPart_59E480(sSideLabels[2], sSideSpots[4]);
        addPart_59E480(sSideLabels[2], sSideSpots[5]);
        addPart_59E480(sRankLabels[3], sRankSpots[4]);
        addPart_59E480(sRankLabels[3], sRankSpots[5]);
    } else if (sLayout[self->mode] == 5) {
        addPart_59E480(sLabels[1], sSpots5[0]);
        addPart_59E480(sSideLabels[3], sSideSpots[6]);
        addPart_59E480(sSideLabels[3], sSideSpots[7]);
    }
    top = placeOf_59E480(sOrigins[1]).y;
    addPart_59E480(sTotalLabel[0], sTotalSpot[0]);
    Window_FlushBatch(self->panel);
    for (i = 0; i < 2; i++) {
        Place59E480 place;
        Math_ClearVec4(&place);
        style = 0;
        if (sLayout[self->mode] == 1) {
            kind = 1;
            Math_CopyVec4_F118(&place, (void *)&sum_59E480(placeOf_59E480(sOrigins[0]), placeOf_59E480(sCounterSpots[i])));
            if (self->mode == 6) {
                style = 0;
        } else if (self->mode == 15) {
                style = 2;
        } else {
                style = 1;
        }
        } else if (sLayout[self->mode] == 2) {
            kind = 2;
            Math_CopyVec4_F118(&place, (void *)&sum_59E480(placeOf_59E480(sOrigins[0]), placeOf_59E480(sCounterSpots[(u32)(i + 2)])));
        } else if (sLayout[self->mode] == 3) {
            kind = 3;
            Math_CopyVec4_F118(&place, (void *)&sum_59E480(placeOf_59E480(sOrigins[0]), placeOf_59E480(sCounterSpots[(u32)(i + 4)])));
        } else if (sLayout[self->mode] == 5) {
            kind = 5;
            Math_CopyVec4_F118(&place, (void *)&sum_59E480(placeOf_59E480(sOrigins[0]), placeOf_59E480(sCounterSpots[(u32)(i + 6)])));
        }
        self->counters[i] = NumberSpinner_New(self, ScrollListBase_GetRootNode(self), kind, style, 1);
        moveTo_59E480(NumberSpinner_GetNode(self->counters[i]), place);
        SeasonNumberSpinner_SetDigitSpacing(self->counters[i], 22);
        fn_1_404828(self->counters[i], 1);
        if (self->mode == 2) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], 60, 18);
        } else if (self->mode == 4) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], 30000, 390);
        } else if (self->mode == 5) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], 10, 0);
        } else if (self->mode == 6) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], 6, 0);
        } else if (self->mode == 8) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], Pitch_KmhToMph(170), Pitch_KmhToMph(80));
        }
    }
    for (n = 0; n < 2; n++) {
        self->arrows[n] = (void *)Node_AddChild(ScrollListBase_GetContentNode(self));
        moveTo_59E480(self->arrows[n], placeOf_59E480(sOrigins[n]));
        ScrollListBase_AddRowNode(self, self->arrows[n], 0);
    }
    ScrollList_InitByIds(self, self->cursor, 0xAFC, sCursorSpots, 2, 2, 1);
}
#undef placeOf_59E480
#undef moveTo_59E480
#undef sum_59E480
#undef addPart_59E480
#pragma cplusplus reset
#pragma ppc_iro_level reset
#pragma optimization_level reset



void *lbl_1_data_14D630[62] = {
    0, 0, (void *)PlayerSearchRangeList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PlayerSearchRangeList_Update, (void *)fn_1_547984,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)PlayerSearchRangeList_Build, (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
