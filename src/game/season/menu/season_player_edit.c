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
extern void *lbl_1_data_147214[];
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
extern void *lbl_1_data_1470D0[];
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
extern void *lbl_1_data_147238[];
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
extern void *lbl_1_data_1470D0[];
void SeasonItemCountsMenu_SetStep(void *, s32);

#pragma dont_inline on

/* Prepares the search category display. */
void *SearchCategoryMenu_Create(void *arg0) {
    char *p = arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1470D0);
    *(s32 *)(p + 0x2B98) = 0;
    *(s32 *)(p + 0x2B9C) = 0;
    *(s32 *)(p + 0x2BA0) = 0;
    *(s32 *)(p + 0x2BA4) = 0;
    *(s32 *)(p + 0x2BA8) = 0;
    return arg0;
}
#pragma dont_inline reset

/* Cleans up the search category display. */
s32 SearchCategoryMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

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
/* Opens the search categories screen. */
void *SearchCategoryMenu_New(s32 arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SearchCategoryMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma cplusplus on
/* Clears the controls from the search category display. */
extern "C" void SearchCategoryMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel551BE8 *p = *(VObjDel551BE8 **)(self + 0x2BA4);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel551BE8 **)(self + 0x2BA4) = 0;
    }
    p = *(VObjDel551BE8 **)(self + 0x2B98);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel551BE8 **)(self + 0x2B98) = 0;
    }
    p = *(VObjDel551BE8 **)(self + 0x2BA0);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel551BE8 **)(self + 0x2BA0) = 0;
    }
    p = *(VObjDel551BE8 **)(self + 0x2B9C);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel551BE8 **)(self + 0x2B9C) = 0;
    }
    fn_1_E4D1C(arg0);
}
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
/* Initializes the search category display. */
extern "C" void SearchCategoryMenu_Init(V551CCC *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_372A8[];
/* Loads the resources for the search category display. */
void SearchCategoryMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_372A8), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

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
s32 lbl_1_data_147088[1] = { 0x40000C4C };
s32 lbl_1_data_147090[4] = { 0x400013EC, 0x4000103C, 0x400015D4, 0x4000168C };
s32 lbl_1_data_1470A0[6] = { 0x40000C88, 0x40000CD0, 0x40000D18, 0x40000D60, 0x40000DA8, 0x40000DF0 };
s32 lbl_1_data_1470B8[1] = { 0x40000114 };
s32 lbl_1_data_1470C0[2] = { 0x40000120, 0x40000124 };
s32 lbl_1_data_1470C8[2] = { 0x40000118, 0x4000011C };
/* Builds the search category display. */
extern "C" void SearchCategoryMenu_Build(u8 *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    SeasonScreen_Build(arg0);
    *(void **)(arg0 + 0x2B98) = Window_New(Screen_GetLayer(arg0, 5));
    Pane_SetRoot(*(void **)(arg0 + 0x2B98), 0);
    Window_AddTextArray(*(void **)(arg0 + 0x2B98), 0x93C, lbl_1_data_147088, 1, 0, 0);
    *(void **)(arg0 + 0x2B9C) = Window_New(Screen_GetLayer(arg0, 4));
    Pane_SetRoot(*(void **)(arg0 + 0x2B9C), 0);
    Window_AddTextArray(*(void **)(arg0 + 0x2B9C), 0x93C, lbl_1_data_147090, 4, 0, 0);
    *(void **)(arg0 + 0x2BA0) = SeasonHelpArrows_New(Screen_GetLayer(arg0, 5));
    Pane_SetRoot(*(void **)(arg0 + 0x2BA0), 0);
    PageArrows_MoveIconsToLayout(*(void **)(arg0 + 0x2BA0), 0x93C, lbl_1_data_1470C0);
    SeasonHelpArrows_SetButtonPositions(*(void **)(arg0 + 0x2BA0), 0x93C, lbl_1_data_1470C8);
    (*(V555FC0 **)(arg0 + 0x2BA0))->vf3C(6);
    *(void **)(arg0 + 0x2BA4) = Picture_AddEmpty(Screen_GetLayer(arg0, 5));
    Pane_SetRoot(*(void **)(arg0 + 0x2BA4), 0);
    Picture_SetAutoPos(*(void **)(arg0 + 0x2BA4), 0);
    SeasonLayout_GetPicturePosition(pos, 0x93C, lbl_1_data_1470B8[0]);
    Pane_SetPos(*(void **)(arg0 + 0x2BA4), pos);
    *(void **)(arg0 + 0x2BA8) = MonthlyAwardsTabs_New(arg0, Screen_GetLayer(arg0, 4));
    MonthlyAwardsTabs_FillMonths(*(void **)(arg0 + 0x2BA8));
    ArrangeSearchFilterMenu_RefreshTabDescription(arg0);
}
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
/* Updates the search category display. */
extern "C" void SearchCategoryMenu_Update(void *arg0) {
    Screen_Update();
    if (Input_IsPreviousTabPressed(0) != 0) {
        (*(V555FC0 **)((u8 *)arg0 + 0x2BA0))->vf44();
        ArrangeSearchFilterMenu_RefreshTabDescription(arg0);
    } else if (Input_IsNextTabPressed(0) != 0) {
        (*(V555FC0 **)((u8 *)arg0 + 0x2BA0))->vf48();
        ArrangeSearchFilterMenu_RefreshTabDescription(arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 1, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

extern void *SeasonPlayerEdit_Create(void *);
extern void MonthlyAwardsTabs_ShowMonth(void *, int);
extern s32 lbl_1_data_1470A0[];
extern void *lbl_1_data_147208[];
/* Updates the description for the selected search tab. */
void ArrangeSearchFilterMenu_RefreshTabDescription(void *arg0) {
    int idx = (int)PageArrows_GetIndex(*(void **)((u8 *)arg0 + 0x2BA0));
    MonthlyAwardsTabs_ShowMonth(*(void **)((u8 *)arg0 + 0x2BA8), idx);
    Picture_Load(*(void **)((u8 *)arg0 + 0x2BA4), 0x93C, lbl_1_data_1470A0[idx]);
}

/* Opens the working session for Season player edits. */
void SeasonPlayerEdit_New(void) {
    void *p = (void *)Memory_New(0x28);
    if (p != 0) {
        p = SeasonPlayerEdit_Create(p);
    }
    lbl_1_bss_1EA00[0] = p;
}

#pragma cplusplus on
/* Closes the team's player editing session. */
extern "C" void SeasonPlayerEdit_CloseSession(void) {
    VDel5557D4 *p = *(VDel5557D4 **)lbl_1_bss_1EA00;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_1EA00[0] = 0;
    }
}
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
/* Retrieves the current Season player editing session. */
void* SeasonPlayerEdit_GetSession(void) { return lbl_1_bss_1EA00[0]; }

/* Prepares the player edit session. */
void *SeasonPlayerEdit_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_147208);
    PlayerEditMap_Create((u8 *)arg0 + 4);
    PlayerEditMap_Create((u8 *)arg0 + 0x14);
    *(s16 *)((u8 *)arg0 + 0x24) = 0;
    return arg0;
}

