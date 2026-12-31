/* Functions from 0x00550678 to 0x0055C870 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct Ptmf550B68 {
    u8 pad[0x2B98];
    void (Ptmf550B68::*pmf)();
};
extern "C" void Screen_Update();
extern "C" void TeamPlayerStatsMenu_SortAndFillPlayerRows(void *);
class Del55AC9C { public: virtual ~Del55AC9C(); };
extern "C" void fn_1_E4D1C(void *);
extern "C" s32 AbilitySearchMenu_IsGradedAbility(s32 arg0, s32 arg1, s32 arg2);
extern "C" void AbilitySearchMenu_RefreshFilterButtons(void *);
#pragma cplusplus reset
#pragma cplusplus on
class VObjDel551BE8 { public: virtual void v08(s32); };
class V557C4CA { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class V557C4CB { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(void *);
};
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *PlayerRankingList_New(void *, void *, s32 *);
extern "C" void ScrollListBase_SetBlockShoulder(void *, s32);
struct Row1474D8 { s32 v[4]; };
struct Sub1474E8 { s32 v[3]; };
struct Tbl1474D8 { Row1474D8 a; Sub1474E8 b; s32 c; };
#pragma cplusplus reset
extern void fn_1_E4D1C(void *);
extern s32 *lbl_1_data_147224[];
s32 PlayerSearch_GetMode(void *arg0);
typedef struct E5537E8 { s32 a; s32 b; u8 c; } E5537E8;
extern char lbl_1_data_146F50[];
extern void Math_ClearVec4(void *);
void *SeasonItemCountsMenu_Create(void *);
struct T553D48 { s32 a, b, c; };
struct TT553D48 { struct T553D48 t[5]; };
extern struct TT553D48 modes553D48;
void TeamPlayerStatsMenu_SetActiveListFocus(void *arg0, s32 arg1);
extern void TeamPicker_SetInactive(void *, s32);
extern void CursorFrame_SetStill(void *, s32);
extern void *ScrollListBase_GetLayerNode(void *, int);
extern void ScrollList_SetCursorStill(void *, s32);
extern void *StatsRowList_GetCursor(void *, s32);
typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;
typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;


typedef struct S552B2C {
    u16 h00, h02, h04, h06, h08, h0A, h0C, h0E, h10, h12;
    u16 h14, h16, h18, h1A, h1C, h1E, h20, h22, h24, h26;
    u16 h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A;
    u16 h3C, h3E, h40, h42, h44, h46, h48, h4A;
    u32 w;
} S552B2C;
typedef struct S552B2C_H { u16 h[0x26]; } S552B2C_H;
typedef struct N552 { u8 pad[0x54]; s32 color; struct N552 *parent; struct N552 *left; struct N552 *right; } N552;
typedef struct T552 { N552 *root; u32 unk4; u8 cmp[4]; } T552;
extern u8 lbl_1_data_147214[12];
extern void *lbl_1_data_1476B4[];
extern u32 lbl_1_data_1476B0;
extern u8 lbl_1_data_147B68[];
extern void* lbl_1_bss_1EA00[];
void *PlayerEditMap_Create(void *);
void *PlayerEditMap_Destroy(void *, int);
void *SeasonPlayerEdit_Create(void *);
void PlayerEditMap_InitTree(void *);
void PlayerEditMap_ClearRecords(void *);
s32 PlayerEditMap_DestroyTree(s32, int);
void PlayerEditMap_GetFirstPosition(int *, void *);
void PlayerEditMap_GetEndPosition(int *, void *);
void PlayerEditMap_FindPlayerPosition(int *, void *, void *);
void SeasonPlayerEdit_CopyEditRecord(void *, void *);
void SeasonPlayerEdit_ApplyBackupToRoster(void *, int);
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
void *SeasonItemCountsMenu_Create(void *);
void SeasonItemCountsMenu_BuildPageControls(void *);
void SeasonItemCountsMenu_DrawItemCounts(void *, s32, f32);
void SeasonItemCountsMenu_SetStep(void *, s32);
extern u32 headerId550[];
extern f32 lbl_1_rodata_3727C;
extern u8 lbl_1_data_1470D0[];
void *SearchCategoryMenu_Create(void *);
typedef struct S5555E0 { u8 pad[0x3184]; u8 a[0x6C]; u8 b[0x6C]; } S5555E0;
#pragma cplusplus on
struct VObj557588 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
};
struct VDel5557D4 { virtual void vf08(int); };
struct V555FC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(int); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(int);
};
struct VObj55AE30 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct VObj5559D8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void *vD0();
};
struct VObj55AF30 {
    virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(int); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(int, int);
};
#pragma cplusplus reset
struct Pair55BE7C { s32 a, b; };
struct Obj55BE7C {
    u8 pad0[0x2C80];
    struct Pair55BE7C a2C80[27];
    u8 pad1[0x2D7C - 0x2C80 - 27 * 8];
    void *a2D7C;
    void *a2D80[27];
};
void *SearchSession_Get(void);
extern void GlyphText_GetString(void);
extern void *PageArrows_GetIndex(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 PlayerSearch_GetGroupStart(void *);
extern void SearchSession_Reset(void);
extern void SeasonPlayerSearchMenu_LoadFilterCriteria(void *, void *);
extern void SearchFilterView_ShowChoice(void *, void *);
extern s32 ScrollListBase_GetIndex(void);
extern s32 *CardEntryList_GetAt(void *, s32);
s32 SearchSession_GetResultsScene(void *);
void Screen_SetState(void *, int);
void SeasonPlayerSearchMenu_SaveFilterCriteria(void *, void *);
void *memcpy(void *, const void *, unsigned long);

struct T555A84 { s32 a, b, c; };
struct TT555A84 { struct T555A84 t[4]; };
extern struct TT555A84 screenSteps555;
extern s32 header555;
void TeamPlayerStatsMenu_InstallStepMethod(void *, void *);
void SeasonScreen_Build(void *);
void fn_1_10C98(void *, s32);
void Screen_AddTitle(void *, s32, u32);
void TeamPlayerStatsMenu_BuildPlayerStatsControls(void *);
void TeamPlayerStatsMenu_SetStep(void *, s32);

extern void PlayerEditMap_CopyStoredRecord();
extern void *AbilitySearchMenu_Create(void *);
void *PlayerEditMap_InitKeyedRecord(u16 *, const u16 *, s32);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
void PlayerEditMap_SetPosition(int *, int);
extern void PlayerEditMap_ClearTree(void *);
extern u8 lbl_1_data_147CF0[];
extern void PlayerSearch_ClearCriterion(void *);
extern void SearchSession_Open(void);
extern void SearchSession_SetMode(void *, s32);
extern void *PlayerEditMap_FindTreeEntry(void *, void *);
extern void *PlayerEditMap_FindFirstTreeEntry(void *);
extern void PlayerRanking_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void ListCursor_Create(void *);
extern void SeasonScreen_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, s32, s32);
void *memset(void *, int, unsigned long);
extern u8 lbl_1_data_147238[];
extern void *PlayerTable_GetById();
extern s8 PackedPlayer_IsRookie(void);
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Reset(void *);
extern void *GridScrollList_GetNode(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern void PlayerRankingsMenu_SwitchRankingCategory(void *, s32);
extern void PlayerRankingsMenu_FillRankedPlayers(void *);
extern void PlayerRankingsMenu_SetRankingFocus(void *, s32);
extern s32 RankingColumn_GetCount(s32);
extern u8 *RankingColumn_Get(s32, s32);
extern void PlayerRanking_SortByStat(void *, s32, s32, s32);
extern s32 PlayerRanking_GetLastScore(void *);
extern s32 PlayerRanking_GetFirstScore(void *);
extern void RankingColumn_SetBestAndWorst(s32, s32, s32, s32);
extern s32 TeamPicker_IsMoving(void *);
extern s32 SeasonTeamPicker_GetTeam(void *);
extern void PlayerRankingsMenu_ApplyTeamSelection(void *, s32);
#pragma cplusplus on
struct V557B48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual s32 vfF4(s32);
    virtual void vfF8();
};
#pragma cplusplus reset
extern s32 SeasonMessagePanel_IsMoving(void *);
extern void PlayerRankingsMenu_SetStep(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset


void fn_1_14348(void *);

void SeasonScreen_Refresh(void *);

void fn_1_17308(void *);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_RequestExtraFile(void *, s32);
extern u8 resources550[16];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 screenSteps550[24];
void SeasonItemCountsMenu_InstallStepMethod(void *, void *);

#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct { f32 v[4]; } V550C40 __attribute__((aligned(16)));
extern const s32 helpText550[][5];
void SeasonItemCountsMenu_SetStep(void *arg0, s32 arg1);
void SeasonScreen_FinishWithSound(void *, s32, s32);
void *SeasonMessagePanel_SetMessageText(u8 *, void *);
void *Text_GetSeasonText(s32, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus reset

void *SeasonItemCountsMenu_Create(void *);
void SeasonItemCountsMenu_BuildPageControls(void *);
void SeasonItemCountsMenu_DrawItemCounts(void *, s32, f32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern u32 headerId550[];
extern f32 lbl_1_rodata_3727C;
extern s32 itemCount550[];
extern u8 lbl_1_data_146E00[];
extern u8 lbl_1_data_146E60[];
extern u8 lbl_1_data_1470D0[];
void SeasonItemCountsMenu_SetStep(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

typedef struct { s32 w[6]; } Unk24_557D30;
typedef struct { s32 w[4]; } Unk16_5582B8;
extern void PlayerRankingsMenu_RefreshTabStatistics(void *, s32);
extern void *LeagueRecordsMenu_Create(void *);
extern void *PresetPlayerRankingsMenu_Create(void *);
void PlayerRankingsMenu_SetRankingMode(void *arg0, s32 arg1);
extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
void *SearchCategoryMenu_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

extern void fn_1_16070(void *, s32);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
struct V551CCC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(s32); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};

#pragma cplusplus reset

extern u8 lbl_1_rodata_372A8[32];

#pragma cplusplus on
extern "C" void *Window_New(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Window_AddTextArray(void *, s32, s32 *, s32, s32, s32);
extern "C" void *SeasonHelpArrows_New(void *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
extern "C" void *Picture_AddEmpty(void *);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void *MonthlyAwardsTabs_New(void *, void *);
extern "C" void MonthlyAwardsTabs_FillMonths(void *);
extern "C" void ArrangeSearchFilterMenu_RefreshTabDescription(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
extern "C" void Screen_Update();
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed();
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void ArrangeSearchFilterMenu_RefreshTabDescription(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus reset

extern void *SeasonPlayerEdit_Create(void *);
extern void MonthlyAwardsTabs_ShowMonth(void *, int);
extern s32 lbl_1_data_1470A0[];
extern u8 lbl_1_data_147208[];

#pragma cplusplus on

#pragma cplusplus reset

typedef struct Rec552170 {
    u8 firstName[0x1C];
    u8 lastName[0x1C];
    u8 savedName[0x14];
    s32 voiceKey;
} Rec552170;
#pragma cplusplus on
class VObj552170 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void *vf28();
};
#pragma cplusplus reset
void *Season_GetMode(void);
s32 Roster_CountPlayers(void);
u16 Roster_GetPlayerIdAt(void *, s32, s32);
void *PackedPlayer_GetFirstName(void *);
void *PackedPlayer_GetLastName(void *);
void *PackedPlayer_GetSavedName(void *);
s32 PackedPlayer_GetVoiceKey(void *);
void *SeasonPlayerEdit_InitEditRecord(void *);
void PlayerEditMap_InsertRecord(void *, void *, void *, void *);
void* SeasonPlayerEdit_GetSession(void);
extern void* lbl_1_bss_1EA00[];

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void PlayerSearch_ResetAbilityFilterTable(void *);
extern s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
extern void Menu_SetButtonDisabled(s32, s32);

void SeasonPlayerEdit_ApplyNamesToRecord(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4);

#pragma dont_inline on
void SeasonPlayerEdit_ApplyVoiceToRecord(void *, void *, void *);

int *PlayerEditMap_AdvancePosition(int *);
int PlayerEditMap_GetRecordAtPosition(int *);
int PlayerEditMap_ArePositionsDifferent(void *, void *);
void SeasonPlayerEdit_ApplyNamesToRecord(void *, void *, void *, void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

int PlayerEditMap_FindSuccessor(int);

#pragma function_align 4
typedef struct K5527D8 { u16 a[14]; u16 b[14]; u16 c[10]; u32 w; } K5527D8;

#pragma function_align reset


#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

extern void PlayerEditMap_InsertRecord(void *, void *, void *, void *);
void *PlayerEditMap_InsertTreeEntry(void *, void *, void *);
int NumberTree_IsLess(void *, void *, void *);
void PlayerEditMap_MarkNewTreeEntry(void *, void *);
void PlayerEditMap_RebalanceAfterInsert(void *, void *);
void *PlayerEditMap_InitTreeEntry(s32 *, const u16 *, s32, s32, s32, s32, s32);
s32 Memory_NewInHeap(s32, s32);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern void PlayerEditMap_ClearTree(void *);
s32 PlayerEditMap_DestroyTree(s32 arg0, int arg1);

#pragma use_lmw_stmw on

void PlayerEditMap_FreeTreeBranch(void *, s32 *);

int NumberTree_IsLess(void *, void *, void *);
void PlayerEditMap_RebalanceAfterInsert(void *, void *);

typedef struct Unk85028Node_5531F4 {
    u8 pad_0[0x54];
    s32 unk4;
    struct Unk85028Node_5531F4 *unk8;
    struct Unk85028Node_5531F4 *unkC;
    struct Unk85028Node_5531F4 *unk10;
} Unk85028Node_5531F4;
typedef struct {
    Unk85028Node_5531F4 *root;
    u8 pad_0[0x50];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_5531F4;

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_372B0[8];
extern u32 lbl_1_data_147220;
void AbilitySearchMenu_BuildFilterControls(void *);
void AbilitySearchMenu_InitFilterCursors(void *);
void AbilitySearchMenu_SetFilterStep(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern void AbilitySearchMenu_InstallFilterStepMethod(void *, void *);
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_DidWrap(void *);
extern "C" void AbilitySearchMenu_AddAbilityFilter(void *);
extern "C" void AbilitySearchMenu_RefreshAbilityCursor(void *, s32);
extern "C" void AbilitySearchMenu_KeepAbilityCursorInRange(u8 *, s32);
extern "C" void AbilitySearchMenu_RemoveAbilityFilter(u8 *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma cplusplus reset
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" s32 Menu_IsButtonDisabled(void *);
extern "C" void SearchSession_SetAbilityFilterOn(void *, s32);
extern "C" void PlayerSearch_SetAbilityFilters(void *, void *);
extern "C" void AbilitySearchMenu_ResetAbilityFilters(u8 *);

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 *lbl_1_data_147224[];
#pragma optimize_for_size on

#pragma optimize_for_size reset
extern "C" s32 AbilitySearchMenu_IsGradedAbility(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset
typedef struct { s32 code; s32 state; u8 flag; } Key554B14;

struct E554D44 { s32 a; s32 b; u8 c; u8 pad[3]; };
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes off
typedef struct V554EE8 { s32 a; s32 b; s32 c; } V554EE8;
typedef struct C554EE8 { u16 v; } C554EE8;
extern C554EE8 none554EE8;

#pragma opt_lifetimes reset

extern void *memset(void *, int, unsigned long);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void AbilitySearchMenu_RefreshAbilityCursor(void *, s32);
extern void PlayerRanking_Create(void *);
extern u8 lbl_1_data_147354[];
extern void *TeamPlayerStatsMenu_Create(void *);

extern void fn_1_E4D1C(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 resources555[32];

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
class V555B58 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual int v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual int v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual int v64();
};
struct S555B58 { u8 pad0[0x2c18]; s32 sel; u8 pad1[0x46fc - 0x2c1c]; bool flag; u8 pad2[0x5b0c - 0x46fd]; void *o5b0c; void *o[3]; void *item[3]; };
extern "C" {
void *GridScrollList_GetColumnList(void *); int ScrollList_IsBusy(void *); int TeamPlayerInfoList_GetSelectedPlayer(void *); int TeamPitchList_GetSelectedPlayer(void *); int TeamPlayerStatsList_GetSelectedPlayer(void *);
int TeamPicker_HandleInputNoGcGroupJump(void *); int TeamPicker_HandleInput(void *); void TeamPlayerStatsMenu_SetActiveListFocus(void *, s32); void TeamPlayerStatsMenu_SetStep(void *, s32);
s32 Input_IsDeletePressed(s32); void TeamPlayerStatsMenu_SortAndFillPlayerRows(void *); void *Engine_GetSound(void); void Sound_PlayEffect(void *, s32);
int Input_IsDataPressed(s32); void PlayerCard_ShowById(void *, u16); s32 Input_IsHelpPressed(); void SeasonScreen_OpenHelpOverlay(void *);
s32 Input_IsAcceptPressed(s32); int TabbedScrollList_GetHeaderIndex(void *); int TeamPlayerStatsMenu_GetTabCategory(void *, int); void TabbedScrollList_SetHeaderIndex(void *, int);
s32 Input_IsCancelPressed(s32); void SeasonScreen_FinishWithSound(void *, s32, s32);
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TeamPlayerStatsMenu_SwitchActiveCategory(void *);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset
extern void TeamPlayerStatsMenu_SetTabMode(void *, int);

void *PlayerRankingsMenu_Create(void *, s32, s32);
extern void *lbl_1_data_147520[];

s32 tabTex556[4] = { 0x4000041C, 0x400003D4, 0x40000464, 0x400004D8 };
static s32 tabPos556[3] = { 0x40000078, 0x4000007C, 0x40000080 };
static s32 listPos556 = 0x40000060;
typedef struct Screen556 {
    u8 pad0[0x2BA4];
    s32 state;
    s32 teamKind;
    s32 helpKind;
    u8 pad2BB0[0x6C];
    u8 players[0x1AF0];
    void *tab[3];
    void *tabCover[3];
    void *team;
    void *help;
    void *message;
    void *list[3];
    void *marker[3];
} Screen556;
void PlayerRankingsMenu_BuildRankingTab(Screen556 *, s32, s32, s32 *, s32);
/* Opens the player rankings screen. */
void PlayerRankingsMenu_New(s32 arg0) {
    void *p = Memory_New(0x4750);
    void *q = p ? PlayerRankingsMenu_Create(p, 0, 0) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the player rankings display. */
void *PlayerRankingsMenu_Create(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_147520);
    *(s32 *)(self + 0x2BA4) = -1;
    *(s32 *)(self + 0x2BA8) = arg1;
    *(s32 *)(self + 0x2BAC) = arg2;
    ListCursor_Create(self + 0x2BB0);
    PlayerRanking_Create(self + 0x2C1C);
    *(s32 *)(self + 0x46F8) = 1;
    self[0x46FC] = 1;
    self[0x46FD] = 0;
    self[0x46FE] = 0;
    self[0x46FF] = 0;
    *(s32 *)(self + 0x4708) = -1;
    *(s32 *)(self + 0x4724) = 0;
    *(s32 *)(self + 0x4728) = 0;
    *(s32 *)(self + 0x472C) = 0;
    memset(&self[0x470C], 0, 0xC);
    memset(&self[0x4718], 0, 0xC);
    memset(&self[0x470C], 0, 0xC);
    return arg0;
}

