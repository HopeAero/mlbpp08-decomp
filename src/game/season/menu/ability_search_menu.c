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
extern Unk24_557D30 lbl_1_rodata_37908;
typedef struct { s32 w[4]; } Unk16_5582B8;
extern Unk16_5582B8 lbl_1_rodata_37930;
extern void PlayerRankingsMenu_RefreshTabStatistics(void *, s32);
extern void *LeagueRecordsMenu_Create(void *);
extern void PlayerRankingsMenu_BuildRankingTab(void *, s32, s32, s32 *, s32);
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
extern s32 lbl_1_data_1470A0[6];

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

typedef struct { s32 code; s32 state; u8 flag; } Key554B14;
const s32 lbl_1_rodata_372B0[128] = { 0xB6C, 0x0, 0xA, 0xB, 0xC, 0xD, 0x84, 0xE, 0xF, 0x10, 0x11, 0x84, 0x34, 0x35, 0x38, 0x39, 0x3A, 0x3B, 0x3C, 0x3D, 0x3E, 0x3F, 0x40, 0x41, 0x43, 0x45, 0x46, 0x0, 0x0, 0x4, 0x9, 0x84, 0x47, 0x48, 0x49, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x1, 0x2, 0x0, 0x0, 0x84, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x1A, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x0, 0x3, 0x7, 0x4, 0x8, 0x84, 0x5, 0x6, 0x0, 0x0, 0x84, 0x27, 0x28, 0x29, 0x2A, 0x2B, 0x2C, 0x2D, 0x2E, 0x2F, 0x30, 0x31, 0x32, 0x0, 0x0, 0x0, 0x74, 0x7C, 0x7D, 0x7E, 0x7F, 0x4A, 0x4B, 0x4D, 0x4F, 0x51, 0x52, 0x53, 0x55, 0x56, 0x57, 0x59, 0x5B, 0x5D, 0x5F, 0x61, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
const s32 pairs554B14[38] = { 0x35, 0x36, 0x38, 0x37, 0x41, 0x42, 0x45, 0x44, 0x18, 0x19, 0x1a, 0x1b, 0x32, 0x33, 0x4b, 0x4c,
        0x4d, 0x4e, 0x4f, 0x50, 0x53, 0x54, 0x57, 0x58, 0x59, 0x5a, 0x5b, 0x5c, 0x5d, 0x5e, 0x5f, 0x60, 0x62, 0x63, 0x64, 0x65, 0x66, 0x67 };
const s32 triples554B14[6] = { 0x20, 0x80, 0x82, 0x21, 0x81, 0x83 };
void AbilitySearchMenu_HandleFilterHeaderInput(u8 *);
void AbilitySearchMenu_HandleAbilityListInput(u8 *);
void AbilitySearchMenu_StartAbilityListSlide(void *);
void AbilitySearchMenu_UpdateAbilityListSlide(void *);
void AbilitySearchMenu_HandleAvailableAbilities(u8 *);
__declspec(section ".rodata") static struct TT553D48 modes553D48 = { { { 0, -1, (s32)AbilitySearchMenu_HandleFilterHeaderInput }, { 0, -1, (s32)AbilitySearchMenu_HandleAbilityListInput }, { 0, -1, (s32)AbilitySearchMenu_StartAbilityListSlide }, { 0, -1, (s32)AbilitySearchMenu_UpdateAbilityListSlide }, { 0, -1, (s32)AbilitySearchMenu_HandleAvailableAbilities } } };
extern u32 lbl_1_data_147220;
void AbilitySearchMenu_BuildFilterControls(void *);
void AbilitySearchMenu_InitFilterCursors(void *);
void AbilitySearchMenu_SetFilterStep(void *, s32);

/* Loads the resources for the ability search filters screen. */
void AbilitySearchMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_372B0, 1);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

/* Sets up the ability search filters screen. */
void AbilitySearchMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xB6C, lbl_1_data_147220);
    AbilitySearchMenu_BuildFilterControls(arg0);
    AbilitySearchMenu_InitFilterCursors(arg0);
    AbilitySearchMenu_SetFilterStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the ability search filters screen as it runs. */
extern "C" void AbilitySearchMenu_Update(Ptmf550B68 *arg0) {
    ((void (*)(Ptmf550B68 *))Screen_Update)(arg0);
    (arg0->*(arg0->pmf))();
}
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
/* Selects the current step of ability filtering. */
void AbilitySearchMenu_SetFilterStep(void *arg0, s32 arg1) {
    struct TT553D48 tbl;
    struct T553D48 sel;
    *(s32 *)((char *)arg0 + 0x3180) = arg1;
    tbl = modes553D48;
    sel = tbl.t[arg1];
    AbilitySearchMenu_InstallFilterStepMethod(arg0, (s32 *)&sel);
}

