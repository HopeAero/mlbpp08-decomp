/* Functions from 0x00550678 to 0x0055C870 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Picture_Load(void *, s32, s32);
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
extern u8 tabTex556[0x20];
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
extern u8 lbl_1_data_1476B4[];
extern u32 lbl_1_data_1476B0;
extern void *lbl_1_data_147B68[];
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
extern Unk24_557D30 lbl_1_rodata_37908;
typedef struct { s32 w[4]; } Unk16_5582B8;
extern Unk16_5582B8 lbl_1_rodata_37930;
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
extern u8 lbl_1_data_147520[];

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_378A0[32];

void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, u32);
void PlayerRankingsMenu_BuildRankingControls(void *);

#pragma cplusplus on

#pragma cplusplus reset

typedef struct Unk556F1C_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk556F1C_Entry;
typedef struct Unk556F1C_Table {
    Unk556F1C_Entry e[6];
} Unk556F1C_Table;
extern Unk556F1C_Table lbl_1_rodata_378C0;
void PlayerRankingsMenu_InstallStepMethod(void *, void *);

#pragma cplusplus on
extern "C" s32 PlayerRankingList_GetSelectedPlayer(...);
extern "C" s32 Input_IsMinusPressed_7A508(...);
extern "C" void PlayerRankingsMenu_RefreshStatisticHelp(V557B48 *arg0);
class V556FB4 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual s32 m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual s32 m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual s32 m23(); };
struct S556FB4 { u8 pad[0x4730]; V556FB4 *a[3]; };

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u32 lbl_1_data_147CD0;
void ArrangeSearchMenu_BuildSearchControls(void *);
void SeasonPlayerSearchMenu_InitSearchCursor(void *);
void SeasonScreen_FinishWithSound(void *, s32, s32);
void SearchSession_Close(void);
void SearchSession_SetChosenPlayer(void *, s32);
void LeagueRecordsMenu_InstallStepMethod(void *, void *);
void SeasonMessagePanel_StartClose(void *);
void SeasonMessagePanel_StartOpen(void *);
void PlayerRankingsMenu_SetStep(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void PlayerRanking_FillFromAllTeams(void *, s32);
extern "C" void PlayerRanking_FillFromLeague(void *, s32);
extern "C" void PlayerRanking_FillFromDivision(void *, s32, s32);
extern "C" void PlayerRanking_FillFromTeam(void *, s32);
extern "C" void PlayerRanking_FillFromLeagueModeTeams(void *);
extern "C" void PlayerRanking_SetShowUnqualified(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void PlayerRankingsMenu_RefreshStatisticHelp(V557B48 *arg0);

#pragma cplusplus reset

extern void GridScrollList_SetCursorStill(void *, s32);
extern void TeamPicker_SetInactive(void *, s32);
extern void LeaderBoard_Free(void *);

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

#pragma pop


extern void *GridScrollList_GetColumnList(void *);
extern void *StatText_Get(int, void *);
extern void *SeasonMessagePanel_SetMessageText(u8 *, void *);
extern void HelpBox_SetText(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
struct Pos556 { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct { f32 x, y, z, w; } Point556 __attribute__((aligned(16)));
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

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

#pragma dont_inline reset
#pragma cplusplus reset

extern void *PlayerRankingsMenu_Destroy(void *, int);

#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V558;
class Picture558 {
public:
    virtual ~Picture558();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14();
    virtual void v18();
    virtual void moveTo(void *);
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void select(s32);
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void activate(s32, s32);
};
typedef struct {
    u8 pad0[0x2BA4];
    s32 frame;
    u8 pad2BA8[8];
    V558 place;
    s32 kind;
    s32 page;
    s32 tab;
    s32 state;
    s32 slide;
    s32 slideStep;
    u8 slideHalf;
    u8 pad2BD9[3];
    Picture558 *pages;
    Picture558 *panel[2][2];
    Picture558 *board[2];
    Picture558 *rowBack[2][25];
    Picture558 *cell[2][25][2];
    Picture558 *many[2][25][2];
    Picture558 *value[2][25];
    Picture558 *average;
    Picture558 *others[2][25];
    Picture558 *pad3174[2][25][2];
    Picture558 *day[2][25][2];
    Picture558 *player[2][25][2];
    Picture558 *team[2][25][2];
    Picture558 *title;
    Picture558 *kindLabel;
    Picture558 *label[2][25];
    Picture558 *pad3884[2][25];
    Picture558 *month[2][25][2];
    Picture558 *suffix[2][25][2];
    Picture558 *mark[2][25][2];
    Picture558 *othersText[2][25];
    struct { s32 count; s32 *list; } colors[2];
    s32 totalTex;
    s32 plainTex;
} Screen558;
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
typedef struct { s32 heading; s32 id; s32 total; } Row558;
static const struct { s32 file; s32 kind; } screenFiles558[1] = { { 0xBDE, 0 } };
static const s32 averageRows558[2] = { 2, 3 };
static const s32 rowCount558[2] = { 15, 25 };
static s32 titleTex558[2] = { 0x40146768, 0x401466FC };
static s32 kindTex558[2] = { 0x401467D4, 0x4014681C };
static s32 panelTex558[2] = { 0x402083FC, 0x402084B4 };
static s32 rowTex558[4] = { 0x4020856C, 0x40208670, 0x40208878, 0x40208A14 };
static s32 othersTex558[5] = { 0x402088B4, 0x402088FC, 0x40208944, 0x4020898C, 0x402089D4 };
static s32 labelTex558[2][25] = {
    { 0x40209228, 0x402092B8, 0x40209300, 0x40209348, 0x40209390, 0x402093D8, 0x40209420, 0x40209468, 0x402094B0, 0x402094F8, 0x40209540, 0x402095D0, 0x40209618, 0x40209660, 0x402096A8 },
    { 0x40208A50, 0x40208A98, 0x40208B28, 0x40208B70, 0x40208BB8, 0x40208C00, 0x40208C48, 0x40208C90, 0x40208CD8, 0x40208D20, 0x40208D68, 0x40208DB0, 0x40208DF8, 0x40208E40, 0x40208E88, 0x40208ED0, 0x40208F18, 0x40208F60, 0x40208FA8, 0x40208FF0, 0x40209038, 0x40209080, 0x402090C8, 0x40209110, 0x40209158 },
};
static s32 suffixTex558[5] = { 0x40209CCC, 0x40209AFC, 0x40209B8C, 0x40209BD4, 0x40209C1C };
static s32 markTex558[2] = { 0x402086AC, 0x402086F4 };
static s32 monthTex558[12] = { 0x40209DEC, 0x40209E34, 0x40209E7C, 0x40209F0C, 0x40209EC4, 0x40209F54, 0x40209F9C, 0x40209FE4, 0x4020A02C, 0x4020A074, 0x4020A0BC, 0x4020A104 };
static s32 barPos558[2] = { 0x40146564, 0x40146568 };
static s32 arrowPos558[2] = { 0x4014655C, 0x40146560 };
static s32 cursorPos558[2] = { 0x40146554, 0x40146558 };
static s32 windowPos558[1] = { 0x40146540 };
static s32 panelPos558[4] = { 0x40146544, 0x40146548, 0x4014654C, 0x40146550 };
static s32 labelPos558 = 0x40206E00;
static s32 valuePos558 = 0x40206E04;
static s32 rowPos558 = 0x40206E08;
static s32 playerPos558 = 0x40206E0C;
static s32 markPos558 = 0x40206E10;
static s32 suffixPos558[2] = { 0x40206E30, 0x40206E20 };
static s32 monthPos558 = 0x40206E28;
static s32 dayPos558[2] = { 0x40206E2C, 0x40206E1C };
static s32 teamPos558 = 0x40206E34;
static s32 othersPos558 = 0x40206E38;
static s32 clipPos558[2] = { 0x40146540, 0x40146558 };
static s32 averagePos558 = 0x40206E14;
static s32 unusedPos558 = 0x40206E18;
static s32 groupTex558[2] = { 0x4020A3A0, 0x4020A5C0 };
static Row558 firstPageRows558[15] = {
    { 8, 0, 0 },
    { 4, 1, 0 },
    { -2, 0, 0 },
    { -2, 1, 0 },
    { 10, 2, 0 },
    { -2, 3, 0 },
    { 10, 4, 0 },
    { -2, 5, 0 },
    { -2, 6, 0 },
    { -2, 7, 0 },
    { -2, 8, 0 },
    { -2, 10, -1 },
    { 10, 11, -1 },
    { 12, 12, -1 },
    { 10, 13, -1 },
};
static Row558 secondPageRows558[25] = {
    { 0, 0, 0 },
    { 0, 1, 0 },
    { 1, 2, -1 },
    { -2, 0, 0 },
    { 2, 1, 0 },
    { -2, 2, 0 },
    { -2, 3, 0 },
    { 11, 4, 0 },
    { -2, 5, 0 },
    { -2, 6, 0 },
    { -2, 7, 0 },
    { -2, 8, 0 },
    { -2, 9, 0 },
    { -2, 10, 0 },
    { -2, 11, 0 },
    { -2, 12, 0 },
    { -2, 13, 0 },
    { 11, 14, 0 },
    { 11, 15, 0 },
    { 12, 16, 0 },
    { -1, 17, 0 },
    { 10, 18, 0 },
    { 10, 19, -1 },
    { 8, 20, -1 },
    { 8, 21, -1 },
};
/* Opens the league records screen. */
void LeagueRecordsMenu_New(void *arg0) {
    void *p = Memory_New(0x3EE0);
    void *q = p ? LeagueRecordsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, (s32)arg0, -1);
    }
}