/* Cleans up the player rankings display. */
void *PlayerRankingsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy((u8 *)arg0 + 0x2C1C, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2BB0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the player rankings display. */
extern "C" void PlayerRankingsMenu_Release(u8 *arg0) {
    u8 *q;
    s32 i;
    VDel5557D4 *p;
    fn_1_E4D1C(arg0);
    q = arg0;
    for (i = 0; i < 3; i++) {
        p = *(VDel5557D4 **)(q + 0x470C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x470C) = 0;
        }
        p = *(VDel5557D4 **)(q + 0x4718);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x4718) = 0;
        }
        p = *(VDel5557D4 **)(q + 0x473C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x473C) = 0;
        }
        q += 4;
    }
    p = *(VDel5557D4 **)(arg0 + 0x4728);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x4728) = 0;
    }
    p = *(VDel5557D4 **)(arg0 + 0x472C);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x472C) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the player rankings display. */
extern "C" void PlayerRankingsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    ((VObj55AE30 **)((u8 *)arg0 + 0x473C))[M2C_FIELD(arg0, s32 *, 0x46F8)]->vf10(0);
}

/* Refreshes the player rankings display. */
extern "C" void PlayerRankingsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    ((VObj55AE30 **)((u8 *)arg0 + 0x473C))[M2C_FIELD(arg0, s32 *, 0x46F8)]->vf10(1);
}

