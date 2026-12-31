/* Functions from 0x005A8C00 to 0x005B1810 of ovl_main, found by decomp-toolkit. */
#include "common.h"
struct Rod12 { u32 a, b, c; };
struct Pair8 { s32 a, b; };
struct Rod16 { u32 a, b, c, d; };
#pragma cplusplus on
struct V5B1644A { virtual void vf08(); virtual void vf0C(void *, s32); virtual void vf10(int); virtual void vf14(f32); virtual void vf18(void *); };
struct V5B1644B { virtual void vf08(); virtual void vf0C(f32); virtual void vf10(); virtual void vf14(f32); virtual void vf18(void *); };
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3C660[4];
extern struct Rod16 lbl_1_bss_1ED90;
extern void *lbl_1_data_14F404[];
#pragma cplusplus on
struct Obj5B1450 { char padFC[0xFC]; void (Obj5B1450::*mFC)(); };
struct VObj5B13F8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct VObj5ACE6C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void *vf24(void *);
};
#pragma cplusplus reset
void fn_1_547984(void *);
void RowWidgetList_Begin(void *, s32);
s32 *RowWidgetListIter_Deref(s32 *);
void RowWidgetListIter_Next(s32 *);
void RowWidgetList_End(void *, void *);
int RowWidgetListIter_NotEqual(void *, void *);
#pragma cplusplus on
struct V5AECAC {
    virtual ~V5AECAC();
};
struct VObj5AFD30;
extern "C" {
    void ScrollNodeList_Begin(void *, void *);
    VObj5AFD30 **ScrollNodeListIter_Deref(void *);
    void ScrollNodeListIter_Next(void *);
    void ScrollNodeList_End(void *, void *);
    int ScrollNodeListIter_NotEqual(void *, void *);
}
#pragma cplusplus reset
struct VObj5ACE6C *Season_GetMode(void);
u8 LeagueTeam_GetGamesPlayed(void *);
u8 TeamRecord_GetGamesPlayed(void *);
void SeasonStats_FillBattingLine(u16, s32);
unsigned int Player_GetSeasonPlateAppearances(u16);
unsigned int Player_GetSeasonSacrificeFlies(u16);
unsigned int Player_GetSeasonWalks(u16);
unsigned int Player_GetSeasonHitByPitch(u16);
unsigned int Player_GetSeasonBatterStrikeouts(u16);
unsigned int Player_GetSeasonDoublePlays(u16);
unsigned int Player_GetSeasonCaughtStealing(u16);
unsigned int fn_1_5AC2B8(u16);
unsigned int fn_1_5AC2EC(u16);
unsigned int Player_GetSeasonHits(u16);
unsigned int Player_GetSeasonDoubles(u16);
unsigned int Player_GetSeasonTriples(u16);
unsigned int Player_GetSeasonSacrificeBunts(u16);
unsigned int Player_GetSeasonSteals(u16);
unsigned int fn_1_1919F0(u16);
unsigned int Player_GetSeasonHitlessRun(u16);
unsigned int Player_GetSeasonLongestHitlessRun(u16);
unsigned int Player_GetSeasonGrandSlams(u16);
unsigned int Player_GetSeasonPinchHomeRuns(u16);
void SeasonStats_FillPitchingLine(u16, s32);
unsigned int Player_GetSeasonWalksAllowed(u16);
unsigned int Player_GetSeasonHitBatters(u16);
unsigned int Player_GetSeasonEarnedRuns(u16);
unsigned int Player_GetSeasonRunsAllowed(u16);
unsigned int Player_GetSeasonHitsAllowed(u16);
unsigned int Player_GetSeasonHomeRunsAllowed(u16);
unsigned int Player_GetSeasonWildPitches(u16);
unsigned int Player_GetSeasonBattersFaced(u16);
unsigned int Player_GetSeasonOuts(u16);
unsigned int Player_GetSeasonStrikeouts(u16);
unsigned int Player_GetSeasonWins(u16);
unsigned int Player_GetSeasonLosses(u16);
unsigned int Player_GetSeasonSaves(u16);
unsigned int fn_1_5904A4(u16);
unsigned int fn_1_590500(u16);
unsigned int Player_GetSeasonPitchingGames(u16);
unsigned int fn_1_59031C(u16);
unsigned int Player_GetSeasonOutRun(u16);
unsigned int Player_GetSeasonLongestOutRun(u16);
int Player_GetFatigue(u16, int);
void MatchTeam_LoadRunStreaks(u8 *);
extern const f32 lbl_1_rodata_3C620;
extern void *FileData_GetAddress(s32, s32);
extern const f32 lbl_1_rodata_3C5F0;
extern void *MatchTeam_GetSeasonTeam(void *);
extern void SeasonStats_StorePlayer(void *, void *);
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
void *ScrollNodeList_GetSlot(void *);
extern void SeasonAnimatedPicture_IsPlaying(void);
extern void StatsListDisplay_Destroy(void *, int);
extern void GridScrollList_Destroy(void *, int);
extern void *StatsListDisplay_CopyPositioned(void *, void *);
s32 RowWidgetList_Append();
s32 *StatsListAttachment_At(void *, u32);
s32 ColumnWidthList_CopyFrom(s32, s32);
s32 StatsListAttachment_CopyFrom(s32, s32);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern u8 *gMatch;
u8 MatchTeam_FindPlayerSlot(void *, void *);
void *Match_FindPlayerEntry(void *);
void *Player_GetTeam(void *);
s32 Season_GetCalendar(void);
s32 Season_GetMonth(void);
s32 TeamMonth_GetLosses(void *, u8);
s32 TeamMonth_GetWins(void *, u8);
s32 TeamWeek_GetLosses(void);
s32 TeamWeek_GetWins(void *);

extern u8 lbl_1_data_14F33C[12];
extern u8 lbl_1_data_14F2C0[124];
void *CellStripList_CreateBase(void *);
void *CellStripList_DestroyBase(void *, int);
void *GridScrollList_Create(void *);
void *StatsListDisplay_CreatePositionedList(void *);
void *CellStripList_Create(void *);
s32 *ColumnWidthList_FindEntry(void *, u32);
void *memset(void *, int, unsigned long);
extern u8 lbl_1_data_140858[12];
extern u8 lbl_1_data_14F240[128];
extern u8 gStatKinds[4160];
void *RowWidgetList_Init(void *);
void *RowWidgetList_Create(void *);
void TabbedScrollList_Create(void *);
void ScrollNodeList_Init(void *);
void StatsListDisplay_Create(void *);
void RowWidgetListIter_Set(void *, s32, s32);
void CellStripListIter_Init(void *, s32, s32);
s32 *CellStripList_FindEntry(void *, u32);
typedef struct Unk4D4358 {
    u32 unk0_0 : 10;
    u32 unk0_10 : 22;
    u32 unk4_0 : 20;
    u32 unk4_20 : 10;
    u32 unk4_30 : 2;
} Unk4D4358;
extern u16 gPlayerSeasonStatsFirstId;
extern s32 gPlayerSeasonStatsSize;
extern u8 *gPlayerSeasonStats;
extern u16 gPlayerPostseasonStatsFirstId;
typedef struct { u32 a : 20; u32 b : 10; u32 c : 2; } Unk5AD_Flags;
typedef struct { u32 a : 10; u32 b : 10; u32 c : 12; } Unk5AD_Pair;
s32 StatKind_GetSeasonValue(s32, void *);
void *PlayerTable_GetById(void *);
u32 Player_GetSeasonRunsBattedIn(void *);
u32 Player_GetSeasonHomeRuns(void *);
u32 Player_GetSeasonAverage(void *);
u32 Player_GetSeasonEra(void *);
u32 Player_IsUsed(void *);
int Stats_CalcPerNine(int, int);
extern s32 gPlayerPostseasonStatsSize;
s32 *RowWidgetList_GetAt();
extern u8 *gPlayerPostseasonStats;


