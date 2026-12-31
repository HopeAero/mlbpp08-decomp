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
extern void *lbl_1_data_146F50[];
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
void SeasonItemCountsMenu_SetStep(void *, s32);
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
const u32 resources550[4] = { 0xC12, 0xA69, 0x6A4, 0 };
const s32 itemCount550[6] = { 4, 5, 5, 4, 4, 4 };
const s32 helpText550[6][5] = { { 1, 0, 3, 2, 0 }, { 4, 5, 6, 7, 8 }, { 9, 10, 11, 12, 13 }, { 14, 15, 16, 17, 0 }, { 18, 19, 20, 21, 0 }, { 22, 23, 24, 25, 0 } };
s32 headerId550 = 0x400002FC;
static s32 frameLayout550 = 0x400005EC;
static s32 pageTitleTex550[6] = { 0x400003D4, 0x4000041C, 0x40000464, 0x400004AC, 0x400004F4, 0x4000053C };
static s32 listLayout550 = 0x40021040;
static s32 pageLayout550[6] = { 0x40021190, 0x40066634, 0x40066634, 0x40021190, 0x40021190, 0x40021190 };
static s32 pageCover550[6] = { 0x400217C0, 0x40066AE8, 0x40066AE8, 0x400217C0, 0x400217C0, 0x400217C0 };
static s32 iconTex550[6][5] = { { 0x400A7FE8, 0x400A785C, 0x400A78EC, 0x400A78A4, 0x0 }, { 0x400A797C, 0x400A7A0C, 0x400A7A54, 0x400A79C4, 0x400A7934 }, { 0x400A7A9C, 0x400A7AE4, 0x400A7B2C, 0x400A7B74, 0x400A7BBC }, { 0x400A7C04, 0x400A7C4C, 0x400A7C94, 0x400A7CDC, 0x0 }, { 0x400A7D24, 0x400A7D6C, 0x400A7DB4, 0x400A7DFC, 0x0 }, { 0x400A7E44, 0x400A7E8C, 0x400A7ED4, 0x400A7F1C, 0x0 } };
static s32 nameTex550[6][5] = { { 0x40021604, 0x400211CC, 0x4002125C, 0x40021214, 0x0 }, { 0x400666B8, 0x40066748, 0x40066790, 0x40066700, 0x40066670 }, { 0x400667D8, 0x40066820, 0x40066868, 0x400668B0, 0x400668F8 }, { 0x400212A4, 0x400212EC, 0x40021334, 0x4002137C, 0x0 }, { 0x400213C4, 0x4002140C, 0x40021454, 0x4002149C, 0x0 }, { 0x400214E4, 0x4002152C, 0x40021574, 0x400215BC, 0x0 } };
static s32 markTex550 = 0x40021868;
static s32 cursorTex550 = 0x400217FC;
static s32 arrowTex550[2] = { 0x40000084, 0x40000088 };
static s32 arrowPos550[2] = { 0x4000007C, 0x40000080 };
static s32 listPos550 = 0x40000074;
static s32 helpPos550 = 0x40000078;
static s32 dotTex550[3] = { 0x400000A0, 0x4000009C, 0x400000A4 };
static s32 cellPos550[4][6] = { { 0x40020920, 0x40020910, 0x400208F0, 0x400208F4, 0x40020940, 0x40020930 }, { 0x40020924, 0x40020914, 0x400208F8, 0x400208FC, 0x40020944, 0x40020934 }, { 0x40020928, 0x40020918, 0x40020900, 0x40020904, 0x40020948, 0x40020938 }, { 0x4002092C, 0x4002091C, 0x40020908, 0x4002090C, 0x4002094C, 0x4002093C } };
static s32 smallCellPos550[5][6] = { { 0x40065E2C, 0x40065E18, 0x40065DF0, 0x40065DF4, 0x40065E54, 0x40065E40 }, { 0x40065E30, 0x40065E1C, 0x40065DF8, 0x40065DFC, 0x40065E58, 0x40065E44 }, { 0x40065E34, 0x40065E20, 0x40065E00, 0x40065E04, 0x40065E5C, 0x40065E48 }, { 0x40065E38, 0x40065E24, 0x40065E08, 0x40065E0C, 0x40065E60, 0x40065E4C }, { 0x40065E3C, 0x40065E28, 0x40065E10, 0x40065E14, 0x40065E64, 0x40065E50 } };
extern u16 SeasonTrophies_GetAllStarMvps(void);
extern u16 SeasonTrophies_GetPostseasonMvps(void);
extern u16 SeasonTrophies_GetLeagueMvps(void);
extern u16 SeasonTrophies_GetRookieAwards(void);
extern u16 SeasonTrophies_GetBatterAwards(void);
extern u16 SeasonTrophies_GetPositionBatterAwards(void);
extern u16 SeasonTrophies_GetRelieverAwards(void);
extern u16 SeasonTrophies_GetPitcherAwards(void);
extern u16 SeasonTrophies_GetFieldingAwards(void);
extern u16 SeasonTrophies_GetWorldSeries(void);
extern u16 SeasonTrophies_GetPennants(void);
extern u16 SeasonTrophies_GetDivisionSeries(void);
extern u16 SeasonTrophies_GetDivisionTitles(void);
extern u16 SeasonTrophies_GetWildCards(void);
extern u16 SeasonTrophies_GetMonthlyBatters(void);
extern u16 SeasonTrophies_GetMonthlyPitchers(void);
extern u16 SeasonTrophies_GetMonthlyRelievers(void);
extern u16 SeasonTrophies_GetMonthlyRookies(void);
extern u16 SeasonTrophies_GetWinsTitles(void);
extern u16 SeasonTrophies_GetEraTitles(void);
extern u16 SeasonTrophies_GetStrikeoutTitles(void);
extern u16 SeasonTrophies_GetSavesTitles(void);
extern u16 SeasonTrophies_GetBattingTitles(void);
extern u16 SeasonTrophies_GetHomeRunTitles(void);
extern u16 SeasonTrophies_GetRbiTitles(void);
extern u16 SeasonTrophies_GetStealTitles(void);
typedef u16 (*Counter550)(void);
static Counter550 itemCounter550[6][5] = { { SeasonTrophies_GetAllStarMvps, SeasonTrophies_GetPostseasonMvps, SeasonTrophies_GetLeagueMvps, SeasonTrophies_GetRookieAwards, 0 }, { SeasonTrophies_GetBatterAwards, SeasonTrophies_GetPositionBatterAwards, SeasonTrophies_GetRelieverAwards, SeasonTrophies_GetPitcherAwards, SeasonTrophies_GetFieldingAwards }, { SeasonTrophies_GetWorldSeries, SeasonTrophies_GetPennants, SeasonTrophies_GetDivisionSeries, SeasonTrophies_GetDivisionTitles, SeasonTrophies_GetWildCards }, { SeasonTrophies_GetMonthlyBatters, SeasonTrophies_GetMonthlyPitchers, SeasonTrophies_GetMonthlyRelievers, SeasonTrophies_GetMonthlyRookies, 0 }, { SeasonTrophies_GetWinsTitles, SeasonTrophies_GetEraTitles, SeasonTrophies_GetStrikeoutTitles, SeasonTrophies_GetSavesTitles, 0 }, { SeasonTrophies_GetBattingTitles, SeasonTrophies_GetHomeRunTitles, SeasonTrophies_GetRbiTitles, SeasonTrophies_GetStealTitles, 0 } };
typedef struct Screen550 {
    u8 pad0[0x2BA4];
    s32 state;
    s32 page;
    s32 lastPage;
    s32 cellKind;
    s32 item;
    u8 pad2BB8[8];
    f32 listPos[4];
    s32 timer;
    void *frame;
    void *list;
    void *pageBox[6];
    void *pageCover[6];
    void *arrows;
    void *help;
    void *title;
    void *cursor;
    void *icon[5];
    void *name[5];
    void *mark[5];
    void *number[5];
    void *dots;
} Screen550;
void SeasonItemCountsMenu_HandlePageInput(u8 *);
void SeasonItemCountsMenu_UpdatePageFade(Screen550 *);
void SeasonItemCountsMenu_DrawItemCounts(Screen550 *, s32, f32);
void SeasonItemCountsMenu_BuildPageControls(Screen550 *);
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