/* Starts leaving the player rankings display. */
extern "C" void PlayerRankingsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    ((VObj55AE30 **)((u8 *)arg0 + 0x473C))[M2C_FIELD(arg0, s32 *, 0x46F8)]->vf10(0);
}

#pragma cplusplus reset

extern const s32 lbl_1_rodata_378A0[];
/* Loads the resources for the player rankings screen. */
void PlayerRankingsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_378A0), 1);
    if (M2C_FIELD(arg0, s32 *, 0x2BAC) == 0) {
        SeasonScreen_RequestExtraFile(arg0, 3);
    }
}

void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, u32);
void PlayerRankingsMenu_BuildRankingControls(void *);
/* Sets up the player rankings screen. */
void PlayerRankingsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x7F, 0x400002D0);
    PlayerRankingsMenu_BuildRankingControls(arg0);
}

#pragma cplusplus on
/* Updates the player rankings display. */
extern "C" void PlayerRankingsMenu_Update(Ptmf444AF4 *arg0) {
    ((void (*)(Ptmf444AF4 *))Screen_Update)(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

typedef struct Unk556F1C_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk556F1C_Entry;
typedef struct Unk556F1C_Table {
    Unk556F1C_Entry e[6];
} Unk556F1C_Table;
extern void *const lbl_1_rodata_378C0[];
void PlayerRankingsMenu_InstallStepMethod(void *, void *);
/* Selects the active step for the player rankings display. */
void PlayerRankingsMenu_SetStep(void *arg0, s32 arg1) {
    Unk556F1C_Table tbl;
    Unk556F1C_Entry sel;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = (*(Unk556F1C_Table *)lbl_1_rodata_378C0);
    sel = tbl.e[M2C_FIELD(arg0, s32 *, 0x2BA4)];
    PlayerRankingsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the player rankings display. */
void PlayerRankingsMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)((u8 *)arg0 + 0x2B98))[0] = ((s32 *)arg1)[0];
    ((s32 *)((u8 *)arg0 + 0x2B98))[1] = ((s32 *)arg1)[1];
    ((s32 *)((u8 *)arg0 + 0x2B98))[2] = ((s32 *)arg1)[2];
}
#pragma cplusplus on
extern "C" s32 PlayerRankingList_GetSelectedPlayer(...);
extern "C" s32 Input_IsMinusPressed_7A508(...);
extern "C" void PlayerRankingsMenu_RefreshStatisticHelp(V557B48 *arg0);
class V556FB4 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual s32 m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual s32 m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual s32 m23(); };
struct S556FB4 { u8 pad[0x4730]; V556FB4 *a[3]; };
/* Lets the player browse rankings, change teams and open a player's card. */
extern "C" void PlayerRankingsMenu_HandleRankingInput(u8 *self) {
    s32 n;
    s32 i;
    if (((V556FB4 **)(self + 0x4730))[*(s32 *)(self + 0x46f8)]->m17() == 3) {
        s32 s = *(s32 *)(self + 0x2bac);
        if (s == 0 && self[0x46fd] != 0) {
            PlayerRankingsMenu_SetRankingFocus(self, 1);
            PlayerRankingsMenu_SetStep(self, 4);
        } else if (s == 1) {
            if (self[0x46fe] != 0) {
                self[0x46fe] = 0;
                (*(V556FB4 **)(self + 0x472c))->m2(0);
            }
        }
    } else if (((V556FB4 *)GridScrollList_GetColumnList(((V556FB4 **)(self + 0x4730))[*(s32 *)(self + 0x46f8)]))->m17() == 1) {
        self[0x46ff] = 1;
        ((void (*)(void *))PlayerRankingsMenu_RefreshStatisticHelp)(self);
    } else if (((V556FB4 **)(self + 0x4730))[*(s32 *)(self + 0x46f8)]->m23() == 0) {
        if (((s32 (*)(void *))ScrollList_IsBusy)(GridScrollList_GetColumnList(((V556FB4 **)(self + 0x4730))[*(s32 *)(self + 0x46f8)])) == 0) {
            if (((V556FB4 **)(self + 0x4730))[*(s32 *)(self + 0x46f8)]->m12() != 0) {
                if (TeamPicker_HandleInputNoGcGroupJump(*(void **)(self + 0x4724)) != 0) {
                    PlayerRankingsMenu_SetRankingFocus(self, 1);
                    PlayerRankingsMenu_SetStep(self, 1);
                } else if (Input_IsDeletePressed(0) != 0) {
                    ((bool *)self)[0x46ff] = !self[0x46ff];
                    PlayerRankingsMenu_FillRankedPlayers(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                } else if (((s32 (*)(s32))Input_IsMinusPressed_7A508)(0) != 0) {
                    s32 s = *(s32 *)(self + 0x2bac);
                    if (s == 0) {
                        PlayerRankingsMenu_SetRankingFocus(self, 1);
                        PlayerRankingsMenu_SetStep(self, 4);
                        Sound_PlayEffect(Engine_GetSound(), 0x100e);
                    } else if (s == 1) {
                        ((bool *)self)[0x46fe] = !self[0x46fe];
                        (*(V556FB4 **)(self + 0x472c))->m2(self[0x46fe]);
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    }
                } else if (Input_IsDataPressed(0) != 0) {
                    ((void (*)(void *, u16))PlayerCard_ShowById)(self, ((u16 (*)(void *))PlayerRankingList_GetSelectedPlayer)(((V556FB4 **)(self + 0x4730))[*(s32 *)(self + 0x46f8)]));
                } else if (Input_IsHelpPressed() != 0) {
                    SeasonScreen_OpenHelpOverlay(self);
                }
            } else if (((s32 (*)(void *))TeamPicker_HandleInput)(*(void **)(self + 0x4724)) != 0) {
                PlayerRankingsMenu_SetRankingFocus(self, 1);
                PlayerRankingsMenu_SetStep(self, 1);
            } else if (Input_IsAcceptPressed(0) != 0) {
                n = ((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(((V556FB4 **)(self + 0x4730))[*(s32 *)(self + 0x46f8)]);
                if (n != *(s32 *)(self + 0x46f8)) {
                    for (i = 0; i < 3; i++) {
                        ((void (*)(void *, s32))TabbedScrollList_SetHeaderIndex)(((S556FB4 *)self)->a[i], n);
                    }
                    *(s32 *)(self + 0x46f8) = n;
                    PlayerRankingsMenu_SetRankingFocus(self, 1);
                    Sound_PlayEffect(Engine_GetSound(), 0x100e);
                    PlayerRankingsMenu_SetStep(self, 2);
                }
            } else if (Input_IsCancelPressed(0) != 0) {
                if (((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(((V556FB4 **)(self + 0x4730))[*(s32 *)(self + 0x46f8)]) == 0) {
                    SeasonScreen_FinishWithSound(self, 0, 1);
                }
            } else if (Input_IsHelpPressed() != 0) {
                SeasonScreen_OpenHelpOverlay(self);
            }
        }
    }
}
#pragma cplusplus reset


#pragma use_lmw_stmw on
/* Starts the transition between ranking categories. */
void PlayerRankingsMenu_StartRankingSlide(void *arg0) {
    void *v;
    s32 mode = 1;
    u8 *p;
    s32 i;
    if (*(u8 *)((u8 *)arg0 + 0x46FC) != 0) {
        mode = 2;
    }
    SlideGroup_Reset(Screen_GetTransitions(arg0));
    p = (u8 *)arg0;
    for (i = 0; i < 3; i++) {
        v = GridScrollList_GetNode(*(void **)(p + 0x4730));
        SlideGroup_Add(Screen_GetTransitions(arg0), v);
        p += 4;
    }
    SlideGroup_StartAll(Screen_GetTransitions(arg0), mode, 1, 0, 5);
    PlayerRankingsMenu_SetStep(arg0, 3);
}
#pragma use_lmw_stmw reset

/* Finishes the transition and refreshes the player rankings. */
void PlayerRankingsMenu_UpdateRankingSlide(void *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0))) {
        if (*(u8 *)((u8 *)arg0 + 0x46FC) != 0) {
            PlayerRankingsMenu_SetStep(arg0, 2);
            *(u8 *)((u8 *)arg0 + 0x46FC) = 0;
            PlayerRankingsMenu_SwitchRankingCategory(arg0, *(s32 *)((u8 *)arg0 + 0x46F8));
            *(u8 *)((u8 *)arg0 + 0x46FF) = 0;
            PlayerRankingsMenu_FillRankedPlayers(arg0);
        } else {
            PlayerRankingsMenu_SetStep(arg0, 0);
            *(u8 *)((u8 *)arg0 + 0x46FC) = 1;
            PlayerRankingsMenu_SetRankingFocus(arg0, 0);
        }
    }
}

extern u32 lbl_1_data_147CD0;
void ArrangeSearchMenu_BuildSearchControls(void *);
void SeasonPlayerSearchMenu_InitSearchCursor(void *);
void SeasonScreen_FinishWithSound(void *, s32, s32);
void SearchSession_Close(void);
void SearchSession_SetChosenPlayer(void *, s32);
extern Unk435214Tbl stateMethods558;
void LeagueRecordsMenu_InstallStepMethod(void *, void *);
void SeasonMessagePanel_StartClose(void *);
void SeasonMessagePanel_StartOpen(void *);
void PlayerRankingsMenu_SetStep(void *, s32);
#pragma cplusplus on
/* Opens or hides the ranking help panel. */
extern "C" void PlayerRankingsMenu_ToggleRankingHelp(u8 *self) {
    if (self[0x46FD] != 0) {
        SeasonMessagePanel_StartClose(*(void **)(self + 0x4728));
    } else {
        SeasonMessagePanel_StartOpen(*(void **)(self + 0x4728));
    }
    (*(VObj55AE30 **)(self + 0x4728))->vf10(1);
    *(bool *)(self + 0x46FD) = !*(bool *)(self + 0x46FD);
    PlayerRankingsMenu_SetStep(self, 5);
}
#pragma cplusplus reset

/* Restores control after the ranking help stops moving. */
void PlayerRankingsMenu_FinishHelpTransition(u8 *arg0) {
    if (SeasonMessagePanel_IsMoving(*(void **)(arg0 + 0x4728)) == 0) {
        PlayerRankingsMenu_SetRankingFocus(arg0, 0);
        PlayerRankingsMenu_SetStep(arg0, 0);
    }
}

#pragma cplusplus on
/* Refreshes the rankings once a new team has been selected. */
extern "C" void PlayerRankingsMenu_FinishTeamChange(u8 *arg0) {
    s32 n;
    if (TeamPicker_IsMoving(*(void **)(arg0 + 0x4724)) == 0) {
        s32 mode = *(s32 *)(arg0 + 0x2BA8);
        if (mode == 0) {
            n = SeasonTeamPicker_GetTeam(*(void **)(arg0 + 0x4724));
        } else if (mode == 1) {
            n = (*(VObj557588 **)(arg0 + 0x4724))->v64();
        }
        PlayerRankingsMenu_SetRankingFocus(arg0, 0);
        PlayerRankingsMenu_ApplyTeamSelection(arg0, n);
        PlayerRankingsMenu_FillRankedPlayers(arg0);
        PlayerRankingsMenu_SetStep(arg0, 0);
    }
}

#pragma cplusplus on
extern "C" void PlayerRanking_FillFromAllTeams(void *, s32);
extern "C" void PlayerRanking_FillFromLeague(void *, s32);
extern "C" void PlayerRanking_FillFromDivision(void *, s32, s32);
extern "C" void PlayerRanking_FillFromTeam(void *, s32);
extern "C" void PlayerRanking_FillFromLeagueModeTeams(void *);
extern "C" void PlayerRanking_SetShowUnqualified(void *, s32);
extern "C" void PlayerRankingsMenu_ApplyTeamSelection(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    self[0x4700] = 0;
    PlayerRanking_SetShowUnqualified(self + 0x2C1C, 0);
    switch (arg1) {
    case 0x29:
        PlayerRanking_FillFromAllTeams(self + 0x2C1C, 0);
        break;
    case 0x21:
        PlayerRanking_FillFromLeague(self + 0x2C1C, 0);
        break;
    case 0x25:
        PlayerRanking_FillFromLeague(self + 0x2C1C, 1);
        break;
    case 0x22:
        PlayerRanking_FillFromDivision(self + 0x2C1C, 0, 0);
        break;
    case 0x23:
        PlayerRanking_FillFromDivision(self + 0x2C1C, 0, 1);
        break;
    case 0x24:
        PlayerRanking_FillFromDivision(self + 0x2C1C, 0, 2);
        break;
    case 0x26:
        PlayerRanking_FillFromDivision(self + 0x2C1C, 1, 0);
        break;
    case 0x27:
        PlayerRanking_FillFromDivision(self + 0x2C1C, 1, 1);
        break;
    case 0x28:
        PlayerRanking_FillFromDivision(self + 0x2C1C, 1, 2);
        break;
    case 0x2A:
        PlayerRanking_FillFromLeagueModeTeams(self + 0x2C1C);
        break;
    default:
        PlayerRanking_SetShowUnqualified(self + 0x2C1C, 1);
        PlayerRanking_FillFromTeam(self + 0x2C1C, arg1);
        self[0x4700] = 1;
        break;
    }
    ((V557B48 *)arg0)->vfF8();
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Refreshes the stored results for the first three ranking tabs. */
void PlayerRankingsMenu_RefreshFirstThreeRankings(void *arg0) {
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 0);
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 1);
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 2);
}