void* Player_GetSeasonStatsById(void);
unsigned int fn_1_5AC2E0(unsigned int* arg0);
extern unsigned int SeasonPitching_GetWalks(void*);
extern void SeasonPitching_AddWins(void*, s32);
int Math_LimitTop(int a, int b);
void SeasonStats_SetOnBaseStreak(unsigned int *, int);
void SeasonStats_SetLongestOnBaseStreak(unsigned int *, int);
void SeasonStats_AddRuns(void *, int);
void SeasonStats_AddGames(void *, int);
u32 Math_DivRound10(u32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on
typedef struct { u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1; } Bits5A8E20;
typedef struct { u8 b0; Bits5A8E20 x1; Bits5A8E20 x2; u8 b3; u16 h4; u8 b6, b7, b8, b9, ba, bb, bc, bd, be, bf, b10, b11, b12, b13, b14, b15, b16, b17, b18, b19, b1a; u8 pad[0x26 - 0x1b]; u16 h26, h28; } Q5A8E20;
typedef struct { u8 b0, b1; u16 h2; Bits5A8E20 x4; u8 b5, b6, b7, b8, b9, ba, bb, bc, bd, be, bf, b10, b11, b12, b13, b14, b15, b16, b17, b18, b19, b1a, b1b, b1c, b1d, b1e, b1f, b20, b21, b22; u8 pad[0x29 - 0x23]; u8 b29, b2a; u8 pad2[4]; u8 b2f; u8 pad3[3]; Bits5A8E20 x33; u8 b34, b35, b36; u8 b37, b38, b39; u16 h3a, h3c; } P5A8E20;
typedef struct { u8 pad[0x20]; u16 h20; } R5A8E20;
typedef struct { u16 id; u8 pad[0x12]; P5A8E20 *p; Q5A8E20 *q; R5A8E20 *r; } S5A8E20;
#define G5A() ((s32 (*)(void))ModeMatch_Get)()
void Player_AddSeasonHits();
void Player_AddSeasonDoubles();
void Player_AddSeasonHomeRuns();
void fn_1_268A50();
void ModeMatch_GetPlayerFlags();
void ModeMatch_AddPlayerFlags();
void Player_AddSeasonDesignatedHitterStarts();
void Player_AddSeasonWinningHomeRuns();
void Player_AddSeasonGrandSlams();
void Player_AddSeasonPinchHomeRuns();
void Player_AddSeasonLeadOffHomeRuns();
void Player_AddSeasonGameStreak();
void Player_SetSeasonGameStreak();
void Player_AddSeasonHittingStreak();
void Player_SetSeasonHittingStreak();
void Player_GetSeasonLongestHittingStreak();
void Player_GetSeasonHittingStreak();
void Player_SetSeasonLongestHittingStreak();
void Player_SetSeasonHitlessRun();
void Player_SetSeasonLongestHitlessRun();
void Player_AddSeasonOnBaseStreak();
void Player_SetSeasonOnBaseStreak();
void Player_GetSeasonLongestOnBaseStreak();
void Player_GetSeasonOnBaseStreak();
void Player_SetSeasonLongestOnBaseStreak();
void Player_AddSeasonWins();
void Player_AddSeasonLosses();
void Player_AddSeasonPitchingGames();
void Player_AddSeasonStarts();
void Player_AddSeasonCompleteGames();
void Player_AddSeasonShutouts();
void Player_AddSeasonSaves();
void Player_AddSeasonSaveChances();
void Player_AddSeasonOuts();
void Player_AddSeasonHitsAllowed();
void Player_AddSeasonRunsAllowed();
void Player_AddSeasonEarnedRuns();
void Player_AddSeasonHomeRunsAllowed();
void Player_AddSeasonHitBatters();
void Player_AddSeasonWalksAllowed();
void Player_AddSeasonStrikeouts();
void Player_AddSeasonTotalBasesAllowed();
void Player_AddSeasonWildPitches();
void Player_AddSeasonStealsAllowed();
void Player_AddSeasonRunnersCaught();
void Player_AddSeasonPickoffs();
void Player_AddSeasonPitchingGrounders();
void Player_AddSeasonPitchingFlies();
void Player_AddSeasonBattersFaced();
void Player_AddSeasonAtBatsAgainst();
void Player_AddSeasonPitches();
void Player_AddSeasonHolds();
void Player_AddSeasonGamesFinished();
void Player_AddSeasonQualityStarts();
void Player_SetSeasonOutRun();
void Player_SetSeasonLongestOutRun();
void Player_AddSeasonSaveStreak();
void Player_SetSeasonSaveStreak();
void Player_GetSeasonLongestSaveStreak();
void Player_GetSeasonSaveStreak();
void Player_SetSeasonLongestSaveStreak();
void Player_AddSeasonGamesAtPosition();
void Player_CopySeasonFiguresToTable();
unsigned int Player_AddSeasonFieldingGames(void *, int);
unsigned int Player_AddSeasonOutsInField(void *, int);
unsigned int Player_AddSeasonFieldStarts(void *, int);
unsigned int Player_AddSeasonPutouts(void *, int);
unsigned int Player_AddSeasonAssists(void *, int);
unsigned int Player_AddSeasonErrors(void *, int);
unsigned int Player_AddSeasonFieldingDoublePlays(void *, int);
unsigned int Player_AddSeasonPassedBalls(void *, int);

#pragma use_lmw_stmw reset

void SeasonStats_AddTriples(void *arg0, int arg1);
void SeasonStats_AddRunsBattedIn(unsigned int *arg0, int arg1);

void SeasonStats_AddWalks(unsigned int *arg0, int arg1);

void SeasonStats_AddStrikeouts(unsigned int *arg0, int arg1);
void SeasonStats_AddSteals(unsigned int *arg0, int arg1);

void SeasonStats_AddCaughtStealing(unsigned int *arg0, int arg1);

void SeasonStats_AddSacrificeFlies(unsigned int *arg0, int arg1);

void SeasonStats_AddSacrificeBunts(unsigned int *arg0, int arg1);

void SeasonStats_AddHitByPitch(unsigned int *arg0, int arg1);

void SeasonStats_AddIntentionalWalks(unsigned int *arg0, int arg1);
void SeasonStats_AddDoublePlays(unsigned int *arg0, int arg1);
void SeasonStats_AddPlateAppearances(unsigned int *arg0, int arg1);
void SeasonStats_AddPitchesSeen(unsigned int *arg0, int arg1);

void SeasonStats_AddGrounders(unsigned int *arg0, int arg1);
void SeasonStats_AddFlies(unsigned int *arg0, int arg1);

void SeasonStats_AddAtBatsWithScoringRunners(unsigned int *, int);
void fn_1_5A9F74(unsigned int *, int);

void SeasonStats_AddHitsWithScoringRunners(unsigned int *arg0, int arg1);
void SeasonStats_AddDesignatedHitterStarts(unsigned int *arg0, int arg1);

void SeasonStats_AddWinningHomeRuns(unsigned int *, int);
void SeasonStats_AddPinchHomeRuns(unsigned int *, int);

void SeasonStats_AddGrandSlams(unsigned int *arg0, int arg1);
void SeasonStats_AddLeadOffHomeRuns(unsigned int *arg0, int arg1);

void SeasonStats_AddGameStreak(unsigned int *arg0, int arg1);
void SeasonStats_SetGameStreak(unsigned int *arg0, int arg1);

void SeasonStats_AddHittingStreak(unsigned int *arg0, int arg1);
void SeasonStats_SetHittingStreak(unsigned int *arg0, int arg1);

void SeasonStats_SetLongestHittingStreak(unsigned int *arg0, int arg1);
void SeasonStats_AddOnBaseStreak(unsigned int *arg0, int arg1);

void SeasonStats_SetHitlessRun(unsigned int *arg0, int arg1);
void SeasonStats_SetLongestHitlessRun(unsigned int *arg0, int arg1);

extern void SeasonPitching_AddLosses(void*, s32);

extern void SeasonPitching_AddGames(void*, s32);

extern void SeasonPitching_AddStarts(void*, s32);

extern void SeasonPitching_AddCompleteGames(void*, s32);

extern void SeasonPitching_AddShutouts(void*, s32);

extern void SeasonPitching_AddSaves(void*, s32);

extern void SeasonPitching_AddSaveChances(void*, s32);

extern void SeasonPitching_AddOuts(void*, s32);

extern void SeasonPitching_AddHits(void*, s32);

extern void SeasonPitching_AddRuns(void*, s32);

extern void SeasonPitching_AddEarnedRuns(void*, s32);

extern void SeasonPitching_AddHomeRuns(void*, s32);

int Math_LimitTop(int, int);

extern void SeasonPitching_AddHitBatters(void*, s32);

extern void SeasonPitching_AddWalks(void*, s32);

extern void SeasonPitching_AddStrikeouts(void*, s32);

extern void SeasonPitching_AddTotalBases(void*, s32);

extern void SeasonPitching_AddWildPitches(void*, s32);

extern void SeasonPitching_AddStealsAllowed(void*, s32);

extern void SeasonPitching_AddRunnersCaught(void*, s32);

extern void SeasonPitching_AddPickoffs(void*, s32);

extern void SeasonPitching_AddGrounders(void*, s32);

extern void SeasonPitching_AddFlies(void*, s32);

extern void SeasonPitching_AddBatters(void*, s32);

extern void SeasonPitching_AddAtBats(void*, s32);

extern void SeasonPitching_AddPitches(void*, s32);

extern void SeasonPitching_AddHolds(void*, s32);

extern void SeasonPitching_AddGamesFinished(void*, s32);

extern void SeasonPitching_AddQualityStarts(void*, s32);

extern void SeasonPitching_SetOutRun(void*, s32);

extern void SeasonPitching_SetLongestOutRun(void*, s32);

extern void SeasonPitching_AddSaveStreak(void*, s32);

extern void SeasonPitching_SetSaveStreak(void*, s32);

extern void SeasonPitching_SetLongestSaveStreak(void*, s32);

extern int Math_LimitTop(int, int);
extern void *Player_GetSeasonStatsById(void);
extern void SeasonFielding_AddGamesAtPosition(void *, u32, s32);
extern void TeamRecord_AddHomeWin(void *);
extern void TeamRecord_AddRoadLoss(void *);
extern void TeamRecord_AddRoadWin(void *);
extern void TeamRecord_AddHomeLoss(void *);

extern void TeamRecord_AddWin();
extern void TeamRecord_AddLoss();
extern void TeamRecord_LogWin();
extern void TeamRecord_LogLoss();
extern void TeamRecord_ExtendWinStreak();
extern void TeamRecord_ExtendLossStreak();
extern void TeamRecord_UpdateLongestWinStreak();
extern void TeamRecord_UpdateLongestLossStreak();
extern void TeamRecord_AddScoredFirstWin();
extern void TeamRecord_AddComebackWin();
extern void TeamRecord_AddComebackLoss();
extern void TeamRecord_AddWalkOffWin();
extern void TeamRecord_AddWalkOffLoss();
extern void TeamRecord_AddShutoutWin();
extern void TeamRecord_AddOneRunWin();
extern void TeamRecord_AddOneRunLoss();
extern void TeamRecord_AddExtraInningWin();
extern void TeamRecord_AddExtraInningLoss();
extern void Match_GetFirstScoringTeam();
extern void Match_GetGoAheadTeam();
extern void Match_GetOvertakenTeam();
extern void Match_IsWalkOff();
extern void Match_IsExtraInnings();
extern void ModeMatch_HasWinner();
extern void ModeMatch_Get();
#define V(f) ((void (*)(s32))f)
#define G(f) ((s32 (*)(s32))f)
#define M() ((s32 (*)(void))ModeMatch_Get)()
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#undef V
#undef G
#undef M

unsigned int SeasonStats_GetPlateAppearances(unsigned int* arg0);

unsigned int SeasonStats_GetSacrificeFlies(unsigned int* arg0);

unsigned int fn_1_BE5D4(unsigned int* arg0);

unsigned int fn_1_BE5E0(unsigned int* arg0);

unsigned int SeasonStats_GetStrikeouts(unsigned int* arg0);

unsigned int SeasonStats_GetDoublePlays(unsigned int* arg0);

unsigned int SeasonStats_GetCaughtStealing(unsigned int* arg0);

unsigned int fn_1_5AC314(unsigned int* arg0);
unsigned int fn_1_5AC2E0(unsigned int* arg0);

unsigned int fn_1_5AC314(unsigned int* arg0);

extern unsigned int SeasonPitching_GetHitBatters(void*);

extern unsigned int SeasonPitching_GetEarnedRuns(void*);

extern unsigned int SeasonPitching_GetRuns(void*);

extern u32 SeasonPitching_GetHits(void*);

unsigned int SeasonPitching_GetHomeRuns(unsigned int* arg0);

unsigned int SeasonPitching_GetWildPitches(unsigned int* arg0);

unsigned int SeasonPitching_GetBatters(unsigned int* arg0);

extern void PackedPlayer_SetRunsBattedIn(void*, int);
extern void PackedPlayer_SetHomeRuns(void*, int);
extern void PackedPlayer_SetBattingAverage(void*, int);
extern void PackedPlayer_SetEarnedRunAverage(void*, int);

s32 StatKindEntry_IsSeasonQualified(s32 (**arg0)(void *), s32 arg1, void *arg2);
s32 StatKindEntry_IsCareerQualified(s32 (**arg0)(void *), s32 arg1, void *arg2);
s32 StatKindEntry_IsLastSeasonQualified(s32 (**arg0)(void *), s32 arg1, void *arg2);
void* StatKind_GetEntry();
extern u8 StatKindEntry_IsLowerBetter(void*, int);

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);