/* Opens the Season item counts screen. */
void SeasonItemCountsMenu_New(void *arg0) {
    void *p = Memory_New(0x2C70);
    void *q = p ? SeasonItemCountsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, (s32)arg0, -1);
    }
}

#pragma dont_inline on
/* Prepares the Season count display. */
void *SeasonItemCountsMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((char *)lbl_1_data_146F50);
    p[0x2BA4 / 4] = -1;
    p[0x2BA8 / 4] = 0;
    p[0x2BAC / 4] = 0;
    p[0x2BB4 / 4] = 0;
    Math_ClearVec4((u8 *)arg0 + 0x2BC0);
    p[0x2BD0 / 4] = 0;
    p[0x2BD4 / 4] = 0;
    p[0x2BD8 / 4] = 0;
    p[0x2C0C / 4] = 0;
    p[0x2C10 / 4] = 0;
    p[0x2C14 / 4] = 0;
    p[0x2C18 / 4] = 0;
    p[0x2C6C / 4] = 0;
    memset((u8 *)arg0 + 0x2BDC, 0, 0x18);
    memset((u8 *)arg0 + 0x2BF4, 0, 0x18);
    memset((u8 *)arg0 + 0x2C1C, 0, 0x14);
    memset((u8 *)arg0 + 0x2C30, 0, 0x14);
    memset((u8 *)arg0 + 0x2C44, 0, 0x14);
    memset((u8 *)arg0 + 0x2C58, 0, 0x14);
    return arg0;
}