#pragma use_lmw_stmw on
/* Recomputes and stores the player statistics used by one ranking tab. */
void PlayerRankingsMenu_RefreshTabStatistics(void *self, s32 arg1) {
    u8 *arg0 = self;
    s32 count;
    s32 i;
    count = RankingColumn_GetCount(arg1);
    for (i = 0; i < count; i++) {
        s32 a = *(s32 *)RankingColumn_Get(arg1, i);
        PlayerRanking_SortByStat(arg0 + 0x2C1C, a, *(s32 *)(arg0 + 0x4704), 0);
        RankingColumn_SetBestAndWorst(arg1, i, PlayerRanking_GetFirstScore(arg0 + 0x2C1C), PlayerRanking_GetLastScore(arg0 + 0x2C1C));
    }
}

#pragma cplusplus on
extern "C" void PlayerRankingsMenu_RefreshStatisticHelp(V557B48 *arg0);
/* Shows the list for the new ranking category. */
extern "C" void PlayerRankingsMenu_SwitchRankingCategory(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    *(s32 *)((u8 *)arg0 + 0x46F8) = arg1;
    for (i = 0; i < 3; i++) {
        (*(V555FC0 **)(p + 0x4730))->vf74(0);
        (*(VObj55AE30 **)(p + 0x473C))->vf10(0);
        p += 4;
    }
    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x46F8) * 4, V555FC0 **, 0x4730)->vf74(1);
    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x46F8) * 4, VObj55AE30 **, 0x473C)->vf10(1);
    PlayerRankingsMenu_FillRankedPlayers(arg0);
    PlayerRankingsMenu_RefreshStatisticHelp((V557B48 *)arg0);
}
#pragma cplusplus reset

