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
extern u8 lbl_1_data_14F404[];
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
void Math_ClearVec4(void *);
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

extern void *lbl_1_data_14F33C[];
extern void *lbl_1_data_14F2C0[];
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

typedef struct { u8 p0[0xC]; void *obj; u8 p1[4]; u8 *a, *b, *c, *d; u8 p2[8]; } E5ABFA4;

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
#pragma dont_inline off
static inline s32 tb5AD408(const u8 *p) { s32 s = p[0] - (p[1] + p[2] + p[3]); return s + p[1] + p[2] * 2 + p[3] * 3; }

#pragma dont_inline reset

s32 Stats_CalcRate(s32, s32);
s32 StatKind_GetLastSeasonValue(s32, void *);

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u32 q0 : 10; u32 q1 : 10; u32 q2 : 10; u32 q3 : 2; } W5AD8B8;
typedef struct { u8 pad[0x94]; W5AD8B8 w94; W5AD8B8 w98; W5AD8B8 w9c; } P5AD8B8;
static inline P5AD8B8 *Get5AD8B8(s32 id) {
    s32 diff = id - gPlayerSeasonStatsFirstId;
    if (diff < 0) diff = 0;
    return (P5AD8B8 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
}
static inline u32 S5AD8B8(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g) {
    return (b + (a + c) + f) + e + d + g;
}

#pragma inline_depth(smart)
#pragma dont_inline reset
//TERMS a;b;c;d;e;f;g

typedef struct Ent5ADABC {
    u8 pad[0xc];
    u32 high : 17; u32 count : 10; u32 low : 5;
    u32 unk : 20; u32 extra : 10; u32 end : 2;
} Ent5ADABC;

s32 StatKind_GetCareerValue(s32, void *);

extern int Stats_CalcCappedRate(int, int);

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u32 x0 : 14; u32 x1 : 14; u32 x2 : 4; } W5AE2A4;
typedef struct { u32 x0 : 14; u32 x1 : 17; u32 x2 : 1; } V5AE2A4;
typedef struct { u8 pad[0x64]; W5AE2A4 w64; W5AE2A4 w68; W5AE2A4 w6c; W5AE2A4 w70; W5AE2A4 w74; V5AE2A4 w78; } P5AE2A4;
static inline P5AE2A4 *Get5AE2A4(s32 id) {
    s32 diff = id - gPlayerPostseasonStatsFirstId;
    if (diff < 0) diff = 0;
    return (P5AE2A4 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
}
static inline int TB5AE2A4(u32 h, u32 d, u32 t, u32 hr) {
    return hr * 3 + (t * 2 + (d + h));
}
static inline int OB5AE2A4(u32 h, u32 bb, u32 hbp, u32 ab, u32 sf) {
    return Stats_CalcRate(h + (bb + hbp), bb + hbp + sf + ab);
}

#pragma inline_depth(smart)
#pragma dont_inline reset

typedef struct Ent5AE51C {
    u8 pad[0x70];
    u32 a0 : 14; u32 a1 : 14; u32 a2 : 4;
    u32 b0 : 14; u32 b1 : 14; u32 b2 : 4;
    u32 c0 : 14; u32 c1 : 17; u32 c2 : 1;
} Ent5AE51C;
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u32 x0 : 14; u32 x1 : 14; u32 x2 : 4; } W5AE51C;
typedef struct { u32 x0 : 14; u32 x1 : 17; u32 x2 : 1; } V5AE51C;
typedef struct { u8 pad[0x64]; W5AE51C w64; W5AE51C w68; W5AE51C w6c; W5AE51C w70; W5AE51C w74; V5AE51C w78; } P5AE51C;
static inline P5AE51C *Get5AE51C(s32 id) {
    s32 diff = id - gPlayerPostseasonStatsFirstId;
    if (diff < 0) diff = 0;
    return (P5AE51C *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
}
static inline u32 S5AE51C(u32 a1, u32 b0, u32 b1, u32 c0, u32 c1) {
    return c1 + b1 + c0 + a1 + b0;
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u32 x0 : 14; u32 x1 : 14; u32 x2 : 4; } W5AE698;
typedef struct { u32 x0 : 14; u32 x1 : 17; u32 x2 : 1; } V5AE698;
typedef struct { u8 pad[0x64]; W5AE698 w64; W5AE698 w68; W5AE698 w6c; W5AE698 w70; W5AE698 w74; V5AE698 w78; } P5AE698;
static inline P5AE698 *Get5AE698(s32 id) {
    s32 diff = id - gPlayerPostseasonStatsFirstId;
    if (diff < 0) diff = 0;
    return (P5AE698 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
}
static inline int TB5AE698(u32 h, u32 d, u32 t, u32 hr) {
    return hr * 3 + (t * 2 + (d + h));
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u32 q0 : 10; u32 q1 : 10; u32 q2 : 10; u32 q3 : 2; } W5AE6FC;
typedef struct { u8 pad[0x40]; W5AE6FC w40; W5AE6FC w44; W5AE6FC w48; W5AE6FC w4c; W5AE6FC w50; W5AE6FC w54; W5AE6FC w58; W5AE6FC w5c; } P5AE6FC;
static inline P5AE6FC *Get5AE6FC(s32 id) {
    s32 diff = id - gPlayerSeasonStatsFirstId;
    if (diff < 0) diff = 0;
    return (P5AE6FC *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
}
typedef struct { u32 x0 : 14; u32 x1 : 10; u32 x2 : 8; } Z5AE6FC;
static inline int TB5AE6FC(u32 h, u32 d, u32 t, u32 hr) {
    return hr * 3 + (t * 2 + (h + d));
}
static inline int AB5AE6FC(u32 pa, u32 bb, u32 hbp, u32 sf, u32 sh) {
    return pa - bb - hbp - sf - sh;
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u32 x0 : 14; u32 x1 : 14; u32 x2 : 4; } W5AE790;
typedef struct { u32 x0 : 14; u32 x1 : 17; u32 x2 : 1; } V5AE790;
typedef struct { u8 pad[0x64]; W5AE790 w64; W5AE790 w68; W5AE790 w6c; W5AE790 w70; W5AE790 w74; V5AE790 w78; } P5AE790;
static inline P5AE790 *Get5AE790(s32 id) {
    s32 diff = id - gPlayerPostseasonStatsFirstId;
    if (diff < 0) diff = 0;
    return (P5AE790 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
}
static inline int OB5AE790(u32 h, u32 bb, u32 hbp, u32 ab, u32 sf) {
    return Stats_CalcRate(h + (bb + hbp), bb + hbp + sf + ab);
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u32 q0 : 10; u32 q1 : 10; u32 q2 : 10; u32 q3 : 2; } W5AE7F4;
typedef struct { u8 pad[0x40]; W5AE7F4 w40; W5AE7F4 w44; W5AE7F4 w48; W5AE7F4 w4c; W5AE7F4 w50; W5AE7F4 w54; W5AE7F4 w58; W5AE7F4 w5c; } P5AE7F4;
static inline P5AE7F4 *Get5AE7F4(s32 id) {
    s32 diff = id - gPlayerSeasonStatsFirstId;
    if (diff < 0) diff = 0;
    return (P5AE7F4 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
}
typedef struct { u32 x0 : 14; u32 x1 : 10; u32 x2 : 8; } Z5AE7F4;
#define PA(p) (((Z5AE7F4 *)&(p)->w58)->x0)
static inline u32 AB5AE7F4(P5AE7F4 *p) { return PA(p) - p->w48.q1 - p->w50.q0 - p->w4c.q2 - p->w54.q0; }
static inline u32 H5AE7F4(P5AE7F4 *p) { return p->w40.q2; }
static inline u32 BB5AE7F4(P5AE7F4 *p) { return p->w48.q1; }
static inline u32 HB5AE7F4(P5AE7F4 *p) { return p->w50.q0; }
static inline u32 SF5AE7F4(P5AE7F4 *p) { return p->w4c.q2; }
static inline int OB5AE7F4(u32 ab, u32 h, u32 bb, u32 hbp, u32 sf) {
    u32 w = bb + hbp;
    return Stats_CalcRate(h + w, w + sf + ab);
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u32 x0 : 14; u32 x1 : 14; u32 x2 : 4; } W5AE908;
typedef struct { u32 x0 : 14; u32 x1 : 17; u32 x2 : 1; } V5AE908;
typedef struct { u8 pad[0x64]; W5AE908 w64; W5AE908 w68; W5AE908 w6c; W5AE908 w70; W5AE908 w74; V5AE908 w78; } P5AE908;
static inline P5AE908 *Get5AE908(s32 id) {
    s32 diff = id - gPlayerPostseasonStatsFirstId;
    if (diff < 0) diff = 0;
    return (P5AE908 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
}
static inline int TB5AE908(u32 h, u32 d, u32 t, u32 hr) {
    return hr * 3 + (t * 2 + (d + h));
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u32 q0 : 10; u32 q1 : 10; u32 q2 : 10; u32 q3 : 2; } W5AE964;
typedef struct { u8 pad[0x40]; W5AE964 w40; W5AE964 w44; W5AE964 w48; W5AE964 w4c; W5AE964 w50; W5AE964 w54; W5AE964 w58; W5AE964 w5c; } P5AE964;
static inline P5AE964 *Get5AE964(s32 id) {
    s32 diff = id - gPlayerSeasonStatsFirstId;
    if (diff < 0) diff = 0;
    return (P5AE964 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
}
static inline int TB5AE964(u32 h, u32 d, u32 t, u32 hr) {
    return hr * 3 + (t * 2 + (h + d));
}

#pragma inline_depth(smart)
#pragma dont_inline reset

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
#pragma cplusplus on
#pragma ppc_iro_level 1
struct O5AF294 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V5AF294;
typedef struct { s32 a, b; f32 c; V5AF294 v; } E5AF294;
struct S5AF294 {
    u8 p0[0x954]; u8 x954[0xa74 - 0x954]; void *xa74; u8 xa78[0xba0 - 0xa78];
    s32 xba0, xba4, xba8, xbac; u8 xbb0[0xcd0 - 0xbb0]; u8 xcd0[0xdf0 - 0xcd0];
    s32 xdf0, xdf4, xdf8, xdfc; V5AF294 xe00; O5AF294 *xe10;
};
extern "C" {
void *Node_AddChild(void *); void *ScrollListBase_GetContentNode(void *); void Vec4_Set(void *, f32, f32, f32, f32); void Pane_SetPos(void *, void *);
void ScrollNodeList_Push(void *, void *); void *ScrollListBase_GetBackNode(void *); void *CellStrip_New(void *); void CellStrip_AddCellsFrom(void *, void *, s32);
void Pane_SetRoot(void *, s32); void CellStrip_Flush(void *); void *RowWidget_New(void *); void RowWidget_AddCells(void *, s32, void *, s32);
void RowWidget_Flush(void *, s32); void *ScrollListBase_GetRootNode(void *); void *CursorFrame_New(void *, s32); void CursorFrame_SetSizeKind(void *, s32);
void TabbedScrollList_Build(void *, s32); void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
void ScrollListBase_AddRowNode(void *, void *, s32); void ScrollListBase_AddScrollBar(void *, s32); void *ScrollListBase_GetScrollBarNode(void *);
void *CellSpec_Init(void *); void *ScrollNodeList_Get(void *); s32 *StatsListAttachment_Get(void *, u32); void *RowWidgetList_Push(void *); f32 *ColumnWidthList_GetAt(void *, s32);
}
#pragma dont_inline off
#pragma inline_depth(8)
/* 1 for the first column of the line */
static inline s32 First5AF294(s32 j) {
    if (j != 0) {
        return 0;
    }
    s32 first = 1;
    return first;
}
const s32 lbl_1_rodata_3C600[8] = { 1, 2, 3, 4, 6, 5, 8, 7 };
extern "C" void TabbedRowList_BuildRows(S5AF294 *self, s32 arg1) {
    void *q;
    void *p;
    V5AF294 v;
    Math_ClearVec4(&v);
    (TabbedScrollList_Build)(self, arg1);
    for (s32 i = 0; i < self->xba8; i++) {
        q = (void *)(Node_AddChild)((ScrollListBase_GetContentNode)(self));
        (Vec4_Set)(&v, 0.0f, (f32)self->xdf4 + (f32)(self->xdf0 * i), 0.0f, 1.0f);
        ((O5AF294 *)q)->v10(0);
        (Pane_SetPos)(q, &v);
        (ScrollNodeList_Push)(self->x954, &q);
    }
    (Vec4_Set)(&v, 0.0f, 0.0f, 0.0f, 1.0f);
    self->xa74 = (void *)(CellStrip_New)((ScrollListBase_GetBackNode)(self));
    for (s32 k = 0; k < self->xba4; k++) {
        E5AF294 e;
        CellSpec_Init(&e);
        e.a = 0;
        e.b = 0;
        e.c = *ColumnWidthList_GetAt(self->xbb0, k);
        (CellStrip_AddCellsFrom)(self->xa74, &e, 1);
    }
    (Vec4_Set)(&v, 0.0f, 0.0f, 0.0f, 1.0f);
    (Pane_SetRoot)(self->xa74, 0);
    (Pane_SetPos)(self->xa74, &v);
    (CellStrip_Flush)(self->xa74);
    for (s32 n = 0; n < self->xbac; n++) {
        p = (void *)(RowWidget_New)(*(void **)((void *(*)(void *, s32))ScrollNodeList_Get)(self->x954, n));
        (Pane_SetRoot)(p, 0);
        for (s32 j = 0; j < self->xba4; j++) {
            E5AF294 e;
            CellSpec_Init(&e);
            e.a = First5AF294(j);
            e.c = *ColumnWidthList_GetAt(self->xbb0, j);
            if (self->xba0 == 0) e.b = lbl_1_rodata_3C600[(*StatsListAttachment_Get(self->xcd0, j) - 1) * 2 + n % 2];
            else e.b = lbl_1_rodata_3C600[(self->xba0 - 1) * 2 + n % 2];
            (RowWidget_AddCells)(p, 0, &e, 1);
            if (self->xba0 == 0) e.b = lbl_1_rodata_3C600[(*StatsListAttachment_Get(self->xcd0, j) - 1) * 2 + (n + 1) % 2];
            else e.b = lbl_1_rodata_3C600[(self->xba0 - 1) * 2 + (n + 1) % 2];
            (RowWidget_AddCells)(p, 1, &e, 1);
        }
        (RowWidget_Flush)(p, 0);
        (RowWidget_Flush)(p, 1);
        ((void (*)(void *, void *))RowWidgetList_Push)(self->xa78, &p);
    }
    V5AF294 a;
    V5AF294 b;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    f32 sum = 0.0f;
    for (s32 i = 0; i < self->xdfc - 1; i++) {
        sum += *ColumnWidthList_GetAt(self->xbb0, i);
    }
    b.x = sum;
    b.y = self->xdf4;
    a.x = 0.0f;
    a.y = self->xdf0;
    self->xe10 = (O5AF294 *)(CursorFrame_New)((ScrollListBase_GetRootNode)(self), 0);
    (Pane_SetRoot)(self->xe10, 0);
    self->xe10->v10(0);
    (CursorFrame_SetSizeKind)(self->xe10, 1);
    (ScrollList_Init)(self, self->xe10, &a, &b, self->xbac - 2, self->xba8, 1);
    for (s32 i = 0; i < self->xba8; i++) {
        (ScrollListBase_AddRowNode)(self, *(void **)((void *(*)(void *, s32))ScrollNodeList_Get)(self->x954, i), 0);
    }
    (ScrollListBase_AddScrollBar)(self, self->xdf8);
    (Pane_SetPos)((ScrollListBase_GetScrollBarNode)(self), &self->xe00);
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset


void *StatsListDisplay_Copy(void *, void *);

#pragma dont_inline on

void *CellSpec_Init(void *arg0) {
    ((s32 *)arg0)[0] = 0;
    ((s32 *)arg0)[1] = 0;
    ((f32 *)arg0)[2] = lbl_1_rodata_3C620;
    Math_ClearVec4((char *)arg0 + 0x10);
    return arg0;
}

void *ScrollNodeList_Get(void *arg0) {
    return ScrollNodeList_GetSlot(arg0);
}

s32 *StatsListAttachment_Get(void *arg0, u32 arg1) {
    return StatsListAttachment_At(arg0, arg1);
}

void *RowWidgetList_Push(void *arg0) {
    return (void *)RowWidgetList_Append(arg0);
}
#pragma dont_inline reset

extern u8 lbl_1_data_140870[12];
void *RowWidgetList_Init(void *);
void *RowWidgetList_InitBlock(void *);
void *RowWidgetList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)lbl_1_data_140870;
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    RowWidgetList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

s32 RowWidgetList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        RowWidgetList_AddBlock(arg0);
    }
    return 1;
}

s32 *RowWidgetList_At(void *, u32);
s32 *RowWidgetList_At(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

s32 *RowWidgetList_At_5AF8E8(void *, u32);
s32 *RowWidgetList_At_5AF8E8(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int RowWidgetList_ReadCount(int* arg0) { return arg0[1]; }

void StatsListAttachment_ClearAttachment(void *);
void StatsListAttachment_Append(void *, void *);
void ColumnWidthList_Clear(void *);
void ColumnWidthList_Append(void *, void *);
s32 Memory_NewInHeap(s32, s32);
int RowWidgetList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = RowWidgetList_InitBlock(node);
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

s32 *StatsListAttachment_At(void *, u32);
s32 *StatsListAttachment_At(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

s32 *StatsListAttachment_GetAt(void *, u32);
M2C_UNK StatsListAttachment_Assign(arg0, arg1)
void *arg0;
void *arg1;
{
    u32 i;
    StatsListAttachment_ClearAttachment(arg0);
    for (i = 0; i < StatsListAttachment_ReadCount(arg1); i++) {
        StatsListAttachment_Append(arg0, StatsListAttachment_GetAt(arg1, i));
    }
    return (M2C_UNK)arg0;
}

int StatsListAttachment_ReadCount(int* arg0) { return arg0[1]; }

s32 *ColumnWidthList_GetEntry(void *, u32);
M2C_UNK ColumnWidthList_Assign(arg0, arg1)
void *arg0;
void *arg1;
{
    u32 i;
    ColumnWidthList_Clear(arg0);
    for (i = 0; i < ColumnWidthList_ReadCount(arg1); i++) {
        ColumnWidthList_Append(arg0, ColumnWidthList_GetEntry(arg1, i));
    }
    return (M2C_UNK)arg0;
}

int ColumnWidthList_ReadCount(int* arg0) { return arg0[1]; }

extern u32 lbl_1_data_14087C[3];
void *RowWidgetList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_14087C;
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma dont_inline on
s32 *StatsListAttachment_GetAt(void *arg0, u32 arg1) {
    return StatsListAttachment_At(arg0, arg1);
}
#pragma dont_inline reset
s32 *ColumnWidthList_GetEntry(void *arg0, u32 arg1) {
    return ColumnWidthList_FindEntry(arg0, arg1);
}

#pragma dont_inline on
void *StatsRowList_Create(void *arg0) {
    GridScrollList_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14F2C0);
    StatsListDisplay_CreatePositionedList((char *)arg0 + 0x960);
    ScrollNodeList_Init((char *)arg0 + 0xbf0);
    RowWidgetList_Create((char *)arg0 + 0xd10);
    CellStripList_Create((char *)arg0 + 0xe30);
    memset((char *)arg0 + 0xf50, 0, 8);
    return arg0;
}
#pragma dont_inline reset
void *CellStripList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_14F33C);
    CellStripList_CreateBase(arg0);
    return arg0;
}

extern void *lbl_1_data_14F33C[];
extern void *lbl_1_data_14F2C0[];
void *CellStripList_DestroyBase(void *, int);
void *GridScrollList_Create(void *);
void *StatsListDisplay_CreatePositionedList(void *);
void *memset(void *, int, unsigned long);
#pragma dont_inline on
void *CellStripList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        CellStripList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

void *StatsRowList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        CellStripList_Destroy((u8 *)arg0 + 0xE30, -1);
        LifeStatsCells_DestroyTextList((u8 *)arg0 + 0xD10, -1);
        LifeStatsCells_DestroyRowList((u8 *)arg0 + 0xBF0, -1);
        StatsListDisplay_Destroy((u8 *)arg0 + 0x960, -1);
        GridScrollList_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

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
extern "C" void StatsRowList_Release(Obj5AFD30 *arg0) {
    Pair8 it1, it2, it3;
    Pair8 end1, end2, end3;

    GridScrollList_Release(arg0);

    ScrollNodeList_Begin(&it1, arg0->mBF0);
    while (ScrollNodeList_End(&end1, arg0->mBF0), ScrollNodeListIter_NotEqual(&it1, &end1)) {
        if (*ScrollNodeListIter_Deref(&it1) != 0) {
            delete *ScrollNodeListIter_Deref(&it1);
            *ScrollNodeListIter_Deref(&it1) = 0;
        }
        ScrollNodeListIter_Next(&it1);
    }

    RowWidgetList_Begin(&it2, (s32)arg0->mD10);
    while (RowWidgetList_End(&end2, arg0->mD10), RowWidgetListIter_NotEqual(&it2, &end2)) {
        if (*(VObj5AFD30 **)RowWidgetListIter_Deref((s32 *)&it2) != 0) {
            delete *(VObj5AFD30 **)RowWidgetListIter_Deref((s32 *)&it2);
            *(VObj5AFD30 **)RowWidgetListIter_Deref((s32 *)&it2) = 0;
        }
        RowWidgetListIter_Next((s32 *)&it2);
    }

    CellStripList_Begin(&it3, (u32)arg0->mE30);
    while (CellStripList_End(&end3, arg0->mE30), CellStripListIter_NotEqual(&it3, &end3)) {
        if (*(VObj5AFD30 **)CellStripListIter_Deref(&it3) != 0) {
            delete *(VObj5AFD30 **)CellStripListIter_Deref(&it3);
            *(VObj5AFD30 **)CellStripListIter_Deref(&it3) = 0;
        }
        CellStripListIter_Next((s32 *)&it3);
    }

    for (s32 i = 0; i < 2; i++) {
        if (arg0->mF50[i] != 0) {
            delete arg0->mF50[i];
            arg0->mF50[i] = 0;
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

int CellStripListIter_Equal(void *, void *);
int CellStripListIter_NotEqual(void *arg0, void *arg1) {
    return !CellStripListIter_Equal(arg0, arg1);
}

int CellStripListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void CellStripList_Begin(void *arg0, u32 arg1) {
    CellStripListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void CellStripListIter_Init(void *arg0, s32 arg1, s32 arg2);
void CellStripListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

s32 *CellStripListIter_Deref(void *arg0) {
    return CellStripList_FindEntry(((void **)arg0)[1], ((u32 *)arg0)[0]);
}

#pragma dont_inline reset

void CellStripListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void CellStripList_End(void *arg0, void *arg1) {
    CellStripListIter_Init(arg0, CellStripList_GetCount(arg1), (s32)arg1);
}

int CellStripList_GetCount(int *arg0) {
    return CellStripList_ReadCount(arg0);
}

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

extern "C" void ScrollListBase_ClearCustomSteps(void);
extern "C" void ScrollListBase_Init(void);
extern "C" void ScrollListBase_InitClip(void);
extern "C" void ScrollListBase_IsActive(void);
extern "C" void ScrollListBase_SetPosition(void);
extern "C" void ScrollListBase_SetVisible(void);
extern "C" void ScrollList_IsCursorActive(void);
extern "C" void ScrollList_IsFocusedObject(void);
extern "C" void ScrollList_Relayout(void);
extern "C" void ScrollList_SetCursorActive(void);
extern "C" void ScrollList_SetPageCurrent(void);
extern "C" void ScrollList_SetPageTotal(void);
extern "C" void TabbedScrollList_GetEvent(void);
extern "C" void TabbedScrollList_IsBusy(void);
extern "C" void TabbedScrollList_SetEnabled(void);
extern "C" void fn_1_5449E4(void);
extern "C" void GridScrollList_IsSliding(void);
extern "C" void GridScrollList_ShowHeaderCursor(void);
extern "C" void GridScrollList_EnterHeader(void);
extern "C" void GridScrollList_WaitEnterHeader(void);
extern "C" void GridScrollList_SetPosition(void);
extern "C" void GridScrollList_SetVisible(void);
extern "C" void StatsRowList_Update(void);
extern "C" void StatsRowList_DrawVisibleRows(void);
extern "C" void StatsRowList_BuildColumns(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_14F2C0[31] = {
    0, 0, (void *)StatsRowList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)StatsRowList_Update, (void *)StatsRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)GridScrollList_IsSliding, (void *)StatsRowList_BuildColumns,
    (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)StatsRowList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)GridScrollList_EnterHeader, (void *)GridScrollList_ShowHeaderCursor, (void *)GridScrollList_SetPosition, (void *)GridScrollList_SetVisible, (void *)GridScrollList_WaitEnterHeader
};
void *lbl_1_data_14F33C[3] = { 0, 0, (void *)CellStripList_Destroy };