#pragma dont_inline reset
/* Cleans up the Season count display. */
s32 SeasonItemCountsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus on
/* Clears the controls from the Season count display. */
extern "C" void SeasonItemCountsMenu_Release(u8 *self) {
    Del55AC9C *p;
    s32 i;
    s32 j;
    fn_1_E4D1C(self);
#define D(off) p = *(Del55AC9C **)(self + off); if (p != 0) { delete p; *(Del55AC9C **)(self + off) = 0; }
    D(0x2C6C) D(0x2BD4) D(0x2BD8) D(0x2C0C) D(0x2C10) D(0x2C14) D(0x2C18)
    for (i = 0; i < 6; i++) {
        D(i * 4 + 0x2BDC)
        D(i * 4 + 0x2BF4)
    }
    for (j = 0; j < 5; j++) {
        D(j * 4 + 0x2C1C)
        D(j * 4 + 0x2C30)
        D(j * 4 + 0x2C44)
        D(j * 4 + 0x2C58)
    }
#undef D
}
#pragma cplusplus reset


void fn_1_14348(void *);
/* Starts the entrance to the Season count display. */
void SeasonItemCountsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

void SeasonScreen_Refresh(void *);
/* Refreshes the Season count display. */
void SeasonItemCountsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

void fn_1_17308(void *);
/* Starts leaving the Season count display. */
void SeasonItemCountsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_RequestExtraFile(void *, s32);
/* Loads the resources for the Season count display. */
void SeasonItemCountsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)resources550, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

/* Builds the Season count display. */
void SeasonItemCountsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xC12, headerId550);
    SeasonItemCountsMenu_BuildPageControls(arg0);
    SeasonItemCountsMenu_DrawItemCounts(arg0, *(s32 *)((char *)arg0 + 0x2BA8), 1.0f);
    SeasonItemCountsMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the Season count display. */