extern void GridScrollList_SetCursorStill(void *, s32);
extern void TeamPicker_SetInactive(void *, s32);
extern void LeaderBoard_Free(void *);
/* Switches focus between the rankings list and team selector. */
void PlayerRankingsMenu_SetRankingFocus(void *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i = 0;
    for (; i < 3; i++) {
        GridScrollList_SetCursorStill(*(void **)(p + 0x4730), arg1);
        CursorFrame_SetStill(*(void **)(p + 0x473C), arg1);
        p += 4;
    }
    TeamPicker_SetInactive(*(void **)((u8 *)arg0 + 0x4724), arg1);
}
extern s32 PlayerRanking_GetCount();
extern s32 PlayerRanking_GetRankedCount();
extern s32 PlayerRanking_GetPlayer();
extern s32 PlayerRanking_GetRank();
extern void PlayerRankingList_AppendPlayerRow();
extern void PlayerRankingList_SetRankedCount();
extern void ScrollList_SetCount();
extern void *GridScrollList_GetColumnList(void *);
extern s32 ScrollListBase_GetIndex(void);
extern u8 *RankingColumn_Get(s32, s32);
extern void PlayerRanking_SortByStat(void *, s32, s32, s32);
#pragma push
#pragma cplusplus on
class C5579BC { public:
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void v20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void v29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
virtual void p49();
virtual void p50();
virtual void p51();
virtual void p52();
virtual void p53();
virtual void p54();
virtual void p55();
virtual void p56();
virtual void p57();
virtual void p58();
virtual void *v59(s32);
};
typedef struct P5579BC { u16 a; s32 b; } P5579BC;
#define LIST5579BC (*(void **)(self + *(s32 *)(self + 0x46F8) * 4 + 0x4730))
/* Fills the ranking for the selected statistic with up to 99 players. */
void PlayerRankingsMenu_FillRankedPlayers(void * self_) {
    u8 * self = (u8 *)self_;
    void *a;
    s32 n;
    s32 i;
    P5579BC p;
    a = ((C5579BC *)self)->v59( *(s32 *)(self + 0x46F8));
    ((C5579BC *)LIST5579BC)->v29();
    GridScrollList_GetColumnList(LIST5579BC);
    n = (s32)RankingColumn_Get((s32)a, ScrollListBase_GetIndex());
    PlayerRanking_SortByStat(self + 0x2C1C, *(s32 *)n, *(s32 *)(self + 0x4704), self[0x46FF]);
    if (self[0x4700])
        n = ((s32 (*)(void *))PlayerRanking_GetCount)(self + 0x2C1C);
    else
        n = ((s32 (*)(void *))PlayerRanking_GetRankedCount)(self + 0x2C1C);
    { s32 m = n > 99 ? 99 : n; n = m; }
    for (i = 0; i < n; i++) {
        p.a = ((s32 (*)(void *, s32))PlayerRanking_GetPlayer)(self + 0x2C1C, i);
        p.b = ((s32 (*)(void *, s32))PlayerRanking_GetRank)(self + 0x2C1C, i);
        ((void (*)(void *, void *))PlayerRankingList_AppendPlayerRow)(LIST5579BC, &p);
    }
    ((void (*)(void *, s32))PlayerRankingList_SetRankedCount)(LIST5579BC, ((s32 (*)(void *))PlayerRanking_GetRankedCount)(self + 0x2C1C));
    ((void (*)(void *, s32, s32))ScrollList_SetCount)(LIST5579BC, n ? n : 1, -1);
    ((C5579BC *)LIST5579BC)->v20();
}
#pragma pop


