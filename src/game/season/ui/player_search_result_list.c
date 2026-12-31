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
extern void *lbl_1_data_14D0B0[];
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

#pragma use_lmw_stmw reset
#pragma cplusplus reset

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
extern s32 MajorsPicker_SendDown(void *self, s32 flag, s32 count, void *y);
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

void *PlayerSearchResultList_Create(u8 *arg0) {
    StatsRowList_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14D0B0);
    *(s32 *)(arg0 + 0xF58) = 0;
    *(s32 *)(arg0 + 0x1088) = 0;
    *(s32 *)(arg0 + 0x108C) = 0;
    memset(arg0 + 0x1090, 0, 0x30);
    memset(arg0 + 0x10C0, 0, 0x50);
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
        *(void **)self = ((u8 *)lbl_1_data_14D0B0);
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            u8 *q = self + off;
            if (*(Unk59D594Obj **)(q + 0x1090) != 0) {
                if (*(Unk59D594Obj **)(q + 0x1090) != 0) {
                    (*(Unk59D594Obj **)(q + 0x1090))->vf08(1);
                }
                q = self + off;
                *(Unk59D594Obj **)(q + 0x1090) = 0;
            }
            if (*(Unk59D594Obj **)(q + 0x10C0) != 0) {
                if (*(Unk59D594Obj **)(q + 0x10C0) != 0) {
                    (*(Unk59D594Obj **)(q + 0x10C0))->vf08(1);
                }
                *(Unk59D594Obj **)(self + off + 0x10C0) = 0;
            }
        }
        if (*(Unk59D594Obj **)(self + 0x108C) != 0) {
            if (*(Unk59D594Obj **)(self + 0x108C) != 0) {
                (*(Unk59D594Obj **)(self + 0x108C))->vf08(1);
            }
            *(Unk59D594Obj **)(self + 0x108C) = 0;
        }
        if (*(Unk59D594Obj **)(self + 0x1088) != 0) {
            if (*(Unk59D594Obj **)(self + 0x1088) != 0) {
                (*(Unk59D594Obj **)(self + 0x1088))->vf08(1);
            }
            *(Unk59D594Obj **)(self + 0x1088) = 0;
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
void StatsListDisplay_CreatePositionedList(void *);
void StatsListDisplay_Destroy(void *, s32);
s32 Rect_GetHeight(const V_5980DC &);
s32 Rect_GetWidth(const V_5980DC &);
void ColumnWidthList_Add(void *, const f32 &);
void StatsListAttachment_Add(void *, const s32 &);
void StatsRowList_SetDisplay(void *, void *);
void StatsRowList_BuildColumns(void *, s32);
void *StatsRowList_GetHeaderStrip(void *, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *Window_New(void *);
void Window_SetImmediateDraw(void *, s32);
void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
void Window_FlushBatch(void *);
void *StatsRowList_GetRowWidget(void *, s32, s32);
void *PlayerNameCard_New(void *);
void PlayerNameCard_PlacePartsAt(void *, void *, void *);
void *SearchResultRow_New(void *);
void ScrollListBase_ShowPageCounter(u8 *, void *, void *);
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
    obj.x254 = Rect_GetHeight(SeasonLayout_GetIntegerBounds(0x279, listCorners.at[0], listCorners.at[1]));
    obj.x250 = Rect_GetHeight(SeasonLayout_GetIntegerBounds(0x279, listCorners.at[1], listCorners.at[2]));
    firstWidth = Rect_GetWidth(SeasonLayout_GetIntegerBounds(0x279, columnCorners.at[0], columnCorners.at[1]));
    height = Rect_GetHeight(SeasonLayout_GetIntegerBounds(0x279, listCorner[0], columnCorners.at[1]));
    width = Rect_GetWidth(SeasonLayout_GetIntegerBounds(0x279, columnCorners.at[1], columnCorners.at[2]));
    ColumnWidthList_Add(obj.x10, firstWidth);
    StatsListAttachment_Add(obj.x130, columnKinds[0]);
    for (j = 0; j < 20; j++) {
        ColumnWidthList_Add(obj.x10, width);
        StatsListAttachment_Add(obj.x130, columnKinds[j + 1]);
    }
    obj.x258 = Rect_GetHeight(SeasonLayout_GetIntegerBounds(0x279, rowCorners.at[0], rowCorners.at[1]));
    Math_CopyVec4_F118(&obj.x260, &((PlaceOf_5980DC)SeasonLayout_GetPicturePosition)(0x279, rowCorners.at[0]));
    obj.x274 = Rect_GetWidth(SeasonLayout_GetIntegerBounds(0x279, rowCorners.at[2], rowCorners.at[3]));
    Math_CopyVec4_F118(&obj.x280, &((PlaceOf_5980DC)SeasonLayout_GetPicturePosition)(0x279, rowCorners.at[2]));
    StatsRowList_SetDisplay(self, &obj);
    StatsRowList_BuildColumns(self, arg1);
    self->x108c = Picture_AddFromFile(StatsRowList_GetHeaderStrip(self, 0), 0x279, barPicture[0], 0);
    self->x1088 = Window_New(StatsRowList_GetHeaderStrip(self, 1));
    Pane_SetRoot(self->x1088, 0);
    Window_SetImmediateDraw(self->x1088, 0);
    {
        for (i = 0; i < 20; i++) {
            Window_AddPictureAtXY(self->x1088, 0x279, headings.at[i], (s16)(i * width), (s16)height);
        }
    }
    Window_FlushBatch(self->x1088);
    {
    ColumnMask5980DC columns = { 1, 1, 0 };
    Math_ClearVec4(&place[0]);
    Math_ClearVec4(&place[1]);
    Math_ClearVec4(&place[2]);
    Math_CopyVec4_F118(&place[0], &((PlaceOf_5980DC)SeasonLayout_GetPicturePosition)(0x279, cursorPlaces.at[0]));
    place[0].y = 0.0f;
    Math_CopyVec4_F118(&place[1], &((PlaceOf_5980DC)SeasonLayout_GetPicturePosition)(0x279, cursorPlaces.at[1]));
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
    ScrollListBase_ShowPageCounter((u8 *)self, (void *)0x279, scrollPlaces.at);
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
extern void StatsRowList_Update(void *);
extern void *GridScrollList_GetColumnList(void *);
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
        SearchResultRow_ShowColumns(*(void **)(arg0 + ScrollRangeListIter_Deref(it)[1] * 4 + 0x10C0), *pa, *pb);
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
        u16 v = *(u16 *)(arg0 + b * 2 + 0xF5C);
        PlayerNameCard_ShowPlayer(*(void **)(arg0 + a * 4 + 0x1090), v);
        PlayerNameCard_SetMarkVisible(*(void **)(arg0 + a * 4 + 0x1090), *(u8 *)(arg0 + ScrollRangeListIter_Deref(it)[0] + 0x1022));
        SearchResultRow_ShowPlayer(*(void **)(arg0 + a * 4 + 0x10C0), v);
    }
}

void PlayerSearchResultList_AppendPlayerRow(u8 *arg0, u16 arg1, u8 arg2) {
    *(u16 *)(arg0 + *(s32 *)(arg0 + 0xF58) * 2 + 0xF5C) = arg1;
    *(u8 *)(arg0 + *(s32 *)(arg0 + 0xF58) + 0x1022) = arg2;
    *(s32 *)(arg0 + 0xF58) += 1;
}

u16 PlayerSearchResultList_GetSelectedPlayer(u8 *arg0) {
    return *(u16 *)(arg0 + (s32)ScrollListBase_GetIndex(arg0) * 2 + 0xF5C);
}

u8 PlayerSearchResultList_IsSelectedBlocked(u8 *arg0) {
    return *(arg0 + (s32)ScrollListBase_GetIndex(arg0) + 0x1022);
}

void PlayerSearchResultList_ClearPlayerRows(u8 *arg0) {
    *(s32 *)(arg0 + 0xF58) = 0;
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

s32 Memory_NewInHeap(s32, s32);
void *StatsListAttachment_InitLinkHead(void *);
int StatsListAttachment_AddBlock(void *arg0);
int StatsListAttachment_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = StatsListAttachment_InitLinkHead(node);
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

u8 Roster_GetSlotLevel(void *arg0);
int Roster_IsIndexInMajors(void *arg0, u32 arg1) {
    extern void *Roster_GetSlot(void);
    return Roster_GetSlotLevel(Roster_GetSlot()) == 1;
}

int Roster_IsIndexInMinors(void) {
    extern void *Roster_GetSlot(void);
    return Roster_GetSlotLevel(Roster_GetSlot()) == 2;
}

extern s32 Match_IsLeagueMode(void);
extern s32 Season_GetCalendar(void);
extern s32 Season_HasLargeRosters(s32);
extern void *ScrollListBase_Create(void *, void *);
extern u8 lbl_1_data_14D130[104];
void *PageScrollList_Create(void *arg0, void *arg1);
/* Tells how many players the major league team can have: 25, or 40 in September and the winter. */
u32 Roster_GetMajorsLimit(void) {
    if (Match_IsLeagueMode() != 0) {
        return 25;
    }
    return Season_HasLargeRosters(Season_GetCalendar()) ? 40 : 25;
}

extern void ScrollListBase_ClearCustomSteps(void);
extern void ScrollListBase_Init(void);
extern void ScrollListBase_IsActive(void);
extern void ScrollListBase_SetPosition(void);
extern void ScrollListBase_SetVisible(void);
extern void ScrollList_IsCursorActive(void);
extern void ScrollList_IsFocusedObject(void);
extern void ScrollList_Relayout(void);
extern void ScrollList_SetCursorActive(void);
extern void ScrollList_SetPageCurrent(void);
extern void ScrollList_SetPageTotal(void);
extern void TabbedScrollList_GetEvent(void);
extern void TabbedScrollList_IsBusy(void);
extern void TabbedScrollList_SetEnabled(void);
extern void fn_1_5449E4(void);
extern void GridScrollList_IsSliding(void);
extern void GridScrollList_ShowHeaderCursor(void);
extern void GridScrollList_EnterHeader(void);
extern void GridScrollList_WaitEnterHeader(void);
extern void GridScrollList_SetPosition(void);
extern void GridScrollList_SetVisible(void);
extern void StatsRowList_Release(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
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