/* Cleans up the player edit session. */
void *SeasonPlayerEdit_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerEditMap_Destroy((u8 *)arg0 + 0x14, -1);
        PlayerEditMap_Destroy((u8 *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Keeps a copy of each player's original editable details. */
extern "C" void SeasonPlayerEdit_SnapshotRoster(u8 *arg0) {
    s32 n;
    void *obj;
    s32 i;
    void *p;

    obj = ((VObj552170 *)Season_GetMode())->vf28();
    n = Roster_CountPlayers();
    for (i = 0; i < n; i++) {
        Rec552170 rec;
        int it1;
        int it2;
        u16 id;

        SeasonPlayerEdit_InitEditRecord(&rec);
        id = Roster_GetPlayerIdAt(obj, i, 1);
        p = PlayerTable_GetById(id);
        memcpy(rec.firstName, PackedPlayer_GetFirstName(p), 0x1C);
        memcpy(rec.lastName, PackedPlayer_GetLastName(p), 0x1C);
        memcpy(rec.savedName, PackedPlayer_GetSavedName(p), 0x14);
        rec.voiceKey = PackedPlayer_GetVoiceKey(p);
        PlayerEditMap_InsertRecord(&it1, arg0 + 0x4, &id, &rec);
        PlayerEditMap_InsertRecord(&it2, arg0 + 0x14, &id, &rec);
    }
    *(u16 *)(arg0 + 0x24) = 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void PlayerSearch_ResetAbilityFilterTable(void *);
extern s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
extern void Menu_SetButtonDisabled(s32, s32);
/* Clears the names and voice fields of a new edit entry. */
void *SeasonPlayerEdit_InitEditRecord(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x4C) = 0;
    memset(arg0, 0, 0x1C);
    memset((u8 *)arg0 + 0x1C, 0, 0x1C);
    memset((u8 *)arg0 + 0x38, 0, 0x14);
    return arg0;
}

void SeasonPlayerEdit_ApplyNamesToRecord(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4);
/* Stores the three names entered for the selected player. */
void SeasonPlayerEdit_SetPlayerNames(u8 *arg0, u16 arg1, void *arg2, void *arg3, void *arg4) {
    int it;
    int end;
    PlayerEditMap_FindPlayerPosition(&it, arg0 + 4, &arg1);
    PlayerEditMap_GetEndPosition(&end, arg0 + 4);
    if (PlayerEditMap_ArePositionsDifferent(&it, &end)) {
        memcpy((u8 *)PlayerEditMap_GetRecordAtPosition(&it) + 0x4, arg2, 0x1c);
        memcpy((u8 *)PlayerEditMap_GetRecordAtPosition(&it) + 0x20, arg3, 0x1c);
        memcpy((u8 *)PlayerEditMap_GetRecordAtPosition(&it) + 0x3c, arg4, 0x1c);
        SeasonPlayerEdit_ApplyNamesToRecord(arg0, (void *)arg1, arg2, arg3, arg4);
    }
}

/* Checks whether two positions in the player edits differ. */
int PlayerEditMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !PlayerEditMap_ArePositionsEqual(arg0, arg1);
}

/* Checks whether two positions in the player edits match. */
int PlayerEditMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

/* Retrieves the edits for the current player in the list. */
int PlayerEditMap_GetRecordAtPosition(int* arg0) { return *arg0; }

#pragma dont_inline on
void SeasonPlayerEdit_ApplyVoiceToRecord(void *, void *, void *);

/* Stores the chosen voice for a player. */
void SeasonPlayerEdit_SetVoice(u8 *arg0, u16 arg1, s32 arg2) {
    int it;
    int end;
    PlayerEditMap_FindPlayerPosition(&it, arg0 + 4, &arg1);
    PlayerEditMap_GetEndPosition(&end, arg0 + 4);
    if (PlayerEditMap_ArePositionsDifferent(&it, &end)) {
        *(s32 *)(PlayerEditMap_GetRecordAtPosition(&it) + 0x50) = arg2;
        SeasonPlayerEdit_ApplyVoiceToRecord(arg0, (void *)arg1, (void *)arg2);
    }
}

int *PlayerEditMap_AdvancePosition(int *);
int PlayerEditMap_GetRecordAtPosition(int *);
int PlayerEditMap_ArePositionsDifferent(void *, void *);
void SeasonPlayerEdit_ApplyNamesToRecord(void *, void *, void *, void *, void *);
#pragma dont_inline on
/* Restores saved names and voices to the roster records. */
void SeasonPlayerEdit_ApplyBackupToRoster(void *arg0, int arg1) {
    u8 *self = arg0;
    int it;
    int it2;
    int end;
    int end2;
    if (arg1 != 0) {
        for (PlayerEditMap_GetFirstPosition(&it, self + 0x14);
             PlayerEditMap_GetEndPosition(&end, self + 0x14), PlayerEditMap_ArePositionsDifferent(&it, &end);
             PlayerEditMap_AdvancePosition(&it)) {
            SeasonPlayerEdit_ApplyNamesToRecord(self, (void *)*(u16 *)PlayerEditMap_GetRecordAtPosition(&it), (void *)(PlayerEditMap_GetRecordAtPosition(&it) + 4),
                        (void *)(PlayerEditMap_GetRecordAtPosition(&it) + 0x20), (void *)(PlayerEditMap_GetRecordAtPosition(&it) + 0x3C));
            SeasonPlayerEdit_ApplyVoiceToRecord(self, (void *)*(u16 *)PlayerEditMap_GetRecordAtPosition(&it), *(void **)(PlayerEditMap_GetRecordAtPosition(&it) + 0x50));
        }
    } else {
        for (PlayerEditMap_GetFirstPosition(&it2, self + 4);
             PlayerEditMap_GetEndPosition(&end2, self + 4), PlayerEditMap_ArePositionsDifferent(&it2, &end2);
             PlayerEditMap_AdvancePosition(&it2)) {
            SeasonPlayerEdit_ApplyNamesToRecord(self, (void *)*(u16 *)PlayerEditMap_GetRecordAtPosition(&it2), (void *)(PlayerEditMap_GetRecordAtPosition(&it2) + 4),
                        (void *)(PlayerEditMap_GetRecordAtPosition(&it2) + 0x20), (void *)(PlayerEditMap_GetRecordAtPosition(&it2) + 0x3C));
            SeasonPlayerEdit_ApplyVoiceToRecord(self, (void *)*(u16 *)PlayerEditMap_GetRecordAtPosition(&it2), *(void **)(PlayerEditMap_GetRecordAtPosition(&it2) + 0x50));
        }
    }
}
#pragma dont_inline reset

int PlayerEditMap_FindSuccessor(int);
/* Moves to the next player entry in the edit list. */
int *PlayerEditMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = PlayerEditMap_FindSuccessor(*arg0);
    }
    return arg0;
}