extern void *GridScrollList_GetColumnList(void *);
extern void *StatText_Get(int, void *);
extern void *SeasonMessagePanel_SetMessageText(u8 *, void *);
extern void HelpBox_SetText(void *, s32);
#pragma cplusplus on
/* Shows guidance for the selected ranking statistic. */
extern "C" void PlayerRankingsMenu_RefreshStatisticHelp(V557B48 *arg0) {
    u8 *self = (u8 *)arg0;
    s32 a = arg0->vfF4(*(s32 *)(self + 0x46F8));
    s32 *b;
    GridScrollList_GetColumnList(*(void **)(self + *(s32 *)(self + 0x46F8) * 4 + 0x4730));
    if (*(s32 *)(self + 0x4708) != (b = (s32 *)RankingColumn_Get(a, ((s32 (*)(void))ScrollListBase_GetIndex)()))[1]) {
        s32 m = *(s32 *)(self + 0x2BAC);
        if (m == 0) {
            SeasonMessagePanel_SetMessageText(*(u8 **)(self + 0x4728), ((void *(*)(int))StatText_Get)(1));
        } else if (m == 1) {
            HelpBox_SetText(*(void **)(self + 0x472C), (s32)((void *(*)(int))StatText_Get)(1));
        }
        *(s32 *)(self + 0x4708) = b[1];
    }
}
#pragma cplusplus reset
int PlayerRankingsMenu_GetTabStatGroup(void *arg0, int arg1) {
    switch (arg1) {
    case 1:
        return 0;
    case 0:
        return 1;
    case 2:
        return 2;
    default:
        return 0;
    }
}

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
struct Pos556 { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct { f32 x, y, z, w; } Point556 __attribute__((aligned(16)));
#pragma use_lmw_stmw on
/* Creates the tab picture and controls for one ranking category. */
extern "C" void PlayerRankingsMenu_BuildRankingTab(Screen556 *self, s32 kind, s32 visible, s32 *columns, s32 place) {
    Pos556 pos;
    self->tab[kind] = Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0x7F, tabTex556[kind], tabPos556[place]);
    ((V557C4CA *)self->tab[kind])->v10(visible);
    self->list[kind] = PlayerRankingList_New(self, Screen_GetLayer(self, 9), columns);
    SeasonLayout_GetPicturePosition(&pos, 0x7F, listPos556);
    ((V557C4CB *)self->list[kind])->v70(&pos);
    ScrollListBase_SetBlockShoulder(self->list[kind], 1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

const s32 lbl_1_rodata_378A0[8] = { 127, 1671, 3037, 537, 4004, 3799, 0, 0 };
void *const  lbl_1_rodata_378C0[18] = {
    0, (void *)0xffffffff, (void *)PlayerRankingsMenu_HandleRankingInput, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_FinishTeamChange, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_StartRankingSlide, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_UpdateRankingSlide, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_ToggleRankingHelp, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_FinishHelpTransition
};
__declspec(section ".rodata") static Unk24_557D30 lbl_1_rodata_37908 = { { 1, 2, 0, 3, 2, 1 } };
int PlayerRankingsMenu_BuildRankingTabs(void *arg0) {
    Unk24_557D30 buf = lbl_1_rodata_37908;
    PlayerRankingsMenu_BuildRankingTab(arg0, 0, 1, &buf.w[0], 0);
    PlayerRankingsMenu_BuildRankingTab(arg0, 1, 1, &buf.w[2], 1);
    PlayerRankingsMenu_BuildRankingTab(arg0, 2, 1, &buf.w[4], 2);
    PlayerRankingsMenu_SetRankingMode(arg0, 0);
    return 3;
}

void PlayerRankingsMenu_SetRankingMode(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4704) = arg1;
}

/* Prepares the preset player rankings display. */
void *PresetPlayerRankingsMenu_Create(void *arg0) {
    PlayerRankingsMenu_Create(arg0, 0, 0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1476B4);
    return arg0;
}
#pragma cplusplus on
extern "C" {
void *Screen_GetLayer(void *, s32);
void LeagueTeamPicker_AddTeam(void *, s32);
void TeamPicker_AddToLeague(void *, s32, s32);
void TeamPicker_SetPos(void *, void *);
void TeamPicker_SetIndex(void *, s32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
s32 Rect_GetWidth(void *);
void *LeagueTeamPicker_New(void *, void *, s32);
void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
void PlayerRankingsMenu_SetStep(void *, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
void *SeasonMessagePanel_New(void *, void *);
void SeasonMessagePanel_SetCharacter(void *, s32);
void PlayerRanking_SetTieBreakByPosition(void *, s32);
void *SeasonTeamPicker_New(void *, void *, s32);
s32 SeasonTeamPicker_GetTeam(void *);
void SeasonTeamPicker_AddTeamsAndGroups(void *);
void *CursorFrame_New(void *, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
s32 League_GetTeamCount(void);
void PlayerRankingsMenu_SwitchRankingCategory(void *, s32);
void PlayerRankingsMenu_ApplyTeamSelection(void *, s32);
}
class Panel556 {
public:
    virtual void p8(); virtual void pC(); virtual void p10(s32); virtual void p14(); virtual void p18(); virtual void p1C();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2C(); virtual void p30(); virtual void p34();
    virtual void p38(); virtual void p3C(); virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4C();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5C(); virtual void p60(); virtual s32 p64();
    virtual void p68(); virtual void p6C(); virtual void p70(); virtual void p74(); virtual void p78(); virtual void p7C();
    virtual void p80(); virtual void p84(); virtual void p88(); virtual void p8C(); virtual void p90(); virtual void p94();
    virtual void p98(); virtual void p9C(); virtual void pA0(); virtual void pA4(); virtual void pA8(); virtual void pAC();
    virtual void pB0(); virtual void pB4(); virtual void pB8(); virtual void pBC(); virtual void pC0(); virtual void pC4();
    virtual void pC8(); virtual void pCC(); virtual void pD0(); virtual void pD4(); virtual void pD8(); virtual void pDC();
    virtual void pE0(); virtual void pE4(); virtual void pE8(); virtual void pEC();
    virtual s32 vF0();
};
#pragma dont_inline on
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void PlayerRankingsMenu_RefreshLastTwoRankings(void *arg0);
extern "C" void PresetPlayerRankingsMenu_Build(void *arg0);
extern "C" s32 PresetPlayerRankingsMenu_Destroy(s32 arg0, int arg1);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" int PresetPlayerRankingsMenu_BuildRankingTabs(void *arg0);
extern "C" s32 PresetPlayerRankingsMenu_GetTabStatGroup(void *arg0, s32 arg1);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);

/* Creates the team selector and controls for browsing the player rankings. */
extern "C" void PlayerRankingsMenu_BuildRankingControls(void *arg) {
    s32 teamPos = 0x40000068;
    s32 helpPos = 0x40000064;
    Point556 step;
    s32 n;
    Screen556 *self = (Screen556 *)arg;
    n = ((Panel556 *)self)->vF0();
    if (self->teamKind == 0) {
        self->team = SeasonTeamPicker_New(self, Screen_GetLayer(self, 9), 0xF);
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, 0x7F, teamPos);
        TeamPicker_SetPos(self->team, &pos);
        SeasonTeamPicker_AddTeamsAndGroups(self->team);
    } else if (self->teamKind == 1) {
        self->team = LeagueTeamPicker_New(self, Screen_GetLayer(self, 9), 0xF);
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, 0x7F, teamPos);
        TeamPicker_SetPos(self->team, &pos);
        for (s32 i = 0; i < League_GetTeamCount(); i++) {
            LeagueTeamPicker_AddTeam(self->team, i);
        }
        TeamPicker_AddToLeague(self->team, 2, 0x9B);
        TeamPicker_SetIndex(self->team, 0);
    }
    for (s32 i = 0; i < 3; i++) {
        self->marker[i] = CursorFrame_New(Screen_GetLayer(self, 0xC), 0);
        Pane_SetRoot(self->marker[i], 0);
        Math_ClearVec4(&step);
        Point556 gap;
        SeasonLayout_GetIntegerBounds(&gap, 0x7F, tabPos556[0], tabPos556[1]);
        step.x = Rect_GetWidth(&gap);
        step.y = 0.0f;
        CursorFrame_FitPictureFromFile(self->marker[i], 0x7F, tabTex556[0], 1);
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, 0x7F, tabPos556[3 - n]);
        TabbedScrollList_InitHeader(self->list[i], self->marker[i], &pos, &step, n, 0, 0);
    }
    if (self->helpKind == 0) {
        self->help = SeasonMessagePanel_New(self, Screen_GetLayer(self, 0xD));
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, 0x7F, helpPos);
        Pane_SetPos(self->help, &pos);
        SeasonMessagePanel_SetCharacter(self->help, 3);
        ((Panel556 *)self->help)->p10(0);
    } else if (self->helpKind == 1) {
        self->message = HelpBox_New(Screen_GetLayer(self, 0xD), 0x100, 0x30);
        Pane_SetRoot(self->message, 0);
        ((Panel556 *)self->message)->p10(0);
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, 0x7F, helpPos);
        Pane_SetPos(self->message, &pos);
        HelpBox_SetLines(self->message, 2);
    }
    PlayerRanking_SetTieBreakByPosition(self->players, 1);
    if (self->teamKind == 0) {
        n = SeasonTeamPicker_GetTeam(self->team);
    } else if (self->teamKind == 1) {
        n = ((Panel556 *)self->team)->p64();
    }
    PlayerRankingsMenu_ApplyTeamSelection(self, n);
    PlayerRankingsMenu_SwitchRankingCategory(self, 0);
    PlayerRankingsMenu_SetStep(self, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset


/* Opens the player rankings with a preset group of statistics. */
void PlayerRankingsMenu_OpenWithPreset(s32 arg0) {
    void *p = Memory_New(0x4750);
    void *q = p ? PresetPlayerRankingsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern void *PlayerRankingsMenu_Destroy(void *, int);
/* Cleans up the preset player rankings display. */
s32 PresetPlayerRankingsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlayerRankingsMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Builds the preset player rankings display. */
void PresetPlayerRankingsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x7F, lbl_1_data_1476B0);
    PlayerRankingsMenu_BuildRankingControls(arg0);
}