extern void LeaderBoard_New(void);
extern void *LeaderBoard_Get(void);
extern void LeaderBoard_Fill(int, int);
/* Prepares the league records display. */
void *LeagueRecordsMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_147B68);
    p[0x2BA4 / 4] = 0;
    Math_ClearVec4((u8 *)arg0 + 0x2BB0);
    p[0x2BC0 / 4] = 0;
    p[0x2BC4 / 4] = 0;
    p[0x2BC8 / 4] = 0;
    p[0x2BCC / 4] = -1;
    p[0x2BDC / 4] = 0;
    p[0x30A8 / 4] = 0;
    p[0x37B4 / 4] = 0;
    p[0x37B8 / 4] = 0;
    memset((u8 *)arg0 + 0x2BF0, 0, 8);
    memset((u8 *)arg0 + 0x2BE0, 0, 0x10);
    memset((u8 *)arg0 + 0x2BF8, 0, 0xC8);
    memset((u8 *)arg0 + 0x2CC0, 0, 0x190);
    memset((u8 *)arg0 + 0x2E50, 0, 0x190);
    memset((u8 *)arg0 + 0x2FE0, 0, 0xC8);
    memset((u8 *)arg0 + 0x30AC, 0, 0xC8);
    memset((u8 *)arg0 + 0x3174, 0, 0x190);
    memset((u8 *)arg0 + 0x3304, 0, 0x190);
    memset((u8 *)arg0 + 0x3494, 0, 0x190);
    memset((u8 *)arg0 + 0x3624, 0, 0x190);
    memset((u8 *)arg0 + 0x37BC, 0, 0xC8);
    memset((u8 *)arg0 + 0x3884, 0, 0xC8);
    memset((u8 *)arg0 + 0x3DFC, 0, 0xC8);
    memset((u8 *)arg0 + 0x394C, 0, 0x190);
    memset((u8 *)arg0 + 0x3ADC, 0, 0x190);
    memset((u8 *)arg0 + 0x3C6C, 0, 0x190);
    if (LeaderBoard_Get() == 0) {
        LeaderBoard_New();
        LeaderBoard_Get();
        LeaderBoard_Fill(0, 0);
    }
    return arg0;
}

extern void LeaderBoard_Free(void *);
/* Cleans up the league records display. */
void *LeagueRecordsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_147B68);
        LeaderBoard_Free(arg0);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