/* Updates the player's roster record with the edited names. */
void SeasonPlayerEdit_ApplyNamesToRecord(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    void *r = PlayerTable_GetById(arg1);
    PackedPlayer_SetFirstName(r, arg2);
    PackedPlayer_SetLastName(r, arg3);
    PackedPlayer_SetSavedName(r, arg4);
}

/* Updates the player record with the chosen voice. */
void SeasonPlayerEdit_ApplyVoiceToRecord(void *arg0, void *arg1, void *arg2) {
    PackedPlayer_SetVoiceKey(PlayerTable_GetById(arg1), arg2);
}

/* Checks whether any player's details have been changed. */
s32 SeasonPlayerEdit_AreEditsUnchanged(void *arg0) {
    s32 self = (s32)arg0;
    int it;
    int tmp;
    int end;
    for (PlayerEditMap_GetFirstPosition(&it, (void *)(self + 0x14));
         PlayerEditMap_GetEndPosition(&end, (void *)(self + 0x14)), PlayerEditMap_ArePositionsDifferent(&it, &end);
         PlayerEditMap_AdvancePosition(&it)) {
        PlayerEditMap_FindPlayerPosition(&tmp, (void *)(self + 4), (void *)PlayerEditMap_GetRecordAtPosition(&it));
        if (SeasonPlayerEdit_AreEditRecordsDifferent((void *)(PlayerEditMap_GetRecordAtPosition(&tmp) + 4), (void *)(PlayerEditMap_GetRecordAtPosition(&it) + 4))) {
            return 0;
        }
    }
    return 1;
}