__declspec(section ".rodata") static Unk16_5582B8 lbl_1_rodata_37930 = { { 4, 2, 3, 3 } };
int PresetPlayerRankingsMenu_BuildRankingTabs(void *arg0) {
    Unk16_5582B8 buf = lbl_1_rodata_37930;
    PlayerRankingsMenu_BuildRankingTab(arg0, 0, 1, &buf.w[0], 1);
    PlayerRankingsMenu_BuildRankingTab(arg0, 1, 1, &buf.w[2], 2);
    PlayerRankingsMenu_BuildRankingTab(arg0, 2, 0, &buf.w[2], 0);
    PlayerRankingsMenu_SetRankingMode(arg0, 1);
    return 2;
}

s32 PresetPlayerRankingsMenu_GetTabStatGroup(void *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
        return 3;
    case 0:
        return 4;
    default:
        return 3;
    }
}

/* Refreshes the stored results for the last two ranking tabs. */
void PlayerRankingsMenu_RefreshLastTwoRankings(void *arg0) {
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 3);
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 4);
}

void *lbl_1_data_147520[100] = {
    0, 0, (void *)PlayerRankingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayerRankingsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)PlayerRankingsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)PlayerRankingsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PlayerRankingsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)PlayerRankingsMenu_StartEnter, (void *)fn_1_14344,
    (void *)PlayerRankingsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerRankingsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)PlayerRankingsMenu_BuildRankingTabs, (void *)PlayerRankingsMenu_GetTabStatGroup,
    (void *)PlayerRankingsMenu_RefreshFirstThreeRankings, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u32 lbl_1_data_1476B0 = 0x40000318;
void *lbl_1_data_1476B4[63] = {
    0, 0, (void *)PresetPlayerRankingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayerRankingsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)PlayerRankingsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)PresetPlayerRankingsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PlayerRankingsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)PlayerRankingsMenu_StartEnter, (void *)fn_1_14344,
    (void *)PlayerRankingsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerRankingsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)PresetPlayerRankingsMenu_BuildRankingTabs, (void *)PresetPlayerRankingsMenu_GetTabStatGroup,
    (void *)PlayerRankingsMenu_RefreshLastTwoRankings
};