#pragma dont_inline on

s32 Match_IsSeasonOrLifeMode(void);
void *StatKind_GetEntry();
s32 StatKindEntry_GetSeasonValue(s32 (**arg0)(void *), s32 arg1, void *arg2);
s32 StatKindEntry_GetCareerValue(void **arg0, s32 arg1, void *arg2);
#pragma dont_inline on

s32 StatKindEntry_GetLastSeasonValue(void **arg0, s32 arg1, void *arg2);

unsigned int Player_GetTeamGamesPlayed(void* arg0);

#pragma cplusplus on

#pragma cplusplus reset

s32 Stats_CalcRate(s32 a, s32 b);
s32 StatKind_GetSeasonValue(s32 arg0, void *arg1);
s32 StatKind_GetMatchValue(s32 arg0, void *arg1);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

s32 Stats_CalcRate(s32, s32);
s32 StatKind_GetLastSeasonValue(s32, void *);

typedef struct Ent5ADABC {
    u8 pad[0xc];
    u32 high : 17; u32 count : 10; u32 low : 5;
    u32 unk : 20; u32 extra : 10; u32 end : 2;
} Ent5ADABC;

s32 StatKind_GetCareerValue(s32, void *);

extern int Stats_CalcCappedRate(int, int);

typedef struct Ent5AE51C {
    u8 pad[0x70];
    u32 a0 : 14; u32 a1 : 14; u32 a2 : 4;
    u32 b0 : 14; u32 b1 : 14; u32 b2 : 4;
    u32 c0 : 14; u32 c1 : 17; u32 c2 : 1;
} Ent5AE51C;