/* Checks whether two sets of player edits differ. */
int SeasonPlayerEdit_AreEditRecordsDifferent(void) {
    return !SeasonPlayerEdit_AreEditRecordsEqual();
}
#pragma function_align 4
typedef struct K5527D8 { u16 a[14]; u16 b[14]; u16 c[10]; u32 w; } K5527D8;
/* Checks whether two sets of player edits match. */
int SeasonPlayerEdit_AreEditRecordsEqual(void *x_, void *y_) {
    K5527D8 *x = x_; K5527D8 *y = y_;
    s32 i;
    if (x->w != y->w) return 0;
    for (i = 0; i < 14; i++) if (x->a[i] != y->a[i]) return 0;
    for (i = 0; i < 14; i++) if (x->b[i] != y->b[i]) return 0;
    for (i = 0; i < 10; i++) if (x->c[i] != y->c[i]) return 0;
    return 1;
}
#pragma function_align reset


#pragma dont_inline on
/* Restores the original editable details for the team. */
void SeasonPlayerEdit_RestoreOriginals(void *arg0) {
    s32 self = (s32)arg0;
    int it;
    int tmp;
    int end;
    for (PlayerEditMap_GetFirstPosition(&it, (void *)(self + 0x14));
         PlayerEditMap_GetEndPosition(&end, (void *)(self + 0x14)), PlayerEditMap_ArePositionsDifferent(&it, &end);
         PlayerEditMap_AdvancePosition(&it)) {
        PlayerEditMap_FindPlayerPosition(&tmp, (void *)(self + 4), (void *)PlayerEditMap_GetRecordAtPosition(&it));
        SeasonPlayerEdit_CopyEditRecord((void *)(PlayerEditMap_GetRecordAtPosition(&tmp) + 4), (void *)(PlayerEditMap_GetRecordAtPosition(&it) + 4));
    }
    SeasonPlayerEdit_ApplyBackupToRoster(arg0, 1);
}