/* Clears the controls from the league records display. */
extern "C" void LeagueRecordsMenu_Release(Screen558 *self)
{
    s32 page;
    s32 i;

    fn_1_E4D1C(self);
    for (page = 0; page < 2; page++) {
        if (self->panel[page][0] != 0) {
            delete self->panel[page][0];
            self->panel[page][0] = 0;
        }
        if (self->panel[page][1] != 0) {
            delete self->panel[page][1];
            self->panel[page][1] = 0;
        }
        for (i = 0; i < 25; i++) {
            if (self->rowBack[page][i] != 0) {
                delete self->rowBack[page][i];
                self->rowBack[page][i] = 0;
            }
            if (self->cell[page][i][0] != 0) {
                delete self->cell[page][i][0];
                self->cell[page][i][0] = 0;
            }
            if (self->cell[page][i][1] != 0) {
                delete self->cell[page][i][1];
                self->cell[page][i][1] = 0;
            }
            if (self->many[page][i][0] != 0) {
                delete self->many[page][i][0];
                self->many[page][i][0] = 0;
            }
            if (self->many[page][i][1] != 0) {
                delete self->many[page][i][1];
                self->many[page][i][1] = 0;
            }
            if (self->value[page][i] != 0) {
                delete self->value[page][i];
                self->value[page][i] = 0;
            }
            if (self->others[page][i] != 0) {
                delete self->others[page][i];
                self->others[page][i] = 0;
            }
            if (self->pad3174[page][i][0] != 0) {
                delete self->pad3174[page][i][0];
                self->pad3174[page][i][0] = 0;
            }
            if (self->pad3174[page][i][1] != 0) {
                delete self->pad3174[page][i][1];
                self->pad3174[page][i][1] = 0;
            }
            if (self->day[page][i][0] != 0) {
                delete self->day[page][i][0];
                self->day[page][i][0] = 0;
            }
            if (self->day[page][i][1] != 0) {
                delete self->day[page][i][1];
                self->day[page][i][1] = 0;
            }
            if (self->player[page][i][0] != 0) {
                delete self->player[page][i][0];
                self->player[page][i][0] = 0;
            }
            if (self->player[page][i][1] != 0) {
                delete self->player[page][i][1];
                self->player[page][i][1] = 0;
            }
            if (self->team[page][i][0] != 0) {
                delete self->team[page][i][0];
                self->team[page][i][0] = 0;
            }
            if (self->team[page][i][1] != 0) {
                delete self->team[page][i][1];
                self->team[page][i][1] = 0;
            }
            if (self->label[page][i] != 0) {
                delete self->label[page][i];
                self->label[page][i] = 0;
            }
            if (self->pad3884[page][i] != 0) {
                delete self->pad3884[page][i];
                self->pad3884[page][i] = 0;
            }
            if (self->othersText[page][i] != 0) {
                delete self->othersText[page][i];
                self->othersText[page][i] = 0;
            }
            if (self->month[page][i][0] != 0) {
                delete self->month[page][i][0];
                self->month[page][i][0] = 0;
            }
            if (self->month[page][i][1] != 0) {
                delete self->month[page][i][1];
                self->month[page][i][1] = 0;
            }
            if (self->suffix[page][i][0] != 0) {
                delete self->suffix[page][i][0];
                self->suffix[page][i][0] = 0;
            }
            if (self->suffix[page][i][1] != 0) {
                delete self->suffix[page][i][1];
                self->suffix[page][i][1] = 0;
            }
            if (self->mark[page][i][0] != 0) {
                delete self->mark[page][i][0];
                self->mark[page][i][0] = 0;
            }
            if (self->mark[page][i][1] != 0) {
                delete self->mark[page][i][1];
                self->mark[page][i][1] = 0;
            }
        }
    }
    if (self->title != 0) {
        delete self->title;
        self->title = 0;
    }
    if (self->kindLabel != 0) {
        delete self->kindLabel;
        self->kindLabel = 0;
    }
    if (self->pages != 0) {
        delete self->pages;
        self->pages = 0;
    }
    if (self->average != 0) {
        delete self->average;
        self->average = 0;
    }
}
#pragma cplusplus reset


s32 Match_IsSeasonMode(void);
s32 Match_IsLifeMode(void);
s32 Match_IsLeagueMode(void);
s32 Season_GetUserLeague(void);
void LeagueRecordsMenu_BuildRecordLists(Screen558 *);
void LeagueRecordsMenu_SetPageStep(void *, s32);
/* Starts the entrance to the league records display. */
void LeagueRecordsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

/* Refreshes the league records display. */
void LeagueRecordsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

/* Starts leaving the league records display. */
void LeagueRecordsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

/* Loads the resources for the league records display. */
void LeagueRecordsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles558, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Opens the league records and starts on the user's league in Season. */
void LeagueRecordsMenu_Build(u8 *arg0) {
    SeasonScreen_Build(arg0);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if ((*(s32 *)(arg0 + 0x2BC0) = Season_GetUserLeague()) == 0) {
            *(s32 *)(arg0 + 0x2BC8) = 0;
        } else {
            *(s32 *)(arg0 + 0x2BC8) = 2;
        }
    } else if (Match_IsLeagueMode() != 0) {
        *(s32 *)(arg0 + 0x2BC0) = 2;
    }
    LeagueRecordsMenu_BuildRecordLists((Screen558 *)arg0);
    LeagueRecordsMenu_SetPageStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the league records display. */
extern "C" void LeagueRecordsMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update();
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void LeagueRecordsMenu_HandlePageInput(void *);
void LeagueRecordsMenu_UpdateRecordPageSlide(u8 *);
__declspec(section ".rodata") static Unk435214Tbl stateMethods558 = { { { 0, -1, (s32)LeagueRecordsMenu_HandlePageInput }, { 0, -1, (s32)LeagueRecordsMenu_UpdateRecordPageSlide } } };
/* Changes the current records page step. */
void LeagueRecordsMenu_SetPageStep(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    Unk435214 v;
    *(s32 *)((u8 *)arg0 + 0x2BCC) = arg1;
    tbl = stateMethods558;
    v = tbl.e[arg1];
    LeagueRecordsMenu_InstallStepMethod(arg0, &v);
}

/* Installs the behavior for the active step of the league records display. */
void LeagueRecordsMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)((u8 *)arg0 + 0x2B98))[0] = ((s32 *)arg1)[0];
    ((s32 *)((u8 *)arg0 + 0x2B98))[1] = ((s32 *)arg1)[1];
    ((s32 *)((u8 *)arg0 + 0x2B98))[2] = ((s32 *)arg1)[2];
}