extern u8 lbl_1_data_140858[12];
extern u8 lbl_1_data_14F240[128];
extern u8 gStatKinds[4160];
void StatsListDisplay_ReleaseParts(void *, s32);
void LifeStatsCells_DestroyTextList(void *, s32);
void LifeStatsCells_DestroyRowList(void *, s32);
void TabbedScrollList_Destroy(void *, s32);
void Memory_Delete(void *);
void TabbedScrollList_Create(void *);
void ScrollNodeList_Init(void *);
void StatsListDisplay_Create(void *);
void *RowWidgetList_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

int RowWidgetListIter_Equal(void *, void *);

void RowWidgetListIter_Set(void *, s32, s32);
s32 *RowWidgetList_At(void *, u32);
int RowWidgetList_ReadCount(int *);
int RowWidgetList_GetCount(int *);
void ScrollRangeListIter_Copy(s32 *, const s32 *);
s32 TabbedRowList_GetRow(void *, u32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct VObj5B0018_Pad;
struct V5AEF20Pad {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(s32);
};
struct V5AEFF8Obj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct V5AEF20Self {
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
    virtual s32 vf3C();
};
extern "C" void ScrollListBase_GetLayerNode(void *, s32);
extern "C" s32 Node_IsVisible(void);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void *Engine_GetPad(void);
extern "C" VObj5B0018_Pad *PadManager_GetRemote(void *, s32);
extern "C" void TabbedScrollList_Update(void *);
extern "C" void *ScrollList_BuildVisibleRange(void *);
extern "C" void ScrollRangeList_Begin(void *, void *);
extern "C" u32 *ScrollRangeListIter_Deref(void *);
extern "C" void ScrollRangeListIter_Next(void *);
extern "C" void ScrollRangeList_End(void *, void *);
extern "C" s32 ScrollRangeListIter_NotEqual(void *, void *);
extern "C" void ScrollList_AttachRowWidget(void *, void *, void *);
extern "C" void RowWidget_ShowStrip(void *, s32, s32);

#pragma cplusplus reset

void *StatsListDisplay_Copy(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_140870[12];
void *RowWidgetList_Init(void *);
void *RowWidgetList_InitBlock(void *);

s32 *RowWidgetList_At(void *, u32);

s32 *RowWidgetList_At_5AF8E8(void *, u32);

void StatsListAttachment_ClearAttachment(void *);
void StatsListAttachment_Append(void *, void *);
void ColumnWidthList_Clear(void *);
void ColumnWidthList_Append(void *, void *);
s32 Memory_NewInHeap(s32, s32);

s32 *StatsListAttachment_At(void *, u32);

s32 *StatsListAttachment_GetAt(void *, u32);

s32 *ColumnWidthList_GetEntry(void *, u32);

extern u32 lbl_1_data_14087C[3];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_14F33C[12];
extern u8 lbl_1_data_14F2C0[124];
void *CellStripList_DestroyBase(void *, int);
void *GridScrollList_Create(void *);
void *StatsListDisplay_CreatePositionedList(void *);
void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct VObj5AFD30 {
    virtual ~VObj5AFD30();
};
struct Obj5AFD30 {
    u8 pad0[0xbf0];
    u8 mBF0[0x120];
    u8 mD10[0x120];
    u8 mE30[0x120];
    VObj5AFD30 *mF50[2];
};
extern "C" {
    void GridScrollList_Release(void *);
    void ScrollNodeList_Begin(void *, void *);
    VObj5AFD30 **ScrollNodeListIter_Deref(void *);
    void ScrollNodeListIter_Next(void *);
    void ScrollNodeList_End(void *, void *);
    int ScrollNodeListIter_NotEqual(void *, void *);
    void CellStripList_Begin(void *, u32);
    s32 *CellStripListIter_Deref(void *);
    void CellStripListIter_Next(s32 *);
    void CellStripList_End(void *, void *);
    int CellStripListIter_NotEqual(void *, void *);
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

int CellStripListIter_Equal(void *, void *);

#pragma dont_inline on
void CellStripListIter_Init(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline reset

#pragma cplusplus on
struct VObj5B0018_Pad {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(s32);
};
struct VObj5B0018_Self {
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
    virtual s32 vf3C();
};
extern "C" void GridScrollList_GetNode(void *);
extern "C" s32 Node_IsVisible(void);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void *Engine_GetPad(void);
extern "C" VObj5B0018_Pad *PadManager_GetRemote(void *, s32);
extern "C" VObj5B0018_Self *GridScrollList_GetColumnList(void *);
extern "C" void GridScrollList_Update(void *);
extern "C" f32 *ColumnWidthList_GetAt(void *, s32);
extern "C" void *ScrollList_BuildVisibleRange(void *);
extern "C" void ScrollRangeList_Begin(void *, void *);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void *Pane_GetPos(void *);
extern "C" void Math_CopyPoint(void *, void *);
extern "C" u32 *ScrollRangeListIter_Deref(void *);
extern "C" s32 StatsRowList_GetRowWidget(void *, u32, u32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void ScrollRangeListIter_Next(void *);
extern "C" void ScrollRangeList_End(void *, void *);
extern "C" s32 ScrollRangeListIter_NotEqual(void *, void *);
extern "C" s32 ScrollListBase_GetIndex(void *);
extern "C" void CursorFrame_SetWidth(void *, f32);

const s32 lbl_1_rodata_3C630[8] = { 1, 2, 3, 4, 6, 5, 8, 7 };
extern "C" void StatsRowList_Update(VObj5B0018_Self *arg0) {
    u8 *self = (u8 *)arg0;
    f32 sum;
    s32 i;
    void *list;
    struct Pair8 it;
    struct Pair8 end;

    GridScrollList_GetNode(arg0);
    if (Node_IsVisible() != 0) {
        s32 flag = 1;
        if (Input_GetControllerType(0) == 1) {
            if (PadManager_GetRemote(Engine_GetPad(), 0)->vf14(0xF) != 0 ||
                PadManager_GetRemote(Engine_GetPad(), 0)->vf14(0x10) != 0) {
                flag = 0;
            }
        }
        if (flag != 0 || arg0->vf3C() != 0 || GridScrollList_GetColumnList(arg0)->vf3C() != 0) {
            GridScrollList_Update(arg0);
        }
    }

    sum = 0.0f;
    for (i = 0; i < *(s32 *)(self + 0xBBC); i++) {
        sum += *ColumnWidthList_GetAt(self + 0x970, i);
    }

    list = ScrollList_BuildVisibleRange(arg0);
    for (ScrollRangeList_Begin(&it, list); (ScrollRangeList_End(&end, list), ScrollRangeListIter_NotEqual(&it, &end)); ScrollRangeListIter_Next(&it)) {
        f32 pos[4] __attribute__((aligned(16)));
        u32 *elem;
        Math_CopyPoint(pos, Pane_GetPos(ScrollListBase_GetContentNode(GridScrollList_GetColumnList(arg0))));
        elem = ScrollRangeListIter_Deref(&it);
        Pane_SetX((void *)StatsRowList_GetRowWidget(arg0, 1, elem[1]), pos[0] + sum);
    }

    {
        s32 idx = ScrollListBase_GetIndex(GridScrollList_GetColumnList(arg0));
        f32 *p = ColumnWidthList_GetAt(self + 0x970, *(s32 *)(self + 0xBBC) + idx);
        CursorFrame_SetWidth(*(void **)(self + 0xF54), *p);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 *RowWidgetList_Get(void *arg0, u32 arg1);
extern "C" void fn_1_5451E8();
class V5B021C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { s32 a, b; } T5B021C;
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
extern "C" void StatsRowList_DrawVisibleRows(u8 *self) {
    T5B021C first;
    T5B021C it;
    T5B021C a;
    T5B021C b;
    T5B021C end;
    void *list;
    s32 even;
    s32 n;
    s32 i;
    ((void (*)(u8 *))fn_1_5451E8)(self);
    list = ScrollList_BuildVisibleRange(self);
    {
        ScrollRangeList_Begin(&first, list);
        even = !(*(s32 *)ScrollRangeListIter_Deref(&first) % 2);
    }
    n = ((int (*)(u8 *))RowWidgetList_GetCount)(self + 0xD10);
    for (i = 0; i < n; i++) {
        (*(V5B021C **)RowWidgetList_Get(self + 0xD10, i))->v10(0);
    }
    for (ScrollRangeList_Begin(&it, list); (ScrollRangeList_End(&end, list), ScrollRangeListIter_NotEqual(&it, &end)); ScrollRangeListIter_Next(&it)) {
        i = StatsRowList_GetRowWidget(self, 1, ScrollRangeListIter_Deref(&it)[1]);
        ScrollList_AttachRowWidget(self, (void *)i, ((void *(*)(void *, void *))ScrollRangeListIter_Copy)(&a, &it));
        RowWidget_ShowStrip((void *)i, 0, even);
        n = StatsRowList_GetRowWidget(self, 0, ScrollRangeListIter_Deref(&it)[1]);
        ScrollList_AttachRowWidget(self, (void *)n, ((void *(*)(void *, void *))ScrollRangeListIter_Copy)(&b, &it));
        RowWidget_ShowStrip((void *)n, 0, even);
    }
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


s32 *CellStripList_FindEntry_5B0F64(void *, u32);
s32 *CellStripList_Get(void *);
#pragma dont_inline on
s32 *RowWidgetList_Get(void *arg0, u32 arg1) {
    return RowWidgetList_At(arg0, arg1);
}

s32 StatsRowList_GetRowWidget(void *arg0, u32 arg1, u32 arg2) {
    s32 *p = RowWidgetList_GetAt((char *)arg0 + 0xd10, arg2 + *(u32 *)((char *)arg0 + 0x96c) * arg1);
    return *p;
}

s32 StatsRowList_GetHeaderStrip(void *arg0) {
    s32 *p = CellStripList_Get((char *)arg0 + 0xe30);
    return *p;
}

s32 *CellStripList_Get(void *arg0) {
    return ((s32 *(*)(void *))CellStripList_FindEntry_5B0F64)(arg0);
}

void *StatsRowList_SetDisplay(u8 *arg0, void *arg1) {
    return StatsListDisplay_CopyPositioned(arg0 + 0x960, arg1);
}

void *StatsListDisplay_CopyPositioned(void *arg0, void *arg1) {
    StatsListDisplay_Copy(arg0, arg1);
    *(s32 *)((u8 *)arg0 + 0x270) = *(s32 *)((u8 *)arg1 + 0x270);
    *(s32 *)((u8 *)arg0 + 0x274) = *(s32 *)((u8 *)arg1 + 0x274);
    *(struct Pair8 *)((u8 *)arg0 + 0x280) = *(struct Pair8 *)((u8 *)arg1 + 0x280);
    *(struct Pair8 *)((u8 *)arg0 + 0x288) = *(struct Pair8 *)((u8 *)arg1 + 0x288);
    return arg0;
}

#pragma dont_inline reset
#pragma cplusplus on
extern "C" {  void ScrollList_Init(void); void Node_AddChild(void); void Math_ClearRect(void); void GridScrollList_Build(void); void RowWidget_New(void); void RowWidget_AddCells(void); void RowWidget_Flush(void); void CellStrip_New(void); void CellStrip_AddCellsFrom(void); void CellStrip_Flush(void); void CellStrip_GetCell(void); void ScrollListBase_SetClipRect(void); void ScrollListBase_AddScrollBar(void); void ScrollListBase_AddRowNode(void); void ScrollNodeList_Push(void); void ScrollListBase_GetRootNode(void); void ScrollListBase_GetBackNode(void); void ScrollListBase_GetScrollBarNode(void); void CursorFrame_New(void); void CursorFrame_SetSizeKind(void); void CursorFrame_SetKind(void); void CursorFrame_SetHeight(void); void Pane_SetPos(void); void Pane_AddX(void); void Pane_SetRoot(void); void Vec4_Set(void); }
struct Q5B0470 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct I5B0470 { s32 a; s32 b; f32 v; u8 pad[0x14]; };
class V5B0470 { public: virtual void v0(); virtual void v1(); virtual void v2(s32 n); virtual void v3(); virtual void v4(); virtual void v5(Q5B0470 *q); };
struct S5B0470 { u8 pad0[0x960]; s32 m960, m964, m968, m96c; u8 m970[0x120]; u8 ma90[0x120]; s32 bb0, bb4, bb8, bbc; u8 mbc0[0x10]; s32 bd0, bd4; u8 pad[8]; u8 mbe0[0x10]; u8 mbf0[0x120]; u8 md10[0x120]; u8 me30[0x120]; void *f50; void *f54; };
#define GET(i) (*((f32 * (*)(void *, s32))(ColumnWidthList_GetAt))((void *)self->m970, (s32)(i)))
extern "C" void *ScrollNodeList_Get(void *arg0);
extern "C" void *CellSpec_Init(void *arg0);
extern "C" void CellStripList_Push(void *arg0);
extern "C" s32 *StatsListAttachment_Get(void *arg0, u32 arg1);
extern "C" void *RowWidgetList_Push(void *arg0);
extern "C" s32 *CellStripList_GetAt(void *arg0, u32 arg1);
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma dont_inline on
extern "C" void StatsRowList_BuildColumns(S5B0470 *self, void *arg1) {
    Q5B0470 v60;
    s32 i;
    s32 j;
    s32 k;
    f32 a;
    f32 b;
    Math_ClearVec4((f32 *)&v60);
    ((void (*)(void *, void *))(GridScrollList_Build))(self, arg1);
    a = 0.0f;
    for (i = 0; i < self->bbc; i++) a += GET(i);
    for (i = 0; i < self->m968; i++) {
        void *h = ((void * (*)(void *))(Node_AddChild))(((void * (*)(void *))(ScrollListBase_GetContentNode))(self));
        ((void (*)(void *, f32, f32, f32, f32))(Vec4_Set))(&v60, 0.0f, (f32)self->bb4 + (f32)(self->bb0 * i), 0.0f, 1.0f);
        ((V5B0470 *)h)->v2(0);
        ((void (*)(void *, void *))(Pane_SetPos))(h, &v60);
        ((void (*)(void *, void *))(ScrollNodeList_Push))((void *)self->mbf0, &h);
    }
    for (i = 0; i < self->m968; i++) {
        void *h = ((void * (*)(void *))(Node_AddChild))(*((void ** (*)(void *, s32))(ScrollNodeList_Get))((void *)self->mbf0, i));
        ((void (*)(void *, f32, f32, f32, f32))(Vec4_Set))(&v60, 0.0f, 0.0f, 0.0f, 1.0f);
        ((void (*)(void *, void *))(Pane_SetPos))(h, &v60);
        ((void (*)(void *, void *))(ScrollNodeList_Push))((void *)self->mbf0, &h);
    }
    I5B0470 it;
    ((void (*)(void *))(CellSpec_Init))(&it);
    it.a = 0;
    it.b = 0;
    void *o = ((void * (*)(void *))(CellStrip_New))(((void * (*)(void *))(ScrollListBase_GetBackNode))(self));
    ((void (*)(void *, s32))(Pane_SetRoot))(o, 0);
    for (i = 0; i < self->bbc; i++) {
        it.v = GET(i);
        ((void (*)(void *, void *, s32))(CellStrip_AddCellsFrom))(o, &it, 1);
    }
    ((void (*)(void *))(CellStrip_Flush))(o);
    ((void (*)(void *, void *))(CellStripList_Push))((void *)self->me30, &o);
    o = ((void * (*)(void *))(CellStrip_New))(((void * (*)(void *))(ScrollListBase_GetContentNode))(((void * (*)(void *))(GridScrollList_GetColumnList))(self)));
    ((void (*)(void *, s32))(Pane_SetRoot))(o, 0);
    for (i = 0; i < self->m964; i++) {
        I5B0470 it2;
        ((void (*)(void *))(CellSpec_Init))(&it2);
        it2.a = 0;
        it2.b = 0;
        it2.v = GET(i + self->bbc);
        ((void (*)(void *, void *, s32))(CellStrip_AddCellsFrom))(o, &it2, 1);
    }
    ((void (*)(void *, f32))(Pane_AddX))(o, a);
    ((void (*)(void *))(CellStrip_Flush))(o);
    ((void (*)(void *, void *))(CellStripList_Push))((void *)self->me30, &o);
    for (k = 0; k < self->m96c; k++) {
        void *q = ((void * (*)(void *))(RowWidget_New))(*((void ** (*)(void *, s32))(ScrollNodeList_Get))((void *)self->mbf0, k));
        ((void (*)(void *, s32))(Pane_SetRoot))(q, 0);
        for (j = 0; j < self->bbc; j++) {
            I5B0470 r;
            ((void (*)(void *))(CellSpec_Init))(&r);
            r.a = 0;
            if (self->m960 == 0) r.b = lbl_1_rodata_3C630[(*((s32 * (*)(void *, s32))(StatsListAttachment_Get))((void *)self->ma90, j + 1) - 1) * 2 + k % 2];
            else r.b = lbl_1_rodata_3C630[k % 2 + (self->m960 - 1) * 2];
            r.v = GET(j);
            ((void (*)(void *, s32, void *, s32))(RowWidget_AddCells))(q, 0, &r, 1);
            if (self->m960 == 0) r.b = lbl_1_rodata_3C630[(*((s32 * (*)(void *, s32))(StatsListAttachment_Get))((void *)self->ma90, j + 1) - 1) * 2 + (k + 1) % 2];
            else r.b = lbl_1_rodata_3C630[(k + 1) % 2 + (self->m960 - 1) * 2];
            ((void (*)(void *, s32, void *, s32))(RowWidget_AddCells))(q, 1, &r, 1);
        }
        ((void (*)(void *, s32))(RowWidget_Flush))(q, 0);
        ((void (*)(void *, s32))(RowWidget_Flush))(q, 1);
        ((void (*)(void *, void *))(RowWidgetList_Push))((void *)self->md10, &q);
    }
    for (k = 0; k < self->m96c; k++) {
        void *q = ((void * (*)(void *))(RowWidget_New))(*((void ** (*)(void *, s32))(ScrollNodeList_Get))((void *)self->mbf0, k + self->m968));
        ((void (*)(void *, s32))(Pane_SetRoot))(q, 0);
        for (i = 0; i < self->m964; i++) {
            I5B0470 r;
            ((void (*)(void *))(CellSpec_Init))(&r);
            r.a = 0;
            r.v = GET(i + self->bbc);
            if (self->m960 == 0) r.b = lbl_1_rodata_3C630[(*((s32 * (*)(void *, s32))(StatsListAttachment_Get))((void *)self->ma90, i + 1) - 1) * 2 + k % 2];
            else r.b = lbl_1_rodata_3C630[k % 2 + (self->m960 - 1) * 2];
            ((void (*)(void *, s32, void *, s32))(RowWidget_AddCells))(q, 0, &r, 1);
            if (self->m960 == 0) r.b = lbl_1_rodata_3C630[(*((s32 * (*)(void *, s32))(StatsListAttachment_Get))((void *)self->ma90, i + 1) - 1) * 2 + (k + 1) % 2];
            else r.b = lbl_1_rodata_3C630[(k + 1) % 2 + (self->m960 - 1) * 2];
            ((void (*)(void *, s32, void *, s32))(RowWidget_AddCells))(q, 1, &r, 1);
        }
        ((void (*)(void *, s32))(RowWidget_Flush))(q, 0);
        ((void (*)(void *, s32))(RowWidget_Flush))(q, 1);
        ((void (*)(void *, void *))(RowWidgetList_Push))((void *)self->md10, &q);
    }
    Q5B0470 v50, v40;
    Math_ClearVec4((f32 *)&v50);
    Math_ClearVec4((f32 *)&v40);
    b = 0.0f;
    for (i = 0; i < self->bbc - 1; i++) b += GET(i);
    v40.x = b;
    v40.y = (f32)self->bb4;
    v50.x = 0.0f;
    v50.y = (f32)self->bb0;
    self->f50 = ((void * (*)(void *, s32))(CursorFrame_New))(((void * (*)(void *))(ScrollListBase_GetRootNode))(self), 0);
    ((void (*)(void *, s32))(Pane_SetRoot))(self->f50, 0);
    ((V5B0470 *)self->f50)->v2(0);
    ((void (*)(void *, s32))(CursorFrame_SetSizeKind))(self->f50, 1);
    ((void (*)(void *, void *, void *, void *, s32, s32, s32))(ScrollList_Init))(self, self->f50, &v50, &v40, self->m96c - 2, self->m968, 1);
    for (i = 0; i < self->m968; i++) ((void (*)(void *, void *, s32))(ScrollListBase_AddRowNode))(self, *((void ** (*)(void *, s32))(ScrollNodeList_Get))((void *)self->mbf0, i), 0);
    ((void (*)(void *, s32))(ScrollListBase_AddScrollBar))(self, self->bb8);
    ((void (*)(void *, void *))(Pane_SetPos))(((void * (*)(void *))(ScrollListBase_GetScrollBarNode))(self), (void *)self->mbc0);
    v40.x = a;
    v40.y = 0.0f;
    v50.x = GET(self->bbc);
    v50.y = 0.0f;
    self->f54 = ((void * (*)(void *, s32))(CursorFrame_New))(((void * (*)(void *))(ScrollListBase_GetRootNode))(((void * (*)(void *))(GridScrollList_GetColumnList))(self)), 0);
    ((void (*)(void *, s32))(Pane_SetRoot))(self->f54, 0);
    ((void (*)(void *, f32))(CursorFrame_SetWidth))(self->f54, GET(self->bbc));
    ((void (*)(void *, f32))(CursorFrame_SetHeight))(self->f54, (f32)self->bb4);
    ((void (*)(void *, s32))(CursorFrame_SetKind))(self->f54, 2);
    ((void (*)(void *, void *, void *, void *, s32, s32, s32))(ScrollList_Init))(((void * (*)(void *))(GridScrollList_GetColumnList))(self), self->f54, &v50, &v40, self->bd0 - 2, self->m964, 1);
    void *w;
    s32 n;
    for (n = 0; n < self->m964; n++) {
        v50.x = GET(n + self->bbc);
        w = ((void * (*)(void *, s32))(CellStrip_GetCell))(*((void ** (*)(void *, s32))(CellStripList_GetAt))((void *)self->me30, 1), n);
        ((void (*)(void *, void *, s32))(ScrollListBase_AddRowNode))(((void * (*)(void *))(GridScrollList_GetColumnList))(self), w, 0);
        ((V5B0470 *)((void * (*)(void *))(GridScrollList_GetColumnList))(self))->v5(&v50);
    }
    ((void (*)(void *, s32))(ScrollListBase_AddScrollBar))(((void * (*)(void *))(GridScrollList_GetColumnList))(self), self->bd4);
    ((void (*)(void *, void *))(Pane_SetPos))(((void * (*)(void *))(ScrollListBase_GetScrollBarNode))(((void * (*)(void *))(GridScrollList_GetColumnList))(self)), (void *)self->mbe0);
    for (i = 0; i < self->bd0; i++) b += GET(i);
    {
        struct { f32 x, y, z, w; } r;
        ((void (*)(void *))(Math_ClearRect))(&r);
        r.x = a;
        r.z = a + b;
        r.y = 0.0f;
        r.w = (f32)self->bb4;
        ((void (*)(void *, void *, s32))(ScrollListBase_SetClipRect))(((void * (*)(void *))(GridScrollList_GetColumnList))(self), &r, 1);
    }
}
#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset
#pragma cplusplus reset


int CellStripList_Append();
void SeasonSpinEffect_Destroy(void *, int);
void CellStripList_Push(void *arg0) {
    CellStripList_Append(arg0);
}

s32 *CellStripList_GetAt(void *arg0, u32 arg1) {
    return CellStripList_FindEntry(arg0, arg1);
}

#pragma cplusplus on
struct V5B0FF0 {
    virtual void vf0(int);
    virtual void vf4();
    virtual void vf8();
};
#pragma cplusplus reset
s32 *CellStripList_FindEntry(void *, u32);
extern void *lbl_1_data_14F348[];
void *CellStripList_CreateBase(void *);
extern void *lbl_1_data_14F354[];
void *CellStripList_InitBlock(void *arg0);
void *CellStripList_CreateBase(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14F348);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    CellStripList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int CellStripList_Clear(void *);
void *CellStripList_DestroyBlock(void *, s32);
void *CellStripList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14F348);
        CellStripList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        CellStripList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int CellStripList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        CellStripList_AddBlock(arg0);
    }
    return 1;
}

s32 *CellStripList_FindEntry(void *, u32);
s32 *CellStripList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

s32 *CellStripList_FindEntry_5B0F64(void *, u32);
s32 *CellStripList_FindEntry_5B0F64(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int CellStripList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int CellStripList_Clear(void *arg0) {
    V5B0FF0 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(V5B0FF0 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf0(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

void SeasonSpinEffect_Build(void *);
void SeasonSpinEffect_PlaceSelectedArtwork(void *);
extern u32 lbl_1_data_14F368[2];
extern u32 lbl_1_data_14F360[2];
int CellStripList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = CellStripList_InitBlock(node);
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

void *CellStripList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14F354);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *CellStripList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V5B0FF0 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14F354);
        p = *(V5B0FF0 **)((char *)arg0 + 4);
        if (p != 0) {
            if (p != 0) p->vf0(1);
            *(V5B0FF0 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
extern void SeasonSpinEffect_Destroy(void *, int);
extern void Memory_Delete(void *);
s32 SeasonOtherSpinEffect_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonSpinEffect_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
extern void SeasonSpinEffect_Create(void *);
extern void *lbl_1_data_14F370[];
#pragma cplusplus on
struct V5B11F8 {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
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
};
extern "C" void *SeasonOtherSpinEffect_New(void *arg0) {
    V5B11F8 *p = (V5B11F8 *)Memory_New(0x110);
    if (p != 0) {
        SeasonSpinEffect_Create(p);
        *(void **)p = ((u32 *)lbl_1_data_14F370);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf44();
    }
    return p;
}
#pragma cplusplus reset

void SeasonOtherSpinEffect_Build(void *arg0) {
    SeasonSpinEffect_Build(arg0);
}

void SeasonOtherSpinEffect_PlaceSelectedArtwork(void *arg0) {
    SeasonSpinEffect_PlaceSelectedArtwork(arg0);
    SeasonAnimatedPicture_PlacePicture(arg0, 0xd43, lbl_1_data_14F360[0], lbl_1_data_14F368[*(s32 *)((char *)arg0 + 0xf4)]);
}

extern void SeasonAnimatedPicture_Init(void *);
extern void *lbl_1_data_14F410[];
extern void *lbl_1_data_14F3E0[];
void *SeasonSlideEffect_Create(void *arg0) {
    SeasonAnimatedPicture_Init(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_14F410);
    *(struct Rod12 *)((u8 *)arg0 + 0xFC) = *(struct Rod12 *)((u32 *)lbl_1_data_14F3E0);
    return arg0;
}

extern void SeasonAnimatedPicture_Destroy(void *, int);
s32 SeasonSlideEffect_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonAnimatedPicture_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *SeasonSlideEffect_New(void *arg0) {
    V5B11F8 *p = (V5B11F8 *)Memory_New(0x110);
    if (p != 0) {
        p = (V5B11F8 *)SeasonSlideEffect_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf44();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

extern void SeasonAnimatedPicture_UpdateIdle(void *);
extern void SeasonAnimatedPicture_Build(void *, int, int, int);
extern void *SeasonAnimatedPicture_GetPicture(void *);
#pragma cplusplus on
extern "C" void SeasonSlideEffect_Build(void *arg0) {
    SeasonAnimatedPicture_Build(arg0, 0xD43, 0, 0);
    ((VObj5B13F8 *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(0);
}
#pragma cplusplus reset
void SeasonSlideEffect_UpdateIdle(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}

#pragma cplusplus on
extern "C" void SeasonSlideEffect_Update(Obj5B1450 *self) { (self->*self->mFC)(); }
#pragma cplusplus reset

void SeasonSlideEffect_StepIdle(void) {
}

extern void SeasonAnimatedPicture_Update(void *);
extern void *SeasonAnimatedPicture_GetFader(void *);
extern s32 SeasonSlideEffect_GetSlide(void *);
extern void *SeasonAnimatedPicture_GetTimer(void *);
extern f32 TimedValue_GetElapsed(void *);
extern s32 __cvt_fp2unsigned(f32);
extern f32 lbl_1_bss_1ED80;
extern const f32 lbl_1_rodata_3C664;
extern const f32 lbl_1_rodata_3C668;
extern void *lbl_1_data_14F3EC[];
#pragma cplusplus on
struct V5B147C { virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); };
extern "C" void SeasonSlideEffect_StepMove(void *arg0) {
    SeasonAnimatedPicture_Update(arg0);
    ((V5B147C *)SeasonAnimatedPicture_GetFader(arg0))->vf1C();
    ((V5B147C *)SeasonSlideEffect_GetSlide(arg0))->vf1C();
    ((V5B147C *)SeasonAnimatedPicture_GetTimer(arg0))->vf10();
    f32 f = TimedValue_GetElapsed(SeasonAnimatedPicture_GetTimer(arg0));
    if (lbl_1_bss_1ED80 <= f) {
        s32 r = __cvt_fp2unsigned(lbl_1_rodata_3C664);
        ((V5B147C *)SeasonAnimatedPicture_GetFader(arg0))->vf0C(r, lbl_1_rodata_3C668);
        *(struct Rod12 *)((u8 *)arg0 + 0xFC) = (*(struct Rod12 *)lbl_1_data_14F3EC);
    }
}
#pragma cplusplus reset

extern void *SeasonAnimatedPicture_GetFader(void *);
extern void SeasonAnimatedPicture_Finish(void *);
extern void *lbl_1_data_14F3F8[];
#pragma cplusplus on
struct V5B1570A { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual int vf28(); virtual int vf2C(); };
#pragma cplusplus reset

s32 SeasonSlideEffect_GetSlide(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

#pragma cplusplus on
extern "C" void SeasonSlideEffect_StepFadeOut(void *arg0) {
    ((V5B1570A *)SeasonAnimatedPicture_GetFader(arg0))->vf1C();
    ((V5B1570A *)SeasonSlideEffect_GetSlide(arg0))->vf1C();
    if (((V5B1570A *)SeasonAnimatedPicture_GetFader(arg0))->vf28() == 0 || ((V5B1570A *)SeasonSlideEffect_GetSlide(arg0))->vf2C() == 0) {
        ((VObj5B13F8 *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(0);
        SeasonAnimatedPicture_Finish(arg0);
        *(struct Rod12 *)((u8 *)arg0 + 0xFC) = *(struct Rod12 *)((u8 *)lbl_1_data_14F3F8);
    }
}

extern void SeasonAnimatedPicture_StartAnimation(void *);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
extern "C" void SeasonSlideEffect_StartAnimation(void *arg0) {
    struct Rod16 tmp __attribute__((aligned(16)));
    const f32 *c = lbl_1_rodata_3C660;
    SeasonAnimatedPicture_StartAnimation(arg0);
    ((V5B1644A *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    Pane_SetPosXY(SeasonAnimatedPicture_GetPicture(arg0), c[2], c[2]);
    ((V5B1644A *)SeasonSlideEffect_GetSlide(arg0))->vf18(SeasonAnimatedPicture_GetPicture(arg0));
    tmp = lbl_1_bss_1ED90;
    s32 r = __cvt_fp2unsigned(c[0]);
    ((V5B1644A *)SeasonSlideEffect_GetSlide(arg0))->vf0C(&tmp, r);
    ((V5B1644B *)SeasonAnimatedPicture_GetTimer(arg0))->vf0C(c[0]);
    ((V5B1644B *)SeasonAnimatedPicture_GetFader(arg0))->vf18(SeasonAnimatedPicture_GetPicture(arg0));
    ((V5B1644B *)SeasonAnimatedPicture_GetFader(arg0))->vf14(c[3]);
    *(struct Rod12 *)((u8 *)arg0 + 0xFC) = *(struct Rod12 *)((u8 *)lbl_1_data_14F404);
}
#pragma cplusplus reset

#pragma cplusplus reset

void SeasonSlideEffect_IsPlaying(void) {
    SeasonAnimatedPicture_IsPlaying();
}

extern void SeasonAnimatedPicture_Build(void *, int, int, int);
extern void *SeasonAnimatedPicture_GetPicture(void *);
extern void SeasonAnimatedPicture_UpdateIdle(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern f32 lbl_1_data_14F3D0[];
extern s32 lbl_1_data_14F3D8[2];
s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
void SeasonSlideEffect_PlaceSelectedArtwork(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, 0xD43, (*(s32 *)lbl_1_data_14F3D0), lbl_1_data_14F3D8[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
}


extern void Screen_AttachNodeAt(void);
extern void SeasonAnimatedPicture_Draw(void);
extern void fn_1_593B18(void);
extern void SeasonSpinEffect_Update(void);
extern void SeasonSpinEffect_StartAnimation(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_14F348[3] = { 0, 0, (void *)CellStripList_DestroyBase };
void *lbl_1_data_14F354[3] = { 0, 0, (void *)CellStripList_DestroyBlock };
u32 lbl_1_data_14F360[2] = { 0x40000634, 0 };
u32 lbl_1_data_14F368[2] = { 0x40000044, 0x40000054 };
void *lbl_1_data_14F370[24] = {
    0, 0, (void *)SeasonOtherSpinEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_593B18, (void *)SeasonSpinEffect_Update,
    (void *)SeasonSpinEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonOtherSpinEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonOtherSpinEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
f32 lbl_1_data_14F3D0[2] = { 2.0004473f, 0.0f };
s32 lbl_1_data_14F3D8[2] = { 0x40000048, 0x40000058 };
void *lbl_1_data_14F3E0[3] = { 0, (void *)0xffffffff, (void *)SeasonSlideEffect_StepIdle };
void *lbl_1_data_14F3EC[3] = { 0, (void *)0xffffffff, (void *)SeasonSlideEffect_StepFadeOut };
void *lbl_1_data_14F3F8[3] = { 0, (void *)0xffffffff, (void *)SeasonSlideEffect_StepIdle };
void *lbl_1_data_14F404[3] = { 0, (void *)0xffffffff, (void *)SeasonSlideEffect_StepMove };
void *lbl_1_data_14F410[24] = {
    0, 0, (void *)SeasonSlideEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonSlideEffect_UpdateIdle, (void *)SeasonSlideEffect_Update,
    (void *)SeasonSlideEffect_StartAnimation, (void *)SeasonSlideEffect_IsPlaying, (void *)SeasonSlideEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonSlideEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