#pragma use_lmw_stmw on
/* Copies the saved names and voice into the working edits. */
void SeasonPlayerEdit_CopyEditRecord(void *__restrict arg0, void *__restrict arg1) {
    ((S552B2C *)arg0)->h00 = ((S552B2C *)arg1)->h00;
    ((S552B2C *)arg0)->h02 = ((S552B2C *)arg1)->h02;
    ((S552B2C *)arg0)->h04 = ((S552B2C *)arg1)->h04;
    ((S552B2C *)arg0)->h06 = ((S552B2C *)arg1)->h06;
    ((S552B2C *)arg0)->h08 = ((S552B2C *)arg1)->h08;
    ((S552B2C *)arg0)->h0A = ((S552B2C *)arg1)->h0A;
    ((S552B2C *)arg0)->h0C = ((S552B2C *)arg1)->h0C;
    ((S552B2C *)arg0)->h0E = ((S552B2C *)arg1)->h0E;
    ((S552B2C *)arg0)->h10 = ((S552B2C *)arg1)->h10;
    ((S552B2C *)arg0)->h12 = ((S552B2C *)arg1)->h12;
    ((S552B2C *)arg0)->h14 = ((S552B2C *)arg1)->h14;
    ((S552B2C *)arg0)->h16 = ((S552B2C *)arg1)->h16;
    ((S552B2C *)arg0)->h18 = ((S552B2C *)arg1)->h18;
    ((S552B2C *)arg0)->h1A = ((S552B2C *)arg1)->h1A;
    ((S552B2C *)arg0)->h1C = ((S552B2C *)arg1)->h1C;
    ((S552B2C *)arg0)->h1E = ((S552B2C *)arg1)->h1E;
    ((S552B2C *)arg0)->h20 = ((S552B2C *)arg1)->h20;
    ((S552B2C *)arg0)->h22 = ((S552B2C *)arg1)->h22;
    ((S552B2C *)arg0)->h24 = ((S552B2C *)arg1)->h24;
    ((S552B2C *)arg0)->h26 = ((S552B2C *)arg1)->h26;
    ((S552B2C *)arg0)->h28 = ((S552B2C *)arg1)->h28;
    ((S552B2C *)arg0)->h2A = ((S552B2C *)arg1)->h2A;
    ((S552B2C *)arg0)->h2C = ((S552B2C *)arg1)->h2C;
    ((S552B2C *)arg0)->h2E = ((S552B2C *)arg1)->h2E;
    ((S552B2C *)arg0)->h30 = ((S552B2C *)arg1)->h30;
    ((S552B2C *)arg0)->h32 = ((S552B2C *)arg1)->h32;
    ((S552B2C *)arg0)->h34 = ((S552B2C *)arg1)->h34;
    ((S552B2C *)arg0)->h36 = ((S552B2C *)arg1)->h36;
    ((S552B2C *)arg0)->h38 = ((S552B2C *)arg1)->h38;
    ((S552B2C *)arg0)->h3A = ((S552B2C *)arg1)->h3A;
    ((S552B2C *)arg0)->h3C = ((S552B2C *)arg1)->h3C;
    ((S552B2C *)arg0)->h3E = ((S552B2C *)arg1)->h3E;
    ((S552B2C *)arg0)->h40 = ((S552B2C *)arg1)->h40;
    ((S552B2C *)arg0)->h42 = ((S552B2C *)arg1)->h42;
    ((S552B2C *)arg0)->h44 = ((S552B2C *)arg1)->h44;
    ((S552B2C *)arg0)->h46 = ((S552B2C *)arg1)->h46;
    ((S552B2C *)arg0)->h48 = ((S552B2C *)arg1)->h48;
    ((S552B2C *)arg0)->h4A = ((S552B2C *)arg1)->h4A;
    ((S552B2C *)arg0)->w = ((S552B2C *)arg1)->w;
}
#pragma use_lmw_stmw reset

#pragma dont_inline reset

/* Prepares the map of player edit records. */
void *PlayerEditMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_147214);
    PlayerEditMap_InitTree((char *)arg0 + 4);
    return arg0;
}

/* Cleans up the map of player edit records. */
void *PlayerEditMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_147214);
        PlayerEditMap_ClearRecords(arg0);
        PlayerEditMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void PlayerEditMap_InsertRecord(void *, void *, void *, void *);
void *PlayerEditMap_InsertTreeEntry(void *, void *, void *);
int NumberTree_IsLess(void *, void *, void *);
void PlayerEditMap_MarkNewTreeEntry(void *, void *);
void PlayerEditMap_RebalanceAfterInsert(void *, void *);
void *PlayerEditMap_InitTreeEntry(s32 *, const u16 *, s32, s32, s32, s32, s32);
s32 Memory_NewInHeap(s32, s32);
/* Adds an edit record under the player’s ID. */
void PlayerEditMap_InsertRecord(void *arg0, void *arg1, void *arg2, void *arg3) {
    PlayerEditMap_SetPosition((int *)arg0, (int)PlayerEditMap_InsertTreeEntry((char *)arg1 + 4, arg2, arg3));
}

#pragma dont_inline on
/* Removes all player edits from this list. */
void PlayerEditMap_ClearRecords(void *arg0) {
    PlayerEditMap_ClearTree((char *)arg0 + 4);
}

#pragma dont_inline on
/* Starts browsing edits at the first player entry. */
void PlayerEditMap_GetFirstPosition(int *arg0, void *arg1) {
    PlayerEditMap_SetPosition(arg0, (int)PlayerEditMap_FindFirstTreeEntry((char *)arg1 + 4));
}

/* Marks the end of the player edit list. */
void PlayerEditMap_GetEndPosition(int *arg0, void *unused) {
    PlayerEditMap_SetPosition(arg0, 0);
}

/* Finds the edit entry for a particular player. */
void PlayerEditMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2) {
    PlayerEditMap_SetPosition(arg0, (int)PlayerEditMap_FindTreeEntry((char *)arg1 + 4, arg2));
}

/* Finds the next player entry in ID order. */
int PlayerEditMap_FindSuccessor(int arg0) {
    N552 *node = (N552 *)arg0;
    N552 *p = node->right;
    if (p != 0) {
        while (p->left != 0) p = p->left;
    } else {
        while ((p = node->parent) != 0 && p->right == node) node = p;
    }
    return (int)p;
}

#pragma dont_inline reset

/* Sets the current position in the player edit list. */
void PlayerEditMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }


/* Starts an empty collection of player edit entries. */
void PlayerEditMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void PlayerEditMap_ClearTree(void *);
s32 PlayerEditMap_DestroyTree(s32 arg0, int arg1);
/* Clears an edit collection and frees it when requested. */
s32 PlayerEditMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlayerEditMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
/* Inserts a player’s edit entry in ID order. */
void *PlayerEditMap_InsertTreeEntry(void *arg0, void *key, void *value)
{
    N552 *parent = 0;
    N552 *node = ((T552 *)arg0)->root;
    T552 *tree = (T552 *)arg0;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = (N552 *)Memory_NewInHeap(0x64, 1);
    if (node != 0) {
        node = (N552 *)PlayerEditMap_InitTreeEntry((s32 *)node, (const u16 *)key, (s32)value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            PlayerEditMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            PlayerEditMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            PlayerEditMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            PlayerEditMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->color = 0;
    tree->unk4++;
    return node;
}
void PlayerEditMap_FreeTreeBranch(void *, s32 *);
/* Clears all entries in the player edit collection. */
void PlayerEditMap_ClearTree(void *arg0) {
    T552 *tree = (T552 *)arg0;
    if (tree->root != 0) {
        PlayerEditMap_FreeTreeBranch(tree, (s32 *)tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}
/* Finds the stored edit entry for a player ID. */
void *PlayerEditMap_FindTreeEntry(void *arg0, void *key) {
    T552 *tree = arg0;
    N552 *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return node;
        }
    }
    return 0;
}

/* Finds the first player edit entry in ID order. */
void *PlayerEditMap_FindFirstTreeEntry(void *arg0) {
    N552 *node = *(N552 **)arg0;
    if (node != 0) {
        while (node->left != 0) {
            node = node->left;
        }
        return node;
    }
    return 0;
}

int NumberTree_IsLess(void *, void *, void *);
void PlayerEditMap_RebalanceAfterInsert(void *, void *);
/* Marks a new edit entry and starts rebalancing when required. */
void PlayerEditMap_MarkNewTreeEntry(void *arg0, void *arg1) {
    T552 *tree = arg0;
    N552 *node = arg1;
    node->left->color = 0;
    node->right->color = 0;
    if (node == tree->root) {
        return;
    }
    node->color = 1;
    if (node->parent->color != 1) {
        return;
    }
    PlayerEditMap_RebalanceAfterInsert(arg0, arg1);
}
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
extern void AbilitySearchMenu_Build(void);
extern void *AbilitySearchMenu_Destroy(void *arg0, s32 arg1);
extern void AbilitySearchMenu_Refresh(void *arg0);
extern void AbilitySearchMenu_Release(u8 *arg0);
extern void AbilitySearchMenu_RequestFiles(void);
extern void AbilitySearchMenu_StartEnter(void *arg0);
extern void AbilitySearchMenu_StartLeave(void *arg0);
extern void AbilitySearchMenu_Update(void);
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
extern u8 lbl_1_rodata_372B8[];
extern u8 lbl_1_rodata_3731C[];
extern u8 lbl_1_rodata_37380[];
extern u8 lbl_1_rodata_373E4[];
extern u8 lbl_1_rodata_37448[];
void * lbl_1_bss_1EA00[1];

/* Keeps player edits searchable after insertion. */
void PlayerEditMap_RebalanceAfterInsert(void *arg0, void *arg1)
{
    typedef struct Link {
    s32 key;
    u8 pad_0[0x50];
    s32 color;
    struct Link *parent;
} Link;
    static Unk85028Node_5531F4 *a[3];
    static Unk85028Node_5531F4 *b[4];
    Unk85028Tree_5531F4 *tree = arg0;
    Unk85028Node_5531F4 *node = arg1;
    Unk85028Node_5531F4 *great = (Unk85028Node_5531F4 *)((Link *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        PlayerEditMap_RebalanceAfterInsert(tree, a[1]);
    }
}



#pragma dont_inline on
/* Frees a group of player edit entries. */
void PlayerEditMap_FreeTreeBranch(void *arg0, s32 *arg1) {
    if (arg1[0x5C / 4] != 0) {
        PlayerEditMap_FreeTreeBranch(arg0, (s32 *)arg1[0x5C / 4]);
    }
    if (arg1[0x60 / 4] != 0) {
        PlayerEditMap_FreeTreeBranch(arg0, (s32 *)arg1[0x60 / 4]);
    }
    Memory_Delete(arg1);
}

#pragma use_lmw_stmw on
/* Initializes a player edit entry and its links in the ordered list. */
void *PlayerEditMap_InitTreeEntry(s32 *arg0, const u16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    PlayerEditMap_InitKeyedRecord((u16 *)arg0, arg1, arg2);
    arg0[0x54 / 4] = arg3;
    arg0[0x58 / 4] = arg4;
    arg0[0x5C / 4] = arg5;
    arg0[0x60 / 4] = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset
/* Copies a player’s ID and edits into one entry. */
void *PlayerEditMap_InitKeyedRecord(u16 *arg0, const u16 *arg1, s32 arg2) {
    arg0[0] = arg1[0];
    PlayerEditMap_CopyStoredRecord(arg0 + 2, arg2);
    return arg0;
}

#pragma use_lmw_stmw on
/* Copies the names and voice saved with a player’s ID. */
void PlayerEditMap_CopyStoredRecord(void *__restrict arg0, void *__restrict arg1) {
    ((S552B2C *)arg0)->h00 = ((S552B2C *)arg1)->h00;
    ((S552B2C *)arg0)->h02 = ((S552B2C *)arg1)->h02;
    ((S552B2C *)arg0)->h04 = ((S552B2C *)arg1)->h04;
    ((S552B2C *)arg0)->h06 = ((S552B2C *)arg1)->h06;
    ((S552B2C *)arg0)->h08 = ((S552B2C *)arg1)->h08;
    ((S552B2C *)arg0)->h0A = ((S552B2C *)arg1)->h0A;
    ((S552B2C *)arg0)->h0C = ((S552B2C *)arg1)->h0C;
    ((S552B2C *)arg0)->h0E = ((S552B2C *)arg1)->h0E;
    ((S552B2C *)arg0)->h10 = ((S552B2C *)arg1)->h10;
    ((S552B2C *)arg0)->h12 = ((S552B2C *)arg1)->h12;
    ((S552B2C *)arg0)->h14 = ((S552B2C *)arg1)->h14;
    ((S552B2C *)arg0)->h16 = ((S552B2C *)arg1)->h16;
    ((S552B2C *)arg0)->h18 = ((S552B2C *)arg1)->h18;
    ((S552B2C *)arg0)->h1A = ((S552B2C *)arg1)->h1A;
    ((S552B2C *)arg0)->h1C = ((S552B2C *)arg1)->h1C;
    ((S552B2C *)arg0)->h1E = ((S552B2C *)arg1)->h1E;
    ((S552B2C *)arg0)->h20 = ((S552B2C *)arg1)->h20;
    ((S552B2C *)arg0)->h22 = ((S552B2C *)arg1)->h22;
    ((S552B2C *)arg0)->h24 = ((S552B2C *)arg1)->h24;
    ((S552B2C *)arg0)->h26 = ((S552B2C *)arg1)->h26;
    ((S552B2C *)arg0)->h28 = ((S552B2C *)arg1)->h28;
    ((S552B2C *)arg0)->h2A = ((S552B2C *)arg1)->h2A;
    ((S552B2C *)arg0)->h2C = ((S552B2C *)arg1)->h2C;
    ((S552B2C *)arg0)->h2E = ((S552B2C *)arg1)->h2E;
    ((S552B2C *)arg0)->h30 = ((S552B2C *)arg1)->h30;
    ((S552B2C *)arg0)->h32 = ((S552B2C *)arg1)->h32;
    ((S552B2C *)arg0)->h34 = ((S552B2C *)arg1)->h34;
    ((S552B2C *)arg0)->h36 = ((S552B2C *)arg1)->h36;
    ((S552B2C *)arg0)->h38 = ((S552B2C *)arg1)->h38;
    ((S552B2C *)arg0)->h3A = ((S552B2C *)arg1)->h3A;
    ((S552B2C *)arg0)->h3C = ((S552B2C *)arg1)->h3C;
    ((S552B2C *)arg0)->h3E = ((S552B2C *)arg1)->h3E;
    ((S552B2C *)arg0)->h40 = ((S552B2C *)arg1)->h40;
    ((S552B2C *)arg0)->h42 = ((S552B2C *)arg1)->h42;
    ((S552B2C *)arg0)->h44 = ((S552B2C *)arg1)->h44;
    ((S552B2C *)arg0)->h46 = ((S552B2C *)arg1)->h46;
    ((S552B2C *)arg0)->h48 = ((S552B2C *)arg1)->h48;
    ((S552B2C *)arg0)->h4A = ((S552B2C *)arg1)->h4A;
    ((S552B2C *)arg0)->w = ((S552B2C *)arg1)->w;
}
#pragma use_lmw_stmw reset

/* Opens the ability search filters screen. */
void AbilitySearchMenu_New(s32 arg0) {
    void *p = Memory_New(0x3670);
    if (p != 0) {
        p = AbilitySearchMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void PlayerSearch_ResetAbilityFilterTable(void *arg0) {
    E5537E8 *tbl = (E5537E8 *)arg0;
    s32 i, j;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 25; j++) {
            s32 idx = i * 25 + j;
            s32 *row = lbl_1_data_147224[i];
            E5537E8 *p;
            if ((PlayerSearch_GetMode(SearchSession_Get()) == 5 ||
                 PlayerSearch_GetMode(SearchSession_Get()) == 6) && i == 4 && j > 20) {
                tbl[idx].a = 0;
                p = &tbl[idx];
            } else {
                p = &tbl[idx];
                p->a = row[j];
            }
            if (p->a == 0) {
                p->b = 3;
                p->c = 0;
            } else {
                p->b = 0;
                p->c = 1;
            }
        }
    }
}

s32 PlayerSearch_GetMode(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xAF4);
}

/* Prepares the ability filters for the player search. */
void *AbilitySearchMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_147238);
    *(int *)((u8 *)arg0 + 0x3180) = -1;
    __construct_array((u8 *)arg0 + 0x3184, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    *((u8 *)arg0 + 0x325C) = 0;
    *(int *)((u8 *)arg0 + 0x3264) = 0;
    *(int *)((u8 *)arg0 + 0x3270) = 0;
    *(int *)((u8 *)arg0 + 0x3274) = 0;
    *(int *)((u8 *)arg0 + 0x3660) = 0;
    memset((u8 *)arg0 + 0x346C, 0, 0x1F4);
    memset((u8 *)arg0 + 0x3278, 0, 0x1F4);
    memset((u8 *)arg0 + 0x3268, 0, 8);
    return arg0;
}

/* Cleans up the ability search filters. */
void *AbilitySearchMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x3184, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls and pictures from the ability search filters screen. */
extern "C" void AbilitySearchMenu_Release(u8 *arg0) {
    VDel5557D4 *p;
    fn_1_E4D1C(arg0);
    {
        s32 i;
        u8 *q = arg0;
        for (i = 0; i < 2; i++) {
            p = *(VDel5557D4 **)(q + 0x3268);
            if (p != 0) {
                if (p != 0) p->vf08(1);
                *(void **)(q + 0x3268) = 0;
            }
            q += 4;
        }
    }
    {
        u8 *q;
        u8 *r = arg0;
        s32 i;
        s32 j;
        for (i = 0; i < 5; i++) {
            q = r;
            for (j = 0; j < 25; j++) {
                p = *(VDel5557D4 **)(q + 0x346C);
                if (p != 0) {
                    if (p != 0) p->vf08(1);
                    *(void **)(q + 0x346C) = 0;
                }
                p = *(VDel5557D4 **)(q + 0x3278);
                if (p != 0) {
                    if (p != 0) p->vf08(1);
                    *(void **)(q + 0x3278) = 0;
                }
                q += 4;
            }
            r += 100;
        }
    }
    p = *(VDel5557D4 **)(arg0 + 0x3274);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x3274) = 0;
    }
    p = *(VDel5557D4 **)(arg0 + 0x3660);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x3660) = 0;
    }
    p = *(VDel5557D4 **)(arg0 + 0x3264);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x3264) = 0;
    }
    p = *(VDel5557D4 **)(arg0 + 0x3270);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x3270) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the ability search filters. */