/* Installs the behavior for the active ability filter step. */
void AbilitySearchMenu_InstallFilterStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)((u8 *)arg0 + 0x2B98))[0] = ((s32 *)arg1)[0];
    ((s32 *)((u8 *)arg0 + 0x2B98))[1] = ((s32 *)arg1)[1];
    ((s32 *)((u8 *)arg0 + 0x2B98))[2] = ((s32 *)arg1)[2];
}

#pragma cplusplus on
extern "C" s32 Menu_IsButtonDisabled(void *);
extern "C" void SearchSession_SetAbilityFilterOn(void *, s32);
extern "C" void PlayerSearch_SetAbilityFilters(void *, void *);
extern "C" void AbilitySearchMenu_ResetAbilityFilters(u8 *);
/* Lets the player switch tabs and choose a filter control. */
extern "C" void AbilitySearchMenu_HandleFilterHeaderInput(u8 *self) {
    if (Input_IsNextTabPressed(0) != 0) {
        (*(V555FC0 **)(self + 0x3270))->vf48();
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (*(V555FC0 **)(self + 0x3270))->vf44();
    } else if (Input_IsUpPressed(0) != 0) {
        ListCursor_SetIndex(self + 0x31F0, 0x18);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_SetIndex(self + 0x31F0, 0);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(self + 0x3184) != 0) {
            AbilitySearchMenu_RefreshAbilityCursor(self, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(self + 0x3184) != 0) {
            AbilitySearchMenu_RefreshAbilityCursor(self, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 sel = ListCursor_GetIndex(self + 0x3184);
        if (sel == 0) {
            s32 changed = Menu_IsButtonDisabled(*(void **)(self + 0x326C)) == 0;
            SearchSession_SetAbilityFilterOn(SearchSession_Get(), changed);
            PlayerSearch_SetAbilityFilters(SearchSession_Get(), self + 0x2BA4);
            SeasonScreen_FinishWithSound(self, 1, 1);
        } else if (sel == 1) {
            if (Menu_IsButtonDisabled(*(void **)(self + 0x326C)) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                AbilitySearchMenu_ResetAbilityFilters(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        s32 sel = ListCursor_GetIndex(self + 0x3184);
        if (sel == 0) {
            SeasonScreen_FinishWithSound(self, 0, 1);
        } else if (sel == 1) {
            ListCursor_SetIndex(self + 0x3184, 0);
            AbilitySearchMenu_RefreshAbilityCursor(self, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(self);
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void PlayerSearch_SetAbilityFilters(void *arg0, void *arg1) {
    memcpy((u8 *)arg0 + 4, arg1, 0x5DC);
}

#pragma cplusplus on
/* Lets the player browse abilities to use as search filters. */
extern "C" void AbilitySearchMenu_HandleAbilityListInput(u8 *self) {
    if (Input_IsNextTabPressed(0) != 0) {
        (*(V555FC0 **)(self + 0x3270))->vf48();
        AbilitySearchMenu_KeepAbilityCursorInRange(self, 2);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (*(V555FC0 **)(self + 0x3270))->vf44();
        AbilitySearchMenu_KeepAbilityCursorInRange(self, 2);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
    }
    if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(self + 0x31F0) != 0) {
            AbilitySearchMenu_KeepAbilityCursorInRange(self, 0);
            AbilitySearchMenu_RefreshAbilityCursor(self, ListCursor_DidWrap(self + 0x31F0));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(self + 0x31F0) != 0) {
            AbilitySearchMenu_KeepAbilityCursorInRange(self, 1);
            AbilitySearchMenu_RefreshAbilityCursor(self, ListCursor_DidWrap(self + 0x31F0));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(self + 0x31F0) != 0) {
            AbilitySearchMenu_KeepAbilityCursorInRange(self, 2);
            AbilitySearchMenu_RefreshAbilityCursor(self, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(self + 0x31F0) != 0) {
            AbilitySearchMenu_KeepAbilityCursorInRange(self, 3);
            AbilitySearchMenu_RefreshAbilityCursor(self, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if ((s32)PageArrows_GetIndex(*(void **)(self + 0x3270)) == 4 && ListCursor_GetIndex(self + 0x31F0) == 0) {
            *(s32 *)(self + 0x3260) = 0;
            AbilitySearchMenu_SetFilterStep(self, 2);
            CursorFrame_SetStill(*(void **)(self + 0x3660), 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            AbilitySearchMenu_AddAbilityFilter(self);
            AbilitySearchMenu_RefreshAbilityCursor(self, 0);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        AbilitySearchMenu_RefreshAbilityCursor(self, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsDeletePressed(0) != 0) {
        AbilitySearchMenu_RemoveAbilityFilter(self);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(self);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts sliding the ability choices into position. */
extern "C" void AbilitySearchMenu_StartAbilityListSlide(void *arg0) {
    s32 mode = 1;
    if (*(u8 *)((u8 *)arg0 + 0x325C) != 0) {
        mode = 2;
    }
    SlideGroup_Reset(Screen_GetTransitions(arg0));
    SlideGroup_Add(Screen_GetTransitions(arg0), ScrollListBase_GetLayerNode(M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x3260) * 4, void **, 0x3664), 0));
    SlideGroup_StartAll(Screen_GetTransitions(arg0), mode, 1, 1, 5);
    AbilitySearchMenu_SetFilterStep(arg0, 3);
    ((VObj55AE30 *)ScrollListBase_GetLayerNode(M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x3260) * 4, void **, 0x3664), 0))->vf10(1);
    ScrollList_SetCursorStill(M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x3260) * 4, void **, 0x3664), 1);
}

/* Finishes sliding the ability choices before restoring the cursor. */
extern "C" void AbilitySearchMenu_UpdateAbilityListSlide(void *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0))) {
        if (*(u8 *)((u8 *)arg0 + 0x325C) != 0) {
            ((VObj55AE30 *)ScrollListBase_GetLayerNode(*(void **)((u8 *)arg0 + 0x3664 + *(s32 *)((u8 *)arg0 + 0x3260) * 4), 0))->vf10(0);
            CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x3660), 0);
            *(u8 *)((u8 *)arg0 + 0x325C) = 0;
            AbilitySearchMenu_SetFilterStep(arg0, 1);
        } else {
            *(u8 *)((u8 *)arg0 + 0x325C) = 1;
            AbilitySearchMenu_SetFilterStep(arg0, 4);
            ScrollList_SetCursorStill(*(void **)((u8 *)arg0 + 0x3664 + *(s32 *)((u8 *)arg0 + 0x3260) * 4), 0);
        }
    }
}
extern "C" s32 Text_GetAbilityHelp();
extern "C" void HelpBox_SetText(void *, s32);
extern "C" s32 AbilityChoiceList_GetAbility(...);
class C55452C { public:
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
virtual s32 v17();
};
typedef struct U55452C { u16 v; } U55452C;
const U55452C none55452C = { 0xFFFF };
#define OBJ55452C (*(void **)(self + *(s32 *)(self + 0x3260) * 4 + 0x3664))
#pragma opt_dead_assignments off
/* Lets the player inspect and choose an available ability. */
extern "C" void AbilitySearchMenu_HandleAvailableAbilities(u8 *self) {
    if (((C55452C *)OBJ55452C)->v17() == 1) {
        s32 r = ((s32(*)(void *))AbilityChoiceList_GetAbility)(OBJ55452C);
        if (r != 0x84) {
            ((void(*)(void *, s32))HelpBox_SetText)(*(void **)(self + 0x3274), ((s32(*)(s32, s32))Text_GetAbilityHelp)(r, 3));
        } else {
            U55452C c = none55452C;
            ((void(*)(void *, s32))HelpBox_SetText)(*(void **)(self + 0x3274), (s32)&c);
        }
    } else if (Input_IsAcceptPressed(0)) {
        int a = (s32)PageArrows_GetIndex(*(void **)(self + 0x3270));
        s32 b = ListCursor_GetIndex(self + 0x31F0);
        u8 *row = self + a * 0x12C;
        u8 *const &q = row + b * 0xC;
        s32 r = ((s32(*)(void *))AbilityChoiceList_GetAbility)(OBJ55452C);
        if (r == 0x84) {
            q[0x2BAC] = 1;
            *(s32 *)(q + 0x2BA8) = 0;
            if ((s32)PageArrows_GetIndex(*(void **)(self + 0x3270)) == 4 && ListCursor_GetIndex(self + 0x31F0) == 0) {
                *(s32 *)(q + 0x2BA4) = 0x74;
            }
        } else {
            q[0x2BAC] = 0;
            *(s32 *)(q + 0x2BA8) = 3;
            *(s32 *)(q + 0x2BA4) = r;
        }
        AbilityPlate_Show(((s32 *)(self + a * 0x64 + 0x346C))[b], *(s32 *)(q + 0x2BA4), (u8)*(s32 *)(q + 0x2BA8), 0, q[0x2BAC]);
        ((void(*)(void *, s32))HelpBox_SetText)(*(void **)(self + 0x3274), ((s32(*)(s32, u8))Text_GetAbilityHelp)(*(s32 *)(q + 0x2BA4), (u8)*(s32 *)(q + 0x2BA8)));
        AbilitySearchMenu_RefreshFilterButtons(self);
        AbilitySearchMenu_SetFilterStep(self, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        AbilitySearchMenu_SetFilterStep(self, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#pragma opt_dead_assignments reset
extern "C" s32 AbilitySearchMenu_TryCyclePairedAbility(void *self, Key554B14 *p);
#pragma dont_inline on
#pragma cplusplus on
struct E55471C { s32 type; s32 val; bool flag; };
struct R55471C { E55471C e[25]; };
struct S55471C { u8 pad0[0x2BA4]; R55471C rows[4]; };
struct T55471C { u8 pad0[0x346C]; s32 ptr[4][25]; };
extern "C" s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
extern "C" void *PageArrows_GetIndex(void *);
extern "C" s32 AbilitySearchMenu_IsGradedAbility(s32 arg0, s32 arg1, s32 arg2);
extern "C" void AbilitySearchMenu_RefreshFilterButtons(void *self);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *memcpy(void *, const void *, u32);
#define W55471C(o) (*(s32 *)(self + (o)))
enum State55471C { STATE_PICKED = 0, STATE_NONE = 3 };
#pragma opt_propagation off
/* Adds the highlighted ability to the filters. */
extern "C" void AbilitySearchMenu_AddAbilityFilter(void *self_) {
    E55471C *e;
    s32 side;
    s32 row;
    u8 *self = (u8 *)self_;
    s8 flag;
    side = (s32)PageArrows_GetIndex(*(void **)(self + 0x3270));
    row = ListCursor_GetIndex(self + 0x31F0);
    e = &((E55471C *)(self + side * 0x12C + 0x2BA4))[row];
    if (((E55471C *)(self + side * 0x12C + 0x2BA4))[row].type != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if (AbilitySearchMenu_IsGradedAbility((s32)self, side, row) != 0) {
            if (e->type == 0xC) {
                if (!e->val) {
                    e->val = 2;
                } else {
                    e->val = (e->val + 1) % 4;
                }
            } else if ((u32)(e->type - 1) <= 1) {
                e->val = (e->val + 1) % 6;
            } else {
                if (!e->val) {
                    e->val = 2;
                } else {
                    e->val = (e->val + 1) % 5;
                }
            }
            flag = 1;
            e->flag = !e->val;
        } else {
            if (AbilitySearchMenu_TryCyclePairedAbility(self, (Key554B14 *)e) == 0) {
                e->flag = !e->flag;
                e->val = e->flag ? STATE_PICKED : STATE_NONE;
            }
            flag = 0;
        }
        AbilityPlate_Show(((s32 *)(self + side * 0x64 + 0x346C))[row], e->type, (u8)e->val, flag, e->flag);
        if (side == 1 && row == 2) {
            memcpy(self + 0x2F40, e, 0xC);
            AbilityPlate_Show(W55471C(0x35A0), e->type, (u8)e->val, flag, e->flag);
        } else if (side == 3 && row == 2) {
            memcpy(self + 0x2CE8, e, 0xC);
            AbilityPlate_Show(W55471C(0x34D8), e->type, (u8)e->val, flag, e->flag);
        }
        AbilitySearchMenu_RefreshFilterButtons(self);
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset



extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 *lbl_1_data_147224[];
#pragma optimize_for_size on
/* Removes the highlighted ability from the filters. */
extern "C" void AbilitySearchMenu_RemoveAbilityFilter(u8 *arg0) {
    u8 *row; u8 *p;
    s32 c;
    s32 a = (s32)PageArrows_GetIndex(*(void **)(arg0 + 0x3270));
    register unsigned b = ListCursor_GetIndex(arg0 + 0x31f0);
    s32 *tbl;
    c = AbilitySearchMenu_IsGradedAbility((s32)arg0, a, b);
    tbl = lbl_1_data_147224[a];
    row = arg0; row += a * 0x12c; p = row + b * 0xc;
    if (*(s32 *)(p + 0x2ba4) != 0 && p[0x2bac] != 1) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        p[0x2bac] = 1;
        *(s32 *)(p + 0x2ba8) = 0;
        *(s32 *)(p + 0x2ba4) = tbl[b];
        AbilityPlate_Show(*(s32 *)(arg0 + a * 0x64 + 0x346c + b * 4), *(s32 *)(p + 0x2ba4), (u8)*(s32 *)(p + 0x2ba8), c, p[0x2bac]);
        AbilitySearchMenu_RefreshFilterButtons(arg0);
    }
}
#pragma optimize_for_size reset
extern "C" s32 AbilitySearchMenu_IsGradedAbility(s32 arg0, s32 arg1, s32 arg2);
/* Moves the cursor to a usable ability when the group changes. */
extern "C" void AbilitySearchMenu_KeepAbilityCursorInRange(u8 *self, s32 arg1) {
    s32 n = ListCursor_GetIndex(self + 0x31F0);
    void *p = PageArrows_GetIndex(*(void **)(self + 0x3270));
    if (AbilitySearchMenu_IsGradedAbility((s32)self, (s32)p, n) != 0 && ListCursor_GetIndex(self + 0x31F0) % 5 == 4) {
        if ((u32)arg1 <= 2) {
            ListCursor_SetIndex(self + 0x31F0, ListCursor_GetIndex(self + 0x31F0) - 1);
        }
        if (arg1 == 3) {
            ListCursor_SetIndex(self + 0x31F0, ListCursor_GetIndex(self + 0x31F0) - 4);
        }
    }
}

#pragma cplusplus reset


s32 AbilitySearchMenu_TryCyclePairedAbility(void *self, Key554B14 *p) {
    s32 i;
    s32 found = 0;

    for (i = 0; i < 38; i++) {
        if (p->code == pairs554B14[i]) {
            if (i % 2 == 0) {
                if (p->flag) {
                    p->state = 3;
                    p->flag = 0;
                } else {
                    p->code = pairs554B14[(u32)(i + 1)];
                }
            } else {
                p->code = pairs554B14[(u32)(i - 1)];
                p->state = 0;
                p->flag = 1;
            }
            found = 1;
            break;
        }
    }
    for (i = 0; i < 6; i++) {
        if (p->code == triples554B14[i]) {
            if (i % 3 == 0) {
                if (p->flag) {
                    p->state = 3;
                    p->flag = 0;
                } else {
                    p->code = triples554B14[(u32)(i + 1)];
                }
            } else if (i % 3 == 1) {
                p->code = triples554B14[(u32)(i + 1)];
            } else if (i % 3 == 2) {
                p->code = triples554B14[(u32)(i - 2)];
                p->state = 0;
                p->flag = 1;
            }
            return 1;
        }
    }
    return found;
}


s32 AbilitySearchMenu_IsGradedAbility(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) return arg2 < 10;
    if (arg1 == 1) return arg2 < 5;
    if (arg1 == 2) return arg2 < 5;
    if (arg1 == 3) return arg2 < 10;
    if (arg1 == 4) return arg2 < 0;
}

struct E554D44 { s32 a; s32 b; u8 c; u8 pad[3]; };
#pragma use_lmw_stmw on
/* Updates the filter buttons as selected abilities change. */
void AbilitySearchMenu_RefreshFilterButtons(void *self) {
    typedef struct { u8 pad[0x2BA4]; struct E554D44 cells[5][25]; u8 pad2[1]; } Self;
    s32 ok = 1;
    s32 i, j;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 25; j++) {
            s32 *row = lbl_1_data_147224[i];
            s32 v;
            if ((PlayerSearch_GetMode(SearchSession_Get()) == 5 ||
                 PlayerSearch_GetMode(SearchSession_Get()) == 6) && i == 4 && j > 20) {
                row[j] = 0;
            }
            v = row[j];
            if (v != ((Self *)self)->cells[i][j].a) {
                ok = 0;
            }
            if (v != 0) {
                if (((Self *)self)->cells[i][j].b != 0 || ((Self *)self)->cells[i][j].c != 1) {
                    ok = 0;
                }
            }
        }
    }
    Menu_SetButtonDisabled(*(s32 *)((u8 *)self + 0x326C), ok);
}

#pragma use_lmw_stmw on
/* Clears the chosen abilities from the search. */
void AbilitySearchMenu_ResetAbilityFilters(u8 *arg0) {
    u8 *q;
    u8 *r;
    u8 *a;
    u8 *b;
    s32 i, j;
    PlayerSearch_ResetAbilityFilterTable(arg0 + 0x2BA4);
    q = arg0 + 0x2BA4;
    r = arg0;
    for (i = 0; i < 5; i++) {
        a = q;
        b = r;
        for (j = 0; j < 25; j++) {
            if (*(s32 *)a != 0x84) {
                s32 v = AbilitySearchMenu_IsGradedAbility((s32)arg0, i, j);
                AbilityPlate_Show(*(s32 *)(b + 0x346C), *(s32 *)a, (u8)*(s32 *)(a + 4), v, *(u8 *)(a + 8));
            }
            a += 0xC;
            b += 4;
        }
        q += 0x12C;
        r += 0x64;
    }
    Menu_SetButtonDisabled(*(s32 *)(arg0 + 0x326C), 1);
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes off
typedef struct V554EE8 { s32 a; s32 b; s32 c; } V554EE8;
typedef struct C554EE8 { u16 v; } C554EE8;
const C554EE8 none554EE8 = { 0xFFFF };
/* Highlights the selected ability and displays its explanation. */
void AbilitySearchMenu_RefreshAbilityCursor(void * self_, s32 flag) {
    void *Text_GetSeasonText(s32, s32);
    void HelpBox_SetText(void *, s32);
    s32 AbilityPlate_GetNamePicture();
    s32 CursorFrame_FitPicture();
    s32 Text_GetAbilityHelp();
    void *Pane_GetPos(void *);
    s32 CursorFrame_SetSizeKind();
    u8 * self = (u8 *)self_;
    void *o;
    s32 n;
    if (flag) {
        n = ListCursor_GetIndex(self + 0x3184);
        ((void (*)(void *, s32))CursorFrame_SetSizeKind)(*(void **)(self + 0x3660), 6);
        ((s32 (*)())Pane_SetPos)(*(void **)(self + 0x3660), ((s32 (*)())Pane_GetPos)(*(void **)(self + 0x3268 + n * 4)));
        AbilitySearchMenu_SetFilterStep(self, 0);
        ((s32 (*)())HelpBox_SetText)(*(void **)(self + 0x3274), (s32)((s32 (*)())Text_GetSeasonText)(0x1E, n));
    } else {
        V554EE8 v;

        n = ListCursor_GetIndex(self + 0x31F0) * 0xC;
        { u8 *q = self + (s32)PageArrows_GetIndex(*(void **)(self + 0x3270)) * 0x12C; v = *(V554EE8 *)(q + n + 0x2BA4); }
        n = ListCursor_GetIndex(self + 0x31F0) * 4;
        { u8 *q = self + (s32)PageArrows_GetIndex(*(void **)(self + 0x3270)) * 0x64; o = *(void **)(q + n + 0x346C); }
        if (v.a) {
            ((s32 (*)())HelpBox_SetText)(*(void **)(self + 0x3274), ((s32 (*)(s32, u8))Text_GetAbilityHelp)(v.a, (u8)v.b));
        } else {
            C554EE8 c = none554EE8;
            ((s32 (*)())HelpBox_SetText)(*(void **)(self + 0x3274), (s32)&c);
        }
        ((void (*)(void *, s32, s32))CursorFrame_FitPicture)(*(void **)(self + 0x3660), ((s32 (*)(void *))AbilityPlate_GetNamePicture)(o), 1);
        ((s32 (*)())Pane_SetPos)(*(void **)(self + 0x3660), ((s32 (*)())Pane_GetPos)(o));
        AbilitySearchMenu_SetFilterStep(self, 1);
    }
}
#pragma opt_lifetimes reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma push
#pragma cplusplus  on
class A_555050 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(s32); };
class B_555050 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void a3C_555050(void *o, s32 x) { ((A_555050 *)o)->v3C(x); }
static inline void b10_555050(void *o, s32 x) { ((B_555050 *)o)->v10(x); }
#pragma cplusplus reset
#pragma pop
typedef struct V_555050 { f32 x, y, z, w; } __attribute__((aligned(16))) V_555050;
typedef struct K_555050 { s32 a; s32 b; u8 c; } K_555050;
typedef struct S_555050 { u8 p0[0x2ba4]; K_555050 key[5][25]; u8 p1[0x3268 - 0x2ba4 - 0x5dc]; void *x3268[2]; void *x3270; void *x3274; void *x3278[5][25]; void *x346c[5][25]; void *x3660; void *x3664[2]; } S_555050;
typedef struct { s32 a[24]; } TA_555050;
/* identifiers that no code left in the file reads: this one, and kL and the two numbers after kK */
const s32 lbl_1_rodata_375A4 = 0x40002114;
__declspec(section ".rodata") static TA_555050 kA_555050 = {{0x40002378, 0x400023c0, 0x40002408, 0x4000288c, 0x400028d4, 0x4000291c, 0x40002964, 0x40002b14, 0x400029ac, 0x400029f4, 0x40002a3c, 0x40002a84, 0x40002acc, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x400021bc, 0x40003804}};
typedef struct { s32 a[24]; } TB_555050;
__declspec(section ".rodata") static TB_555050 kB_555050 = {{0x4000247c, 0x400024c4, 0x4000250c, 0x40002ba4, 0x40002bec, 0x40002c34, 0x40002c7c, 0x40002e2c, 0x40002cc4, 0x40002d0c, 0x40002d54, 0x40002d9c, 0x40002de4, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x40002204, 0x40003870}};
typedef struct { s32 a[24]; } TC_555050;
__declspec(section ".rodata") static TC_555050 kC_555050 = {{0x40002580, 0x400025c8, 0x40002610, 0x40002ebc, 0x40002f04, 0x40002f4c, 0x40002f94, 0x40003144, 0x40002fdc, 0x40003024, 0x4000306c, 0x400030b4, 0x400030fc, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x40002274, 0x400038dc}};
typedef struct { s32 a[24]; } TD_555050;
__declspec(section ".rodata") static TD_555050 kD_555050 = {{0x40002684, 0x400026cc, 0x40002714, 0x400031d4, 0x4000321c, 0x40003264, 0x400032ac, 0x4000345c, 0x400032f4, 0x4000333c, 0x40003384, 0x400033cc, 0x40003414, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x400022bc, 0x40003948}};
typedef struct { s32 a[24]; } TE_555050;
__declspec(section ".rodata") static TE_555050 kE_555050 = {{0x40002788, 0x400027d0, 0x40002818, 0x400034ec, 0x40003534, 0x4000357c, 0x400035c4, 0x40003774, 0x4000360c, 0x40003654, 0x4000369c, 0x400036e4, 0x4000372c, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x40002304, 0x400039b4}};
typedef struct { s32 a[2]; } TJ_555050;
__declspec(section ".rodata") static TJ_555050 kJ_555050 = {{0x400001f4, 0x400001f8}};
typedef struct { s32 a[2]; } TI_555050;
__declspec(section ".rodata") static TI_555050 kI_555050 = {{0x40000180, 0x40000184}};
typedef struct { s32 a[2]; } TH_555050;
__declspec(section ".rodata") static TH_555050 kH_555050 = {{0x40000188, 0x4000018c}};
typedef struct { s32 a[3]; } TF_555050;
__declspec(section ".rodata") static TF_555050 kF_555050 = {{0x400001a4, 0x400001a8, 0x400001ac}};
typedef struct { s32 a[3]; } TG_555050;
__declspec(section ".rodata") static TG_555050 kG_555050 = {{0x400001b0, 0x400001b4, 0x400001b8}};
__declspec(section ".rodata") static s32 kM_555050 = 0x400001a0;
__declspec(section ".rodata") static s32 kN_555050 = 0x40002150;
typedef struct { s32 a[2]; } TK_555050;
__declspec(section ".rodata") static TK_555050 kK_555050 = {{0x400001c4, 0x400001c8}};
const s32 lbl_1_rodata_377C8[2] = { 0x400001CC, 0x400001D0 };
const f32 lbl_1_rodata_377D0 = 0.0f;
const f32 lbl_1_rodata_377D4 = 1.0f;
#pragma function_align 4
/* Creates the ability tabs, ability list and help display. */
void AbilitySearchMenu_BuildFilterControls(void *arg0) {
    void *Screen_GetLayer(void *, s32);
    void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
    void ScrollList_SetCursorStill(void *, s32);
    s32 AbilitySearchMenu_IsGradedAbility(s32, s32, s32);
    void AbilitySearchMenu_RefreshFilterButtons(void *);
    void PlayerSearch_GetAbilityFilters(void *, void *);
    void SeasonLayout_GetPicturePosition(void *, s32, s32);
    void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
    void *ScrollListBase_GetLayerNode(void *, int);
    void *SearchSession_Get(void);
    void Math_ClearVec4(void *);
    void Pane_SetPos(void *, void *);
    void Pane_SetRoot(void *, s32);
    void *Picture_AddFromFile(void *, s32, s32, s32);
    s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
    void *TabPanel_New();
    void TabPanel_SetTabPictures();
    void *TabPanel_GetPage();
    void *SeasonButton_New();
    void *AbilityPlate_New();
    void SeasonLayout_GetGridCellPosition();
    void Math_CopyVec4_F118();
    void Pane_AddPos();
    void *HelpBox_New();
    void HelpBox_SetLines();
    void *CursorFrame_New();
    void *AbilityChoiceList_New();
    void *c_0 = arg0;
    u8 flag;
    int j;
    S_555050 *self = c_0;
    int i;
    TA_555050 A = kA_555050;
    TB_555050 B = kB_555050;
    TC_555050 C = kC_555050;
    TD_555050 D = kD_555050;
    TE_555050 E = kE_555050;
    TJ_555050 J = kJ_555050;
    TI_555050 I = kI_555050;
    TH_555050 H = kH_555050;
    TF_555050 F = kF_555050;
    TG_555050 G = kG_555050;
    V_555050 v90;
    K_555050 key;
    V_555050 v70;
    V_555050 v60;
    V_555050 v50;
    TK_555050 K = kK_555050;
    s32 m = kM_555050;
    s32 n = kN_555050;
    V_555050 v40;
    V_555050 v30;
    PlayerSearch_GetAbilityFilters(SearchSession_Get(), self->key);
    self->x3270 = TabPanel_New(Screen_GetLayer(self, 9), 5, 0);
    Pane_SetRoot(self->x3270, 0);
    TabPanel_SetTabPictures(self->x3270, 0xb6c, A.a, 0x18);
    TabPanel_SetTabPictures(self->x3270, 0xb6c, B.a, 0x18);
    TabPanel_SetTabPictures(self->x3270, 0xb6c, C.a, 0x18);
    TabPanel_SetTabPictures(self->x3270, 0xb6c, D.a, 0x18);
    TabPanel_SetTabPictures(self->x3270, 0xb6c, E.a, 0x18);
    PageArrows_MoveIconsToLayout(self->x3270, 0xb6c, I.a);
    SeasonHelpArrows_SetButtonPositions(self->x3270, 0xb6c, H.a);
    a3C_555050(self->x3270, 5);
    for (i = 0; i < 2; i++) {
        self->x3268[i] = SeasonButton_New(Screen_GetLayer(self, 0xc), i);
        Pane_SetRoot(self->x3268[i], 0);
        SeasonLayout_GetPicturePosition(&v70, 0xb6c, J.a[i]);
        Pane_SetPos(self->x3268[i], &v70);
    }
    AbilitySearchMenu_RefreshFilterButtons(self);
    {
        for (i = 0; i < 5; i++) {
            for (c_0 = TabPanel_GetPage(self->x3270, i), j = 0; j < 25; j++) {
                Math_ClearVec4(&v90);
                key = self->key[i][j];
                self->x346c[i][j] = AbilityPlate_New(c_0);
                Pane_SetRoot(self->x346c[i][j], 0);
                if (AbilitySearchMenu_IsGradedAbility((s32)self, i, j)) {
                    SeasonLayout_GetGridCellPosition(&v60, 0xb6c, F.a, j - j / 5, 4);
                    Math_CopyVec4_F118(&v90, &v60);
                    flag = 1;
                } else {
                    SeasonLayout_GetGridCellPosition(&v50, 0xb6c, G.a, j, 5);
                    Math_CopyVec4_F118(&v90, &v50);
                    flag = 0;
                }
                AbilityPlate_Show((int)self->x346c[i][j], key.a, (u8)key.b, flag, key.c);
                Pane_SetPos(self->x346c[i][j], &v90);
                if (key.a == 0x84) {
                    b10_555050(self->x346c[i][j], 0);
                }
                SeasonLayout_GetPicturePosition(&v40, 0xb6c, K.a[1]);
                Math_CopyVec4_F118(&v90, &v40);
                self->x3278[i][j] = Picture_AddFromFile(self->x346c[i][j], 0xb6c, n, 0);
                Pane_SetRoot(self->x3278[i][j], 0);
                Pane_AddPos(self->x3278[i][j], &v90);
                b10_555050(self->x3278[i][j], ((s32(*)(void *, void *))AbilitySearchMenu_TryCyclePairedAbility)(self, &key));
                if (i == 4 && j == 0) {
                    b10_555050(self->x3278[i][j], 1);
                }
            }
        }
    }
    self->x3274 = HelpBox_New(Screen_GetLayer(self, 9), 0x100, 0x30);
    Pane_SetRoot(self->x3274, 0);
    SeasonLayout_GetPicturePosition(&v30, 0xb6c, m);
    Pane_SetPos(self->x3274, &v30);
    HelpBox_SetLines(self->x3274, 2);
    self->x3660 = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->x3660, 0);
    for (i = 0; i < 2; i++) {
        void *w = AbilityChoiceList_New(self, Screen_GetLayer(self, 0xd), i);
        self->x3664[i] = w;
        b10_555050(ScrollListBase_GetLayerNode(w, 0), 0);
        ScrollList_SetCursorStill(self->x3664[i], 1);
    }
}
#pragma function_align reset


extern void *memset(void *, int, unsigned long);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void AbilitySearchMenu_RefreshAbilityCursor(void *, s32);
extern void PlayerRanking_Create(void *);
extern u8 lbl_1_data_147354[];
extern void *TeamPlayerStatsMenu_Create(void *);
void PlayerSearch_GetAbilityFilters(void *arg0, void *arg1) {
    memcpy(arg1, (u8 *)arg0 + 4, 0x5DC);
}

/* Prepares the button and ability grid cursors. */
void AbilitySearchMenu_InitFilterCursors(void *arg0) {
    S5555E0 *self = arg0;
    ListCursor_InitLine(self->a, 2, 1, 0);
    ListCursor_SetOrientation(self->b, 1);
    fn_1_8216C(self->b, 1);
    ListCursor_SetColumns(self->b, 5);
    ListCursor_SetCount(self->b, 0x19);
    ListCursor_SetIndex(self->b, 0);
    AbilitySearchMenu_RefreshAbilityCursor(self, 1);
}