extern "C" void SeasonItemCountsMenu_Update(Ptmf550B68 *arg0) {
    ((void (*)(Ptmf550B68 *))Screen_Update)(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonItemCountsMenu_InstallStepMethod(void *, void *);
__declspec(section ".rodata") static Unk435214Tbl screenSteps550 = { { { 0, -1, (s32)SeasonItemCountsMenu_HandlePageInput }, { 0, -1, (s32)SeasonItemCountsMenu_UpdatePageFade } } };
/* Selects the active step for the Season count display. */
void SeasonItemCountsMenu_SetStep(void *arg0, s32 arg1) {
    Unk435214Tbl steps;
    ((Screen550 *)arg0)->state = arg1;
    steps = screenSteps550;
    ((void (*)(void *, Unk435214))SeasonItemCountsMenu_InstallStepMethod)(arg0, steps.e[arg1]);
}

/* Installs the behavior for the active step of the Season count display. */
void SeasonItemCountsMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)((u8 *)arg0 + 0x2B98))[0] = ((s32 *)arg1)[0];
    ((s32 *)((u8 *)arg0 + 0x2B98))[1] = ((s32 *)arg1)[1];
    ((s32 *)((u8 *)arg0 + 0x2B98))[2] = ((s32 *)arg1)[2];
}
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct { f32 v[4]; } V550C40 __attribute__((aligned(16)));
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
void Pane_SetPos(void *, void *);
/* Moves the highlight or turns the count page. */
void SeasonItemCountsMenu_HandlePageInput(u8 *self) {
    void Pane_SetPos(void *, void *);
    void SeasonItemCountsMenu_GetItemCursorPosition(void *arg0, char *arg1);
    V550C40 v;
    s32 m;
    s32 n = *(s32 *)(self + 0x2bb4);

    ((void (*)(void *, void *))SeasonItemCountsMenu_GetItemCursorPosition)(&v, self);
    ((s32 (*)())Pane_SetPos)(*(void **)(self + 0x2c18), &v);
    if (*(s32 *)(self + 0x2bb0) == 3) goto c3;
    if (*(s32 *)(self + 0x2bb0) == 4) goto c4;
    if (*(s32 *)(self + 0x2bb0) == 5) goto c5;
    goto done;
    c3:
        if (Input_IsUpPressed(0) == 0 && Input_IsDownPressed(0) == 0) {
            if (Input_IsLeftPressed(0) != 0) {
                if (*(s32 *)(self + 0x2bb4) > 0) {
                    n--;
                }
            } else if (Input_IsRightPressed(0) != 0) {
                if (*(s32 *)(self + 0x2bb4) < 2) {
                    n++;
                }
            }
        }
        goto done;
    c4:
        if (Input_IsUpPressed(0) != 0) {
            if (*(s32 *)(self + 0x2bb4) % 2 == 1) {
                n--;
            }
        } else if (Input_IsDownPressed(0) != 0) {
            if (*(s32 *)(self + 0x2bb4) % 2 == 0) {
                n++;
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            if (*(s32 *)(self + 0x2bb4) > 1) {
                n -= 2;
            }
        } else if (Input_IsRightPressed(0) != 0) {
            if (*(s32 *)(self + 0x2bb4) < 2) {
                n += 2;
            }
        }
        goto done;
    c5:
        if (Input_IsUpPressed(0) != 0) {
            if (*(s32 *)(self + 0x2bb4) % 3 == 1) {
                n--;
            }
        } else if (Input_IsDownPressed(0) != 0) {
            if (*(s32 *)(self + 0x2bb4) % 3 == 0) {
                n++;
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            if (*(s32 *)(self + 0x2bb4) == 2) {
                n = 0;
            } else if (*(s32 *)(self + 0x2bb4) > 2) {
                n = 2;
            }
        } else if (Input_IsRightPressed(0) != 0) {
            if (*(s32 *)(self + 0x2bb4) == 2) {
                n = 3;
            } else if (*(s32 *)(self + 0x2bb4) < 2) {
                n = 2;
            }
        }
    done:;
    if (*(s32 *)(self + 0x2bb4) != n) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        *(s32 *)(self + 0x2bb4) = n;
        SeasonMessagePanel_SetMessageText(*(u8 **)(self + 0x2c10), Text_GetSeasonText(0x23, helpText550[*(s32 *)(self + 0x2ba8)][n]));
    }
    if (Input_IsPreviousTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        m = *(s32 *)(self + 0x2ba8);
        *(s32 *)(self + 0x2bac) = m;
        *(s32 *)(self + 0x2bd0) = 0;
        m--;
        *(s32 *)(self + 0x2ba8) = m;
        if (m < 0) {
            *(s32 *)(self + 0x2ba8) = 5;
        }
        SeasonItemCountsMenu_SetStep(self, 1);
    } else if (Input_IsNextTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        m = *(s32 *)(self + 0x2ba8);
        *(s32 *)(self + 0x2bac) = m;
                m++;
        *(s32 *)(self + 0x2ba8) = m;
        *(s32 *)(self + 0x2bd0) = 0;
        if (m == 6) {
            *(s32 *)(self + 0x2ba8) = 0;
        }
        SeasonItemCountsMenu_SetStep(self, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 1, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 0, 1);
    }
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus on
class Panel550 {
public:
    virtual void release(); virtual void v0C(); virtual void show(s32);
};
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void ScrollPageCounter_SetCurrent(void *, s32);
extern "C" void SeasonItemCountsMenu_HidePreviousPage(u8 *, s32);
extern "C" void SeasonItemCountsMenu_GetItemCursorPosition(void *, char *);
#define PANEL550(p) ((Panel550 *)(p))
typedef struct { f32 v[4]; } Point550 __attribute__((aligned(16)));

#pragma dont_inline on
/* Changes the displayed page and refreshes the title, page counter and help. */
extern "C" void SeasonItemCountsMenu_UpdatePageFade(Screen550 *self) {
    s32 i;
    f32 r = 0.0f;
    Point550 v;

    for (i = 0; i < 6; i++) {
        SeasonItemCountsMenu_HidePreviousPage((u8 *)self, i);
    }
    if ((f32)self->timer <= 15.0f) {
        f32 w = 1.0f - (f32)self->timer / 15.0f;
        if (w < 0.0f) {
            w = 0.0f;
        }
        SeasonItemCountsMenu_DrawItemCounts(self, self->lastPage, w);
    } else {
        r = ((f32)self->timer - 15.0f) / 15.0f;
        if (r > 1.0f) {
            r = 1.0f;
        }
        SeasonItemCountsMenu_DrawItemCounts(self, self->page, r);
    }
    self->timer++;
    Picture_Load(self->title, 0xc12, pageTitleTex550[self->page]);
    ScrollPageCounter_SetCurrent(self->dots, self->page + 1);
    if (r >= 1.0f) {
        self->item = 0;
        ((void (*)(void *, void *))SeasonItemCountsMenu_GetItemCursorPosition)(&v, self);
        Pane_SetPos(self->cursor, &v);
        PANEL550(self->cursor)->show(1);
        SeasonItemCountsMenu_SetStep(self, 0);
        SeasonMessagePanel_SetMessageText((u8 *)self->help, Text_GetSeasonText(0x23, helpText550[self->page][self->item]));
    } else {
        PANEL550(self->cursor)->show(0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
struct Pos550 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Shows the icons and quantities on the current page. */
extern "C" void SeasonItemCountsMenu_DrawItemCounts(Screen550 *self, s32 page, f32 alpha) {
    PANEL550(self->pageBox[page])->show(1);
    Node_SetAlphaTree(self->pageBox[page], alpha);
    PANEL550(self->pageCover[page])->show(1);
    Node_SetAlphaTree(self->pageCover[page], alpha);
    s32 count = itemCount550[page];
    s32 *pos;
    for (s32 i = 0; i < 5; i++) {
        if (i < count) {
            if (count == 4) {
                pos = cellPos550[i];
            }
            if (count == 5) {
                pos = smallCellPos550[i];
            }
            PANEL550(self->name[i])->show(1);
            Node_SetAlpha(self->name[i], alpha);
            Picture_Load(self->name[i], 0xC12, nameTex550[page][i]);
            Pos550 namePos;
            SeasonLayout_GetPicturePosition(&namePos, 0xC12, pos[1]);
            Pane_SetPos(self->name[i], &namePos);
            PANEL550(self->number[i])->show(1);
            Node_SetAlpha(self->number[i], alpha);
            u32 n = itemCounter550[page][i]();
            if (n != 0) {
                PANEL550(self->icon[i])->show(1);
                Node_SetAlpha(self->icon[i], alpha);
                Picture_Load(self->icon[i], 0xC12, iconTex550[page][i]);
                Pos550 iconPos;
                SeasonLayout_GetPicturePosition(&iconPos, 0xC12, pos[0]);
                Pane_SetPos(self->icon[i], &iconPos);
                PANEL550(self->mark[i])->show(1);
                Node_SetAlpha(self->mark[i], alpha);
                Pos550 markPos;
                SeasonLayout_GetPicturePosition(&markPos, 0xC12, pos[4]);
                Pane_SetPos(self->mark[i], &markPos);
                Pos550 numberPos;
                s32 slot = 2;
                if (n > 99) {
                    slot = 3;
                }
                SeasonLayout_GetPicturePosition(&numberPos, 0xC12, pos[slot]);
                Pane_SetPos(self->number[i], &numberPos);
                NumberText_SetValue(self->number[i], n, 1, 0);
            } else {
                PANEL550(self->icon[i])->show(0);
                PANEL550(self->mark[i])->show(0);
                Pos550 numberPos;
                SeasonLayout_GetPicturePosition(&numberPos, 0xC12, pos[2]);
                Pane_SetPos(self->number[i], &numberPos);
                NumberText_SetValue(self->number[i], 0, 1, 0);
            }
        } else {
            PANEL550(self->name[i])->show(0);
            PANEL550(self->icon[i])->show(0);
            PANEL550(self->mark[i])->show(0);
            PANEL550(self->number[i])->show(0);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset




#pragma cplusplus on
/* Hides the previous page and its item indicators. */
extern "C" void SeasonItemCountsMenu_HidePreviousPage(u8 *self, s32 arg1) {
    s32 i;
    ((VObj55AE30 **)(self + 0x2BDC))[arg1]->vf10(0);
    ((VObj55AE30 **)(self + 0x2BF4))[arg1]->vf10(0);
    for (i = 0; i < 5; i++) {
        ((VObj55AE30 *)*(void **)(self + 0x2C30))->vf10(0);
        ((VObj55AE30 *)*(void **)(self + 0x2C1C))->vf10(0);
        ((VObj55AE30 *)*(void **)(self + 0x2C44))->vf10(0);
        ((VObj55AE30 *)*(void **)(self + 0x2C58))->vf10(0);
        self += 4;
    }
}
#pragma cplusplus reset

void *SeasonItemCountsMenu_Create(void *);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern f32 lbl_1_rodata_3727C;
extern u8 lbl_1_data_146E00[];
extern u8 lbl_1_data_146E60[];
extern u8 lbl_1_data_1470D0[];
void SeasonItemCountsMenu_SetStep(void *, s32);
/* Finds the highlight position for the item on the active page. */
void SeasonItemCountsMenu_GetItemCursorPosition(void *arg0, char *arg1) {
    s32 v = itemCount550[*(s32 *)(arg1 + 0x2BA8)];
    u8 *t;
    *(s32 *)(arg1 + 0x2BB0) = v;
    if (v == 4) {
        t = lbl_1_data_146E00 + *(s32 *)(arg1 + 0x2BB4) * 0x18;
    }
    if (v == 5) {
        t = lbl_1_data_146E60 + *(s32 *)(arg1 + 0x2BB4) * 0x18;
    }
    SeasonLayout_GetPicturePosition(arg0, 0xC12, *(s32 *)(t + 0x14));
}
#pragma cplusplus on
extern "C" {
void *Screen_GetLayer(void *, s32);
void NumberText_SetAlign(void *, s32);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void *Window_New(void *);
void Window_AddText(void *, s32, s32, s32, s32);
void *ScrollPageCounter_New(void *);
void ScrollPageCounter_SetPositions(void *, s32, s32 *);
void ScrollPageCounter_SetTotal(void *, s32);
void *SeasonHelpArrows_New(void *);
void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
void *SeasonMessagePanel_New(void *, void *);
void SeasonMessagePanel_SetCharacter(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetColor(void *, s32);
void Math_CopyVec4_F118(void *, void *);
void *RenderState_GetAdditiveOverlay(void);
void Picture_SetAutoPos(void *, s32);
void Picture_SetRenderState(void *, void *);
void *Picture_AddFromFile(void *, s32, s32, s32);
}
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Creates the six pages, page counter and selection controls. */
extern "C" void SeasonItemCountsMenu_BuildPageControls(Screen550 *self) {
    self->frame = Window_New(Screen_GetLayer(self, 0xC));
    Pane_SetRoot(self->frame, 0);
    Window_AddText(self->frame, 0xC12, frameLayout550, 0, 0);
    self->title = Picture_AddFromFile(self->frame, 0xC12, pageTitleTex550[0], 0x40000070);
    Pane_SetRoot(self->title, 0);
    Picture_SetAutoPos(self->title, 0);
    self->dots = ScrollPageCounter_New(self->frame);
    Pane_SetRoot(self->dots, 0);
    ScrollPageCounter_SetPositions(self->dots, 0xC12, dotTex550);
    ScrollPageCounter_SetTotal(self->dots, 6);
    ScrollPageCounter_SetCurrent(self->dots, self->page + 1);
    self->arrows = SeasonHelpArrows_New(self->frame);
    Pane_SetRoot(self->arrows, 0);
    PageArrows_MoveIconsToLayout(self->arrows, 0xC12, arrowPos550);
    SeasonHelpArrows_SetButtonPositions(self->arrows, 0xC12, arrowTex550);
    Pos550 pos;
    SeasonLayout_GetPicturePosition(&pos, 0xC12, listPos550);
    Math_CopyVec4_F118(self->listPos, &pos);
    self->list = Window_New(Screen_GetLayer(self, 1));
    Pane_SetRoot(self->list, 0);
    Window_AddText(self->list, 0xC12, listLayout550, 0, 0);
    Pane_SetPos(self->list, self->listPos);
    self->cursor = Picture_AddFromFile(self->list, 0xC12, cursorTex550, 0);
    Pane_SetRoot(self->cursor, 0);
    Pos550 cursorPos;
    SeasonLayout_GetPicturePosition(&cursorPos, 0xC12, cellPos550[0][5]);
    Pane_SetPos(self->cursor, &cursorPos);
    Panel550 *anim = (Panel550 *)RenderState_GetAdditiveOverlay();
    if (anim != 0) {
        anim->release();
    }
    PANEL550(self->cursor)->show(1);
    for (s32 i = 0; i < 6; i++) {
        self->pageBox[i] = Window_New(self->list);
        Pane_SetRoot(self->pageBox[i], 0);
        Window_AddText(self->pageBox[i], 0xC12, pageLayout550[i], 0, 0);
        PANEL550(self->pageBox[i])->show(0);
    }
    for (s32 i = 0; i < 5; i++) {
        self->mark[i] = Picture_AddFromFile(self->list, 0xC12, markTex550, 0);
        Pane_SetRoot(self->mark[i], 0);
        Panel550 *blink = (Panel550 *)RenderState_GetAdditiveOverlay();
        Picture_SetRenderState(self->mark[i], blink);
        if (blink != 0) {
            blink->release();
        }
        PANEL550(self->mark[i])->show(0);
        self->icon[i] = Picture_AddFromFile(self->list, 0xC12, iconTex550[0][0], 0);
        Pane_SetRoot(self->icon[i], 0);
        PANEL550(self->icon[i])->show(0);
    }
    for (s32 i = 0; i < 6; i++) {
        self->pageCover[i] = Window_New(self->list);
        Pane_SetRoot(self->pageCover[i], 0);
        Window_AddText(self->pageCover[i], 0xC12, pageCover550[i], 0, 0);
        PANEL550(self->pageCover[i])->show(0);
    }
    for (s32 i = 0; i < 5; i++) {
        self->number[i] = NumberText_Create(self->list, 2, 0x10);
        Pane_SetRoot(self->number[i], 0);
        NumberText_SetAlign(self->number[i], 1);
        NumberText_SetColor(self->number[i], 3);
        PANEL550(self->number[i])->show(0);
        self->name[i] = Picture_AddFromFile(self->list, 0xC12, nameTex550[0][0], 0);
        Pane_SetRoot(self->name[i], 0);
        PANEL550(self->name[i])->show(0);
    }
    self->help = SeasonMessagePanel_New(self, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->help, 0);
    Pos550 helpPos;
    SeasonLayout_GetPicturePosition(&helpPos, 0xC12, helpPos550);
    Pane_SetPos(self->help, &helpPos);
    SeasonMessagePanel_SetCharacter(self->help, 3);
    SeasonMessagePanel_SetMessageText((u8 *)self->help, Text_GetSeasonText(0x23, helpText550[self->page][self->item]));
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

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
extern void SeasonScreen_Init(void);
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
void *lbl_1_data_146F50[78] = {
    0, 0, (void *)SeasonItemCountsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonItemCountsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonItemCountsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonItemCountsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonItemCountsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonItemCountsMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonItemCountsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonItemCountsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