extern "C" void AbilitySearchMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    M2C_FIELD(arg0, VObj55AE30 **, 0x3660)->vf10(0);
}

#pragma cplusplus on
/* Refreshes the ability search filters. */
extern "C" void AbilitySearchMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    M2C_FIELD(arg0, VObj55AE30 **, 0x3660)->vf10(1);
}

/* Starts leaving the ability search filters. */
extern "C" void AbilitySearchMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    M2C_FIELD(arg0, VObj55AE30 **, 0x3660)->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_372B0[8];
extern u32 lbl_1_data_147220;
void AbilitySearchMenu_BuildFilterControls(void *);
void AbilitySearchMenu_InitFilterCursors(void *);
void AbilitySearchMenu_SetFilterStep(void *, s32);

const s32 lbl_1_rodata_372A8[2] = { 2364, 0 };
void *lbl_1_data_1470D0[78] = {
    0, 0, (void *)SearchCategoryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SearchCategoryMenu_Release, (void *)SearchCategoryMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SearchCategoryMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SearchCategoryMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SearchCategoryMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_147208[3] = { 0, 0, (void *)SeasonPlayerEdit_Destroy };
void *lbl_1_data_147214[3] = { 0, 0, (void *)PlayerEditMap_Destroy };
u32 lbl_1_data_147220 = 0x40001d14;
s32 * lbl_1_data_147224[5] = {
    (s32 *)&lbl_1_rodata_372B8, (s32 *)&lbl_1_rodata_3731C, (s32 *)&lbl_1_rodata_37380, (s32 *)&lbl_1_rodata_373E4,
    (s32 *)&lbl_1_rodata_37448
};
void *lbl_1_data_147238[60] = {
    0, 0, (void *)AbilitySearchMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)AbilitySearchMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)AbilitySearchMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)AbilitySearchMenu_Build, (void *)Screen_UpdateEnter,
    (void *)AbilitySearchMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)AbilitySearchMenu_StartEnter, (void *)fn_1_14344,
    (void *)AbilitySearchMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)AbilitySearchMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