#pragma cplusplus on
/* Initializes the league records display. */
extern "C" void LeagueRecordsMenu_Init(V551CCC *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Node_IsVisible(void *);
class V558D64 { public: virtual int m0(); virtual int m1(); virtual int m2(); virtual int m3(); virtual int m4(); virtual int m5(); virtual int m6(); virtual int m7(); virtual int m8(); virtual int m9(); virtual int m10(); virtual int m11(); virtual int m12(); virtual int m13(); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline int Q558D64(void *p) { return ((V558D64 *)p)->m13(); }
#pragma cplusplus reset
typedef struct { void *a; void *b; } Pair558D64;
typedef struct {
    u8 p0[0x2ba4]; s32 anim; u8 p1[0x18]; s32 x2bc0; s32 page; s32 sel; u8 p2[4]; s32 x2bd0; s32 x2bd4; u8 x2bd8;
    u8 p3[0x17]; void *win[2]; u8 p4[0x3c6c - 0x2bf8]; struct { Pair558D64 e[25]; } it[2];
} S558D64;

/* Changes the records page or returns to the previous screen. */
void LeagueRecordsMenu_HandlePageInput(void *self_) {
    s32 i;
    S558D64 *self = (S558D64 *)self_;

    if (Q558D64(self->win[self->page]) == 0) {
        s32 n = self->sel;
        if (Input_IsPreviousTabPressed(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            if (--n < 0) n = 3;
            self->x2bd0 = 0;
            self->x2bd4 = 1;
            self->x2bd8 = 0;
        }
        if (Input_IsNextTabPressed(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            if (++n == 4) n = 0;
            self->x2bd0 = 0;
            self->x2bd4 = -1;
            self->x2bd8 = 0;
        } else if (Input_IsAcceptPressed(0)) {
            SeasonScreen_FinishWithSound(self, 1, 1);
        } else if (Input_IsCancelPressed(0)) {
            SeasonScreen_FinishWithSound(self, 0, 1);
        }
        if (n != self->sel) {
            if (n == 1 || n == 3) {
                self->page = 1;
            } else {
                self->page = 0;
            }
            if (Match_IsSeasonMode() || Match_IsLifeMode()) {
                if ((u32)n <= 1) {
                    self->x2bc0 = 0;
                } else {
                    self->x2bc0 = 1;
                }
            }
            self->sel = n;
            LeagueRecordsMenu_SetPageStep(self, 1);
        }
    }
    for (i = 0; i < averageRows558[self->page]; i++) {
        if (((s32 (*)(s32))Node_IsVisible)((s32)(self->it[self->page].e[i].a))) {
            Picture_Load(self->it[self->page].e[i].a, 0xbde, markTex558[(self->anim >> 3) % 2]);
        }
        if (((s32 (*)(s32))Node_IsVisible)((s32)(self->it[self->page].e[i].b))) {
            Picture_Load(self->it[self->page].e[i].b, 0xbde, markTex558[(self->anim >> 3) % 2]);
        }
    }
    self->anim++;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

extern void Math_SetPoint(void *, f32, f32);
extern void *ScrollListBase_GetLayerNode(void *, int);
extern void LeagueRecordsMenu_FillRecordPage(Screen558 *);
extern void LeagueRecordsMenu_SetPageStep(void *arg0, s32 arg1);
#pragma push
#pragma cplusplus on
#pragma ppc_iro_level 0
class C558FE8 { public: virtual void p0(); virtual void p1(); virtual void v2(s32); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void v8(void *); };
typedef struct V558FE8 { f32 x, y, z, w; } __attribute__((aligned(16))) V558FE8;
#define P558FE8(off) (*(C558FE8 **)(self + (off)))
/* Moves the records display to the next page and fills its rows. */
extern "C" void LeagueRecordsMenu_UpdateRecordPageSlide(u8 *self) {
    V558FE8 v;
    s32 x;
    *(s32 *)(self + 0x2BD0) += 0x40;
    Math_SetPoint(&v, 0.0f, 0.0f);
    x = *(s32 *)(self + 0x2BD0);
    if (x < 0x280) {
        v.x += (f32)(*(s32 *)(self + 0x2BD4) * x);
        ((C558FE8 *)ScrollListBase_GetLayerNode(*(void **)(self + 0x2BF0), 6))->v2(0);
        ((C558FE8 *)ScrollListBase_GetLayerNode(*(void **)(self + 0x2BF4), 6))->v2(0);
    } else if (x >= 0x280 && x < 0x500) {
        v.x += (f32)(*(s32 *)(self + 0x2BD4) * (x - 0x500));
        ((C558FE8 *)ScrollListBase_GetLayerNode(*(void **)(self + 0x2BF0), 6))->v2(0);
        ((C558FE8 *)ScrollListBase_GetLayerNode(*(void **)(self + 0x2BF4), 6))->v2(0);
        if (!self[0x2BD8]) {
            self[0x2BD8] = 1;
            LeagueRecordsMenu_FillRecordPage((Screen558 *)self);
        }
    } else if (*(s32 *)(self + 0x2BD0) >= 0x500) {
        ((C558FE8 *)ScrollListBase_GetLayerNode(*(void **)(self + *(s32 *)(self + 0x2BC4) * 4 + 0x2BF0), 6))->v2(1);
        LeagueRecordsMenu_SetPageStep(self, 0);
    }
    P558FE8(0x2BF0)->v8(&v);
    P558FE8(0x2BF4)->v8(&v);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma cplusplus on
typedef struct {
    u8 name[0x1C];
    u16 value;
    u8 pad1E[2];
    s32 marked;
    u8 pad24[4];
} Average558;
typedef struct {
    u8 name[0x1C];
    u16 value;
    u8 pad1E[3];
    u8 month;
    u8 day;
    u8 pad23;
    s32 team;
    u8 pad28[4];
} Record558;
extern "C" u8 SeasonFeats_GetBatterLeaderCount(s32, s32);
extern "C" void *SeasonFeats_GetBatterLeaderRow(s32, s32);
extern "C" u8 SeasonFeats_GetPitcherLeaderCount(s32, s32);
extern "C" void *SeasonFeats_GetPitcherLeaderRow(s32, s32);
extern "C" u8 SeasonFeats_GetBattingFeatCount(s32, s32);
extern "C" void *SeasonFeats_GetBattingFeatRow(s32, s32);
extern "C" u8 SeasonFeats_GetPitchingFeatCount(s32, s32);
extern "C" void *SeasonFeats_GetPitchingFeatRow(s32, s32);
extern "C" void PlayerNameCard_ShowRecord(void *, void *);
extern "C" void PageScrollList_ResetToTop(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern "C" void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern "C" void Picture_LoadPalettes(void *, s32, void *);
/* writes the records of the page that is shown */
extern "C" void LeagueRecordsMenu_FillRecordPage(Screen558 *self)
{
    s32 i;
    Average558 *best;
    s32 id;
    s32 thirds;
    s32 rest;
    s32 day;
    s32 suffix;

    Picture_Load(self->title, 0xBDE, titleTex558[self->page]);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        Picture_Load(self->kindLabel, 0xBDE, kindTex558[self->kind]);
    }
    PageScrollList_ResetToTop(self->board[0], 0);
    PageScrollList_ResetToTop(self->board[1], 0);
    for (i = 0; i < 2; i++) {
        self->board[i]->select(i == self->page);
        self->board[i]->activate(i == self->page, 1);
    }
    for (s32 i = 0; i < rowCount558[self->page]; i++) {
        u32 count;
        Record558 *rec;
        s32 total;
        if (i < averageRows558[self->page]) {
            thirds = 0;
            if (self->page == 1) {
                id = secondPageRows558[i].id;
                count = SeasonFeats_GetBatterLeaderCount(self->kind, id);
                best = (Average558 *)SeasonFeats_GetBatterLeaderRow(self->kind, id);
            } else {
                id = firstPageRows558[i].id;
                count = SeasonFeats_GetPitcherLeaderCount(self->kind, id);
                best = (Average558 *)SeasonFeats_GetPitcherLeaderRow(self->kind, id);
                if (id == 0) {
                    thirds = 1;
                }
            }
            if (count != 0) {
                if (thirds) {
                    NumberText_SetValue(self->value[self->page][i], best->value / 3, 1, 0);
                    rest = best->value % 3;
                    self->average->show(1);
                    NumberText_SetFloat(self->average, 1, 0.1f * rest, 0, 0);
                } else {
                    NumberText_SetValue(self->value[self->page][i], best->value, 1, 0);
                }
                PlayerNameCard_ShowRecord(self->player[self->page][i][0], best);
                self->mark[self->page][i][0]->show(best->marked == 1);
            }
            if (count > 1) {
                PlayerNameCard_ShowRecord(self->player[self->page][i][1], &best[1]);
                self->mark[self->page][i][1]->show(best[1].marked == 1);
            }
        } else {
            if (self->page == 1) {
                id = secondPageRows558[i].id;
                count = SeasonFeats_GetBattingFeatCount(self->kind, id);
                rec = (Record558 *)SeasonFeats_GetBattingFeatRow(self->kind, id);
                total = secondPageRows558[i].total == -1;
            } else {
                id = firstPageRows558[i].id;
                count = SeasonFeats_GetPitchingFeatCount(self->kind, id);
                rec = (Record558 *)SeasonFeats_GetPitchingFeatRow(self->kind, id);
                total = firstPageRows558[i].total == -1;
            }
            if (count != 0) {
                NumberText_SetValue(self->value[self->page][i], rec->value, 1, 0);
                PlayerNameCard_ShowRecord(self->player[self->page][i][0], rec);
                if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                    Picture_Load(self->month[self->page][i][0], 0xBDE, monthTex558[rec->month - 1]);
                    if (total) {
                        Picture_LoadPalettes(self->month[self->page][i][0], 0xBDE, &self->colors[0]);
                    }
                    day = rec->day;
                    suffix = 0;
                } else {
                    suffix = 1;
                    day = rec->day + 1;
                }
                NumberText_SetValue(self->day[self->page][i][0], day, 1, 0);
                switch (day % 10) {
                case 1:
                    suffix = day == 11 ? suffix : 2;
                    break;
                case 2:
                    suffix = day == 12 ? suffix : 3;
                    break;
                case 3:
                    suffix = day == 13 ? suffix : 4;
                    break;
                }
                Picture_Load(self->suffix[self->page][i][0], 0xBDE, suffixTex558[suffix]);
                if (total) {
                    Picture_LoadPalettes(self->suffix[self->page][i][0], 0xBDE, &self->colors[0]);
                }
                SeasonTeamCell_SetTeam(self->team[self->page][i][0], rec->team, 2, 0);
            }
            if (count > 1) {
                PlayerNameCard_ShowRecord(self->player[self->page][i][1], &rec[1]);
                if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                    Picture_Load(self->month[self->page][i][1], 0xBDE, monthTex558[rec[1].month - 1]);
                    if (total) {
                        Picture_LoadPalettes(self->month[self->page][i][1], 0xBDE, &self->colors[0]);
                    }
                    day = rec[1].day;
                    suffix = 0;
                } else {
                    suffix = 1;
                    day = rec[1].day + 1;
                }
                NumberText_SetValue(self->day[self->page][i][1], day, 1, 0);
                switch (day % 10) {
                case 1:
                    suffix = day == 11 ? suffix : 2;
                    break;
                case 2:
                    suffix = day == 12 ? suffix : 3;
                    break;
                case 3:
                    suffix = day == 13 ? suffix : 4;
                    break;
                }
                Picture_Load(self->suffix[self->page][i][1], 0xBDE, suffixTex558[suffix]);
                if (total) {
                    Picture_LoadPalettes(self->suffix[self->page][i][1], 0xBDE, &self->colors[0]);
                }
                SeasonTeamCell_SetTeam(self->team[self->page][i][1], rec[1].team, 2, 0);
            }
        }
        self->cell[self->page][i][0]->show(count != 0);
        self->cell[self->page][i][1]->show(count > 1);
        self->many[self->page][i][0]->show(count > 11);
        self->many[self->page][i][1]->show(2 < count && count < 12);
        if (Node_IsVisible(self->many[self->page][i][1])) {
            NumberText_SetValue(self->others[self->page][i], count - 2, 1, 0);
            Picture_Load(self->othersText[self->page][i], 0xBDE, othersTex558[count == 3 ? 4 : 3]);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
extern "C" void *PaletteWindow_New(void *);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void *PageScrollList_New(void *, void *, s32);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void *SeasonTeamCell_New(void *, s32, s32);
extern "C" void *Window_New(void *);
extern "C" void *SeasonHelpArrows_New(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void SeasonLayout_GetPictureSpan(void *, s32, s32, s32);
extern "C" void PaletteWindow_SetPalette(void *, s32, s32);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void PageScrollList_Init(void *, s32, s32, void *);
extern "C" void PageScrollList_SetClipRect(void *, void *);
extern "C" void PageScrollList_UpdateVisibleRows(void *, f32);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Window_AddText(void *, s32, s32, s32, s32);
extern "C" void Window_AddPicture(void *, s32, s32, s32, s32);
extern "C" void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" s32 FileData_LoadPalette(s32, s32);
typedef struct { u8 v[3]; } Kinds558;
__declspec(section ".rodata") static Kinds558 nameKinds558 = { { 1, 1, 0 } };
#pragma legacy_struct_alignment on
/* builds the two pages of the record screen */
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
/* Creates the scrollable lists for the records pages. */
extern "C" void LeagueRecordsMenu_BuildRecordLists(Screen558 *self)
{
    V558 cellAt[3];
    V558 playerAt[3];
    V558 suffixAt[2];
    V558 dayAt[2];
    V558 window;
    V558 panelAt;
    V558 rowStep;
    V558 labelAt;
    V558 valueAt;
    V558 averageAt;
    V558 rowAt;
    V558 monthAt;
    V558 teamAt;
    V558 othersAt;
    V558 clipFrom;
    V558 clipTo;
    V558 clip;
    s32 page;
    s32 i;

    self->title = (Picture558 *)Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0xBDE, titleTex558[self->page], 0);
    Pane_SetRoot(self->title, 0);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->kindLabel = (Picture558 *)Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0xBDE, kindTex558[self->kind], 0);
        Pane_SetRoot(self->kindLabel, 0);
    }
    self->pages = (Picture558 *)SeasonHelpArrows_New(Screen_GetLayer(self, 0xC));
    Pane_SetRoot(self->pages, 0);
    PageArrows_MoveIconsToLayout(self->pages, 0xBDE, arrowPos558);
    SeasonHelpArrows_SetButtonPositions(self->pages, 0xBDE, barPos558);
    self->totalTex = FileData_LoadPalette(0xBDE, groupTex558[0]);
    self->colors[0].count = 1;
    self->colors[0].list = &self->totalTex;
    self->plainTex = FileData_LoadPalette(0xBDE, groupTex558[1]);
    self->colors[1].count = 1;
    self->colors[1].list = &self->plainTex;
    SeasonLayout_GetPicturePosition(&window, 0xBDE, windowPos558[0]);
    SeasonLayout_GetPicturePosition(&panelAt, 0xBDE, panelPos558[0]);
    Math_ClearVec4(&cellAt[0]);
    Math_ClearVec4(&cellAt[1]);
    Math_ClearVec4(&cellAt[2]);
    {
        V558 rel;
        V558 at;
        SeasonLayout_GetPicturePosition(&at, 0xBDE, panelPos558[1]);
        Vec_Subtract(&rel, &at, &panelAt);
        Math_CopyVec4_F118(&cellAt[0], &rel);
    }
    {
        V558 rel;
        V558 at;
        SeasonLayout_GetPicturePosition(&at, 0xBDE, panelPos558[2]);
        Vec_Subtract(&rel, &at, &panelAt);
        Math_CopyVec4_F118(&cellAt[1], &rel);
    }
    {
        V558 rel;
        V558 at;
        SeasonLayout_GetPicturePosition(&at, 0xBDE, panelPos558[3]);
        Vec_Subtract(&rel, &at, &panelAt);
        Math_CopyVec4_F118(&cellAt[2], &rel);
    }
    SeasonLayout_GetPictureSpan(&rowStep, 0xBDE, panelPos558[3], windowPos558[0]);
    SeasonLayout_GetPicturePosition(&labelAt, 0xBDE, labelPos558);
    SeasonLayout_GetPicturePosition(&valueAt, 0xBDE, valuePos558);
    SeasonLayout_GetPicturePosition(&averageAt, 0xBDE, averagePos558);
    SeasonLayout_GetPicturePosition(&rowAt, 0xBDE, rowPos558);
    Math_ClearVec4(&suffixAt[0]);
    Math_ClearVec4(&suffixAt[1]);
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, 0xBDE, suffixPos558[0]);
        Math_CopyVec4_F118(&suffixAt[0], &at);
    }
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, 0xBDE, suffixPos558[1]);
        Math_CopyVec4_F118(&suffixAt[1], &at);
    }
    SeasonLayout_GetPicturePosition(&monthAt, 0xBDE, monthPos558);
    Math_ClearVec4(&dayAt[0]);
    Math_ClearVec4(&dayAt[1]);
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, 0xBDE, dayPos558[0]);
        Math_CopyVec4_F118(&dayAt[0], &at);
    }
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, 0xBDE, dayPos558[1]);
        Math_CopyVec4_F118(&dayAt[1], &at);
    }
    SeasonLayout_GetPicturePosition(&teamAt, 0xBDE, teamPos558);
    SeasonLayout_GetPicturePosition(&othersAt, 0xBDE, othersPos558);
    Kinds558 nameKinds = nameKinds558;
    Math_ClearVec4(&playerAt[0]);
    Math_ClearVec4(&playerAt[1]);
    Math_ClearVec4(&playerAt[2]);
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, 0xBDE, playerPos558);
        Math_CopyVec4_F118(&playerAt[0], &at);
    }
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, 0xBDE, markPos558);
        Math_CopyVec4_F118(&playerAt[1], &at);
    }
    for (page = 0; page < 2; page++) {
        self->board[page] = (Picture558 *)PageScrollList_New(self, Screen_GetLayer(self, 4), 0);
        PageScrollList_Init(self->board[page], 1, rowCount558[page] + 2, &rowStep);
        ScrollListBase_SetExtraRows(self->board[page], 2);
        ScrollListBase_AddScrollBarByIds(self->board[page], 0xBDE, cursorPos558, 1);
        Math_CopyVec4_F118(&self->place, &window);
        for (i = 0; i < rowCount558[page]; i++) {
            if (i == 0) {
                self->panel[page][0] = (Picture558 *)Window_New(ScrollListBase_GetContentNode(self->board[page]));
                Pane_SetRoot(self->panel[page][0], 0);
                Window_AddText(self->panel[page][0], 0xBDE, panelTex558[0], 0, 0);
                Pane_SetPos(self->panel[page][0], &self->place);
                ScrollListBase_AddRowNode(self->board[page], self->panel[page][0], 0);
                {
                    V558 move;
                    Vec_Subtract(&move, &panelAt, &window);
                    self->board[page]->moveTo(&move);
                }
                Math_CopyVec4_F118(&self->place, &panelAt);
            } else if (i == averageRows558[page]) {
                self->place.x = window.x;
                self->panel[page][1] = (Picture558 *)Window_New(ScrollListBase_GetContentNode(self->board[page]));
                Pane_SetRoot(self->panel[page][1], 0);
                Window_AddText(self->panel[page][1], 0xBDE, panelTex558[1], 0, 0);
                Pane_SetPos(self->panel[page][1], &self->place);
                ScrollListBase_AddRowNode(self->board[page], self->panel[page][1], 0);
                {
                    V558 move;
                    Vec_Subtract(&move, &panelAt, &window);
                    self->board[page]->moveTo(&move);
                }
                {
                    V558 move;
                    Vec_Subtract(&move, &panelAt, &window);
                    Vec_AddSelf(&self->place, &move);
                }
            }
            bool total = (page == 1 ? secondPageRows558[i].total : firstPageRows558[i].total) == -1;
            s32 color;
            switch (total) {
            default:
                color = 1;
                break;
            case 0:
                color = 3;
                break;
            }
            self->rowBack[page][i] = (Picture558 *)PaletteWindow_New(ScrollListBase_GetContentNode(self->board[page]));
            Pane_SetRoot(self->rowBack[page][i], 0);
            Window_AddText(self->rowBack[page][i], 0xBDE, rowTex558[0], 0, 0);
            Pane_SetPos(self->rowBack[page][i], &self->place);
            if (total) {
                PaletteWindow_SetPalette(self->rowBack[page][i], 0xBDE, self->totalTex);
            }
            self->label[page][i] = (Picture558 *)Picture_AddFromFileAt(self->rowBack[page][i], 0xBDE, labelTex558[page][i], labelAt.x, labelAt.y);
            Pane_SetRoot(self->label[page][i], 0);
            if (total) {
                Picture_LoadPalettes(self->label[page][i], 0xBDE, &self->colors[page ^ 1]);
            }
            for (s32 k = 0; k < 2; k++) {
                self->cell[page][i][k] = (Picture558 *)PaletteWindow_New(self->rowBack[page][i]);
                Pane_SetRoot(self->cell[page][i][k], 0);
                Window_AddText(self->cell[page][i][k], 0xBDE, rowTex558[1], 0, 0);
                Pane_SetPos(self->cell[page][i][k], &cellAt[k]);
                if (total) {
                    PaletteWindow_SetPalette(self->cell[page][i][k], 0xBDE, self->totalTex);
                }
                if (k == 0) {
                    self->value[page][i] = (Picture558 *)NumberText_Create(self->cell[page][i][0], 0, 0x10);
                    Pane_SetRoot(self->value[page][i], 0);
                    Pane_SetPos(self->value[page][i], &valueAt);
                    NumberText_SetColor(self->value[page][i], color);
                    NumberText_SetAlign(self->value[page][i], 1);
                    NumberText_SetValue(self->value[page][i], 0, 1, 0);
                    if (page == 0 && i == 0) {
                        self->average = (Picture558 *)NumberText_Create(self->cell[page][i][0], 0, 0x10);
                        Pane_SetRoot(self->average, 0);
                        Pane_SetPos(self->average, &averageAt);
                        NumberText_SetColor(self->average, color);
                        NumberText_SetAlign(self->average, 1);
                        NumberText_SetValue(self->average, 0, 1, 0);
                        self->average->show(0);
                    }
                    if ((page == 1 ? secondPageRows558[i].heading : firstPageRows558[i].heading) == -2) {
                        self->value[page][i]->show(0);
                    }
                }
                self->player[page][i][k] = (Picture558 *)PlayerNameCard_New(self->cell[page][i][k]);
                Pane_SetRoot(self->player[page][i][k], 0);
                PlayerNameCard_PlacePartsAt(self->player[page][i][k], nameKinds.v, playerAt);
                if (i < averageRows558[page]) {
                    self->mark[page][i][k] = (Picture558 *)Picture_AddFromFile(self->cell[page][i][k], 0xBDE, markTex558[0], 0);
                    Pane_SetRoot(self->mark[page][i][k], 0);
                } else {
                    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                        self->suffix[page][i][k] = (Picture558 *)Picture_AddFromFileAt(self->cell[page][i][k], 0xBDE, suffixTex558[0], suffixAt[0].x, suffixAt[0].y);
                        Pane_SetRoot(self->suffix[page][i][k], 0);
                        Picture_SetAutoPos(self->suffix[page][i][k], 0);
                        if (total) {
                            Picture_LoadPalettes(self->suffix[page][i][k], 0xBDE, &self->colors[0]);
                        }
                        self->month[page][i][k] = (Picture558 *)Picture_AddFromFileAt(self->cell[page][i][k], 0xBDE, monthTex558[0], monthAt.x, monthAt.y);
                        Pane_SetRoot(self->month[page][i][k], 0);
                        Picture_SetAutoPos(self->month[page][i][k], 0);
                        if (total) {
                            Picture_LoadPalettes(self->month[page][i][k], 0xBDE, &self->colors[0]);
                        }
                        self->day[page][i][k] = (Picture558 *)NumberText_Create(self->cell[page][i][k], 0, 0x10);
                        Pane_SetRoot(self->day[page][i][k], 0);
                        Pane_SetPos(self->day[page][i][k], &dayAt[0]);
                        NumberText_SetColor(self->day[page][i][k], color);
                        NumberText_SetAlign(self->day[page][i][k], 1);
                        NumberText_SetValue(self->day[page][i][k], 0, 1, 0);
                    } else {
                        self->suffix[page][i][k] = (Picture558 *)Picture_AddFromFileAt(self->cell[page][i][k], 0xBDE, suffixTex558[1], suffixAt[1].x, suffixAt[1].y);
                        Pane_SetRoot(self->suffix[page][i][k], 0);
                        Picture_SetAutoPos(self->suffix[page][i][k], 0);
                        if (total) {
                            Picture_LoadPalettes(self->suffix[page][i][k], 0xBDE, &self->colors[0]);
                        }
                        self->day[page][i][k] = (Picture558 *)NumberText_Create(self->cell[page][i][k], 0, 0x10);
                        Pane_SetRoot(self->day[page][i][k], 0);
                        Pane_SetPos(self->day[page][i][k], &dayAt[1]);
                        NumberText_SetColor(self->day[page][i][k], color);
                        NumberText_SetAlign(self->day[page][i][k], 1);
                        NumberText_SetValue(self->day[page][i][k], 0, 1, 0);
                    }
                    self->team[page][i][k] = (Picture558 *)SeasonTeamCell_New(self->cell[page][i][k], 0, 0);
                    Pane_SetRoot(self->team[page][i][k], 0);
                    Pane_SetPos(self->team[page][i][k], &teamAt);
                }
            }
            self->many[page][i][0] = (Picture558 *)PaletteWindow_New(self->rowBack[page][i]);
            Pane_SetRoot(self->many[page][i][0], 0);
            Window_AddText(self->many[page][i][0], 0xBDE, rowTex558[2], 0, 0);
            Pane_SetPos(self->many[page][i][0], &cellAt[2]);
            if (total) {
                PaletteWindow_SetPalette(self->many[page][i][0], 0xBDE, self->totalTex);
            }
            self->many[page][i][1] = (Picture558 *)PaletteWindow_New(self->rowBack[page][i]);
            Pane_SetRoot(self->many[page][i][1], 0);
            Window_AddPicture(self->many[page][i][1], 0xBDE, othersTex558[0], 0, 0);
            Window_AddPicture(self->many[page][i][1], 0xBDE, othersTex558[1], 0, 0);
            Window_AddPicture(self->many[page][i][1], 0xBDE, othersTex558[2], 0, 0);
            self->othersText[page][i] = (Picture558 *)Picture_AddFromFile(self->many[page][i][1], 0xBDE, othersTex558[3], 0);
            Pane_SetRoot(self->othersText[page][i], 0);
            Picture_SetAutoPos(self->othersText[page][i], 0);
            Pane_SetPos(self->many[page][i][1], &cellAt[2]);
            if (total) {
                PaletteWindow_SetPalette(self->many[page][i][1], 0xBDE, self->totalTex);
                Picture_LoadPalettes(self->othersText[page][i], 0xBDE, &self->colors[0]);
            }
            self->others[page][i] = (Picture558 *)NumberText_Create(self->many[page][i][1], 0, 0x10);
            Pane_SetRoot(self->others[page][i], 0);
            Pane_SetPos(self->others[page][i], &othersAt);
            NumberText_SetColor(self->others[page][i], color);
            NumberText_SetAlign(self->others[page][i], 1);
            NumberText_SetValue(self->others[page][i], 0, 1, 0);
            Vec_AddSelf(&self->place, &rowStep);
            ScrollListBase_AddRowNode(self->board[page], self->rowBack[page][i], 0);
            self->board[page]->moveTo(&rowStep);
        }
        PageScrollList_UpdateVisibleRows(self->board[page], 1.0f);
        SeasonLayout_GetPicturePosition(&clipFrom, 0xBDE, clipPos558[0]);
        SeasonLayout_GetPicturePosition(&clipTo, 0xBDE, clipPos558[1]);
        Math_SetRect(&clip, clipFrom.x, clipFrom.y, clipTo.x, clipTo.y);
        PageScrollList_SetClipRect(self->board[page], &clip);
        self->board[page]->select(page == self->page);
        self->board[page]->activate(page == self->page, 1);
        SeasonScreen_RegisterDisplayPicture(self, self->board[page], 1);
    }
    LeagueRecordsMenu_FillRecordPage(self);
}
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset



void *SeasonPlayerSearchMenu_Create(void *arg0);
/* Opens the Season player search screen. */
void SeasonPlayerSearchMenu_New(s32 arg0) {
    void *p = Memory_New(0x2E60);
    if (p != 0) {
        p = SeasonPlayerSearchMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

/* Prepares the Season player search. */
void *SeasonPlayerSearchMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *end;
    u8 *it;
    SeasonScreen_Create(arg0);
    *(void **)p = lbl_1_data_147CF0;
    *(s32 *)(p + 0x2BA4) = -1;
    __construct_array(p + 0x2BA8, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    it = p + 0x2C80;
    end = p + 0x2D58;
    do {
        PlayerSearch_ClearCriterion(it);
        it += 8;
    } while (it < end);
    *(s32 *)(p + 0x2D58) = 0;
    *(u8 *)(p + 0x2D5C) = 0;
    *(s32 *)(p + 0x2D60) = 0;
    *(s32 *)(p + 0x2E58) = 0;
    *(s32 *)(p + 0x2E5C) = 0;
    memset(p + 0x2D74, 0, 0xC);
    memset(p + 0x2D64, 0, 0x10);
    memset(p + 0x2D80, 0, 0x6C);
    if (SearchSession_Get() == 0) {
        SearchSession_Open();
        SearchSession_SetMode(SearchSession_Get(), 0);
    }
    return arg0;
}

void PlayerSearch_ClearCriterion(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 4) = -1;
}

extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
/* Cleans up the Season player search. */
void *SeasonPlayerSearchMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2BA8, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls and pictures from the Season player search screen. */
extern "C" void SeasonPlayerSearchMenu_Release(u8 *arg0) {
    Del55AC9C *p;
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 27; i++) {
        p = *(Del55AC9C **)(arg0 + i * 4 + 0x2D80);
        if (p != 0) { delete p; *(Del55AC9C **)(arg0 + i * 4 + 0x2D80) = 0; }
    }
    for (i = 0; i < 3; i++) {
        p = *(Del55AC9C **)(arg0 + i * 4 + 0x2D74);
        if (p != 0) { delete p; *(Del55AC9C **)(arg0 + i * 4 + 0x2D74) = 0; }
    }
    for (i = 0; i < 4; i++) {
        p = *(Del55AC9C **)(arg0 + i * 4 + 0x2D64);
        if (p != 0) { delete p; *(Del55AC9C **)(arg0 + i * 4 + 0x2D64) = 0; }
    }
    p = *(Del55AC9C **)(arg0 + 0x2D60);
    if (p != 0) { delete p; *(Del55AC9C **)(arg0 + 0x2D60) = 0; }
    p = *(Del55AC9C **)(arg0 + 0x2E58);
    if (p != 0) { delete p; *(Del55AC9C **)(arg0 + 0x2E58) = 0; }
    p = *(Del55AC9C **)(arg0 + 0x2E5C);
    if (p != 0) { delete p; *(Del55AC9C **)(arg0 + 0x2E5C) = 0; }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the Season player search. */
extern "C" void SeasonPlayerSearchMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    M2C_FIELD(arg0, VObj55AE30 **, 0x2E5C)->vf10(0);
}

/* Refreshes the Season player search. */
extern "C" void SeasonPlayerSearchMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    M2C_FIELD(arg0, VObj55AE30 **, 0x2E5C)->vf10(1);
}

/* Starts leaving the Season player search. */
extern "C" void SeasonPlayerSearchMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    M2C_FIELD(arg0, VObj55AE30 **, 0x2E5C)->vf10(0);
}

#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern u8 lbl_1_rodata_37988[24];
void fn_1_230268(void *);

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_147B68[90] = {
    0, 0, (void *)LeagueRecordsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LeagueRecordsMenu_Release, (void *)LeagueRecordsMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LeagueRecordsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LeagueRecordsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueRecordsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)LeagueRecordsMenu_StartEnter, (void *)fn_1_14344,
    (void *)LeagueRecordsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LeagueRecordsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
