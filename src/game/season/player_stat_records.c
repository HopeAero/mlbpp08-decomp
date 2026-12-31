/* Functions from 0x005A8C00 to 0x005B1810 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*ScreenCallback)(void);


typedef void (*StatCallback)(void);
typedef struct {
    StatCallback callbacks[6];
    s32 unk18;
    s32 id;
} StatEntry;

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
extern ScreenCallback lbl_1_data_14F240[];
extern StatEntry gStatKinds[];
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
void StatText_Get(s32 arg0, s32 arg1) {
    s32 *p = (s32 *)FileData_GetAddress(0xFA4, 0x400035C8);
    p = (s32 *)FileData_GetAddress(0xFA4, p[arg0]);
    FileData_GetAddress(0xFA4, p[arg1]);
}

s32 Stats_CalcRate(s32 a, s32 b) {
    if (a == 0) {
        return 0;
    }
    if (b == 0) {
        return 0;
    }
    return Math_DivRound10((u32)(a * 10000) / (u32)b);
}
#pragma dont_inline reset


u32 Math_DivRound10(u32 x) {
    if (x % 10 >= 5) {
        return x / 10 + 1;
    }
    return x / 10;
}

#pragma dont_inline on
int Stats_CalcCappedRate(int a, int b) {
    u32 r;
    if (b == 0) {
        return (a == 0) ? 0 : 9999;
    }
    r = Math_DivRound10((u32)(a * 1000) / (u32)b);
    return (r < 10000) ? r : 9999;
}

int Stats_CalcPerNine(int a, int b) {
    int v = Stats_CalcRate(a, b);
    return v * 9;
}

f32 Stats_CalcRateFloat(s32 a, s32 b) {
    u32 v = Stats_CalcRate(a, b);
    return 0.001f * v;
}

void SeasonStats_StoreTeam(void *arg0) {
    u8 *q = (u8 *)arg0;
    u8 *p = (u8 *)arg0 + 0xF8;
    u32 i;
    for (i = 0; i < 40; i++) {
        if (Player_IsUsed(*(void **)(q + 0x104))) {
            SeasonStats_StorePlayer(p, MatchTeam_GetSeasonTeam(arg0));
        }
        q += 0x2C;
        p += 0x2C;
    }
}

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
void SeasonStats_StorePlayer(void * self_, void * unused1) {
    void fn_1_5A9F3C(void *arg0, int arg1);
    void Player_AddSeasonHitsWithScoringRunners(void *arg0, int arg1);
    void Player_AddSeasonAtBatsWithScoringRunners(void *arg0, int arg1);
    void Player_AddSeasonFlies(void *arg0, int arg1);
    void Player_AddSeasonGrounders(void *arg0, int arg1);
    void Player_AddSeasonPitchesSeen(void *arg0, int arg1);
    void Player_AddSeasonPlateAppearances(void *arg0, int arg1);
    void Player_AddSeasonDoublePlays(void *arg0, int arg1);
    void Player_AddSeasonIntentionalWalks(void *arg0, int arg1);
    void Player_AddSeasonHitByPitch(void *arg0, int arg1);
    void Player_AddSeasonSacrificeBunts(void *arg0, int arg1);
    void Player_AddSeasonSacrificeFlies(void *arg0, int arg1);
    void Player_AddSeasonCaughtStealing(void *arg0, int arg1);
    void Player_AddSeasonSteals(void *arg0, int arg1);
    void Player_AddSeasonBatterStrikeouts(void *arg0, int arg1);
    void Player_AddSeasonWalks(void *arg0, int arg1);
    void Player_AddSeasonRunsBattedIn(void *arg0, int arg1);
    void Player_AddSeasonTriples(void *arg0, int arg1);
    void Player_AddSeasonRuns(void *arg0, int arg1);
    void Player_AddSeasonGames(void *arg0, int arg1);
    void ModeMatch_HasWinner();
    void ModeMatch_Get();
    S5A8E20 * self = (S5A8E20 *)self_;
    u16 id = self->id;
    P5A8E20 *p = self->p;
    R5A8E20 *r;
    Q5A8E20 *q;
    s32 v;
    s32 w;
    u32 flags;
    u32 a;
    s32 n;
    if (p != 0 && (r = self->r) != 0 && (q = self->q) != 0) {
    v = ((s32 (*)(s32))fn_1_268A50)(G5A());
    w = ((s32 (*)(s32))ModeMatch_HasWinner)(G5A());
    if ((u8)(p->b36 + 0xff) <= 0xb || q->x1.f0) ((void (*)(s32, s32, s32))ModeMatch_AddPlayerFlags)(G5A(), id, 1);
    if (q->h4 >= 1) ((void (*)(s32, s32, s32))ModeMatch_AddPlayerFlags)(G5A(), id, 0x10);
    if (p->b5 >= 1) ((void (*)(s32, s32, s32))ModeMatch_AddPlayerFlags)(G5A(), id, 0x40);
    flags = ((u32 (*)(s32, s32))ModeMatch_GetPlayerFlags)(G5A(), id);
    if (w && (flags & 1)) ((void (*)(s32, s32))Player_AddSeasonGames)(id, 1);
    ((void (*)(s32, s32))Player_AddSeasonRuns)(id, p->bc);
    ((void (*)(s32, s32))Player_AddSeasonHits)(id, p->b7);
    ((void (*)(s32, s32))Player_AddSeasonDoubles)(id, p->b8);
    ((void (*)(s32, s32))Player_AddSeasonTriples)(id, p->b9);
    ((void (*)(s32, s32))Player_AddSeasonHomeRuns)(id, p->ba);
    ((void (*)(s32, s32))Player_AddSeasonRunsBattedIn)(id, p->bb);
    ((void (*)(s32, s32))Player_AddSeasonWalks)(id, p->bf);
    ((void (*)(s32, s32))Player_AddSeasonBatterStrikeouts)(id, p->b11);
    ((void (*)(s32, s32))Player_AddSeasonSteals)(id, p->b16);
    n = p->b17 - p->b16;
    if (n >= 1) ((void (*)(s32, s32))Player_AddSeasonCaughtStealing)(id, n);
    ((void (*)(s32, s32))Player_AddSeasonSacrificeFlies)(id, p->be);
    ((void (*)(s32, s32))Player_AddSeasonSacrificeBunts)(id, p->bd);
    ((void (*)(s32, s32))Player_AddSeasonHitByPitch)(id, p->b10);
    ((void (*)(s32, s32))Player_AddSeasonIntentionalWalks)(id, p->b15);
    ((void (*)(s32, s32))Player_AddSeasonDoublePlays)(id, p->b12);
    ((void (*)(s32, s32))Player_AddSeasonPlateAppearances)(id, p->b6);
    ((void (*)(s32, s32))Player_AddSeasonPitchesSeen)(id, p->h2);
    ((void (*)(s32, s32))Player_AddSeasonGrounders)(id, p->b13);
    ((void (*)(s32, s32))Player_AddSeasonFlies)(id, p->b14);
    ((void (*)(s32, s32))Player_AddSeasonAtBatsWithScoringRunners)(id, p->b29);
    ((void (*)(s32, s32))Player_AddSeasonHitsWithScoringRunners)(id, p->b2a);
    ((void (*)(s32, s32))fn_1_5A9F3C)(id, r->h20);
    ((void (*)(s32, s32))Player_AddSeasonDesignatedHitterStarts)(id, p->x4.f1);
    ((void (*)(s32, s32))Player_AddSeasonWinningHomeRuns)(id, p->x33.f2);
    ((void (*)(s32, s32))Player_AddSeasonGrandSlams)(id, p->b2f);
    ((void (*)(s32, s32))Player_AddSeasonPinchHomeRuns)(id, p->x33.f5);
    ((void (*)(s32, s32))Player_AddSeasonLeadOffHomeRuns)(id, p->x33.f0);
    if (w) {
        if ((u16)flags & 0x51) ((void (*)(s32, s32))Player_AddSeasonGameStreak)(id, 1);
        else ((void (*)(s32, s32))Player_SetSeasonGameStreak)(id, 0);
    }
    if (p->b6) {
        if (p->b7) ((void (*)(s32, s32))Player_AddSeasonHittingStreak)(id, 1);
        else ((void (*)(s32, s32))Player_SetSeasonHittingStreak)(id, 0);
        a = ((u32 (*)(s32))Player_GetSeasonLongestHittingStreak)(id);
        if (((u32 (*)(s32))Player_GetSeasonHittingStreak)(id) > a) ((void (*)(s32, s32))Player_SetSeasonLongestHittingStreak)(id, ((u32 (*)(s32))Player_GetSeasonHittingStreak)(id));
    ((void (*)(s32, s32))Player_SetSeasonHitlessRun)(id, p->h3a);
    ((void (*)(s32, s32))Player_SetSeasonLongestHitlessRun)(id, p->h3c);
        n = p->b7 + p->bf + p->b10;
        if (n > 0) ((void (*)(s32, s32))Player_AddSeasonOnBaseStreak)(id, 1);
        else if (p->b6 > p->b13 + n + (p->b14 + p->b11)) ((void (*)(s32, s32))Player_AddSeasonOnBaseStreak)(id, 1);
        else ((void (*)(s32, s32))Player_SetSeasonOnBaseStreak)(id, 0);
        a = ((u32 (*)(s32))Player_GetSeasonLongestOnBaseStreak)(id);
        if (((u32 (*)(s32))Player_GetSeasonOnBaseStreak)(id) > a) ((void (*)(s32, s32))Player_SetSeasonLongestOnBaseStreak)(id, ((u32 (*)(s32))Player_GetSeasonOnBaseStreak)(id));
    }
    if (w) {
        if (q->x1.f4) ((void (*)(s32, s32))Player_AddSeasonWins)(id, 1);
        if (q->x1.f5) ((void (*)(s32, s32))Player_AddSeasonLosses)(id, 1);
        if (flags & 0x10) ((void (*)(s32, s32))Player_AddSeasonPitchingGames)(id, 1);
    }
    if (v && q->x1.f1) ((void (*)(s32, s32))Player_AddSeasonStarts)(id, 1);
    if (v && w) {
        if (q->x1.f6) ((void (*)(s32, s32))Player_AddSeasonCompleteGames)(id, 1);
        if (q->x1.f7) ((void (*)(s32, s32))Player_AddSeasonShutouts)(id, 1);
    }
    if (w && q->x2.f0) ((void (*)(s32, s32))Player_AddSeasonSaves)(id, 1);
    if (q->x1.f2) ((void (*)(s32, s32))Player_AddSeasonSaveChances)(id, 1);
    ((void (*)(s32, s32))Player_AddSeasonOuts)(id, q->b8);
    ((void (*)(s32, s32))Player_AddSeasonHitsAllowed)(id, q->bc);
    ((void (*)(s32, s32))Player_AddSeasonRunsAllowed)(id, q->bb);
    ((void (*)(s32, s32))Player_AddSeasonEarnedRuns)(id, q->ba);
    ((void (*)(s32, s32))Player_AddSeasonHomeRunsAllowed)(id, q->bf);
    ((void (*)(s32, s32))Player_AddSeasonHitBatters)(id, q->b12);
    ((void (*)(s32, s32))Player_AddSeasonWalksAllowed)(id, q->b11);
    ((void (*)(s32, s32))Player_AddSeasonStrikeouts)(id, q->b10);
    ((void (*)(s32, s32))Player_AddSeasonTotalBasesAllowed)(id, q->bc + q->bd + q->be * 2 + q->bf * 3);
    ((void (*)(s32, s32))Player_AddSeasonWildPitches)(id, q->b13);
    ((void (*)(s32, s32))Player_AddSeasonStealsAllowed)(id, q->b17);
    ((void (*)(s32, s32))Player_AddSeasonRunnersCaught)(id, q->b18);
    ((void (*)(s32, s32))Player_AddSeasonPickoffs)(id, q->b16);
    ((void (*)(s32, s32))Player_AddSeasonPitchingGrounders)(id, q->b14);
    ((void (*)(s32, s32))Player_AddSeasonPitchingFlies)(id, q->b15);
    ((void (*)(s32, s32))Player_AddSeasonBattersFaced)(id, q->b19);
    ((void (*)(s32, s32))Player_AddSeasonAtBatsAgainst)(id, q->b1a);
    ((void (*)(s32, s32))Player_AddSeasonPitches)(id, q->h4);
    if (w) {
        if (q->x2.f1) ((void (*)(s32, s32))Player_AddSeasonHolds)(id, 1);
        if (q->x1.f3) ((void (*)(s32, s32))Player_AddSeasonGamesFinished)(id, 1);
    }
    if (v && w && q->x1.f1 && q->b8 >= 0x12 && q->ba <= 3) ((void (*)(s32, s32))Player_AddSeasonQualityStarts)(id, 1);
    if (flags & 0x10) {
        ((void (*)(s32, s32))Player_SetSeasonOutRun)(id, q->h26);
        ((void (*)(s32, s32))Player_SetSeasonLongestOutRun)(id, q->h28);
        if (q->x2.f0) ((void (*)(s32, s32))Player_AddSeasonSaveStreak)(id, 1);
        else if (q->x1.f2) ((void (*)(s32, s32))Player_SetSeasonSaveStreak)(id, 0);
        a = ((u32 (*)(s32))Player_GetSeasonLongestSaveStreak)(id);
        if (((u32 (*)(s32))Player_GetSeasonSaveStreak)(id) > a) ((void (*)(s32, s32))Player_SetSeasonLongestSaveStreak)(id, ((u32 (*)(s32))Player_GetSeasonSaveStreak)(id));
    }
    if (w) {
        if (flags & 0x40) ((void (*)(s32, s32))Player_AddSeasonFieldingGames)(id, 1);
        else if (q->b8) ((void (*)(s32, s32))Player_AddSeasonFieldingGames)(id, 1);
    }
    ((void (*)(s32, s32))Player_AddSeasonOutsInField)(id, p->b5);
    if (v && w && p->x4.f0) ((void (*)(s32, s32))Player_AddSeasonFieldStarts)(id, 1);
    ((void (*)(s32, s32))Player_AddSeasonPutouts)(id, p->b18);
    ((void (*)(s32, s32))Player_AddSeasonAssists)(id, p->b19);
    ((void (*)(s32, s32))Player_AddSeasonErrors)(id, p->b1a);
    ((void (*)(s32, s32, s32))Player_AddSeasonGamesAtPosition)(id, 1, p->b1c);
    ((void (*)(s32, s32, s32))Player_AddSeasonGamesAtPosition)(id, 2, p->b1d);
    ((void (*)(s32, s32, s32))Player_AddSeasonGamesAtPosition)(id, 3, p->b1e);
    ((void (*)(s32, s32, s32))Player_AddSeasonGamesAtPosition)(id, 4, p->b1f);
    ((void (*)(s32, s32, s32))Player_AddSeasonGamesAtPosition)(id, 5, p->b20);
    ((void (*)(s32, s32, s32))Player_AddSeasonGamesAtPosition)(id, 6, p->b21);
    ((void (*)(s32, s32, s32))Player_AddSeasonGamesAtPosition)(id, 7, p->b22);
    ((void (*)(s32, s32))Player_AddSeasonFieldingDoublePlays)(id, p->b12);
    ((void (*)(s32, s32))Player_AddSeasonPassedBalls)(id, p->b1b);
    ((void (*)(s32))Player_CopySeasonFiguresToTable)(id);
    }
}
#pragma use_lmw_stmw reset


void Player_AddSeasonGames(void *arg0, int arg1) { SeasonStats_AddGames((char*)Player_GetSeasonStatsById() + 0x40, arg1); }

void SeasonStats_AddGames(void *arg0, int arg1) {
    Unk4D4358 *p = arg0;
    p->unk0_0 = Math_LimitTop(p->unk0_0 + arg1, 999);
}

void Player_AddSeasonRuns(void *arg0, int arg1) { SeasonStats_AddRuns((char*)Player_GetSeasonStatsById() + 0x40, arg1); }

void SeasonStats_AddRuns(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = arg0;
    p->b = Math_LimitTop(p->b + arg1, 999);
}

void SeasonStats_AddTriples(void *arg0, int arg1);
void SeasonStats_AddRunsBattedIn(unsigned int *arg0, int arg1);
void Player_AddSeasonTriples(void *arg0, int arg1) { SeasonStats_AddTriples((char*)Player_GetSeasonStatsById() + 0x40, arg1); }

void SeasonStats_AddTriples(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 1);
    p->b = Math_LimitTop(p->b + arg1, 999);
}

void Player_AddSeasonRunsBattedIn(void *arg0, int arg1) { SeasonStats_AddRunsBattedIn((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddRunsBattedIn(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 2); p->a = Math_LimitTop(p->a + arg1, 999); }

void SeasonStats_AddWalks(unsigned int *arg0, int arg1);
void Player_AddSeasonWalks(void *arg0, int arg1) { SeasonStats_AddWalks((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddWalks(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(p->b + arg1, 999); }

void SeasonStats_AddStrikeouts(unsigned int *arg0, int arg1);
void SeasonStats_AddSteals(unsigned int *arg0, int arg1);
void Player_AddSeasonBatterStrikeouts(void *arg0, int arg1) { SeasonStats_AddStrikeouts((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddStrikeouts(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 3); p->b = Math_LimitTop(p->b + arg1, 999); }

void Player_AddSeasonSteals(void *arg0, int arg1) { SeasonStats_AddSteals((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddSteals(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(p->b + arg1, 999); }

void SeasonStats_AddCaughtStealing(unsigned int *arg0, int arg1);
void Player_AddSeasonCaughtStealing(void *arg0, int arg1) { SeasonStats_AddCaughtStealing((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddCaughtStealing(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 3); p->a = Math_LimitTop(p->a + arg1, 999); }

void SeasonStats_AddSacrificeFlies(unsigned int *arg0, int arg1);
void Player_AddSeasonSacrificeFlies(void *arg0, int arg1) { SeasonStats_AddSacrificeFlies((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddSacrificeFlies(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 3); p->b = Math_LimitTop(p->b + arg1, 999); }

void SeasonStats_AddSacrificeBunts(unsigned int *arg0, int arg1);
void Player_AddSeasonSacrificeBunts(void *arg0, int arg1) { SeasonStats_AddSacrificeBunts((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddSacrificeBunts(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 5); p->a = Math_LimitTop(p->a + arg1, 999); }

void SeasonStats_AddHitByPitch(unsigned int *arg0, int arg1);
void Player_AddSeasonHitByPitch(void *arg0, int arg1) { SeasonStats_AddHitByPitch((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddHitByPitch(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 4); p->a = Math_LimitTop(p->a + arg1, 999); }

void SeasonStats_AddIntentionalWalks(unsigned int *arg0, int arg1);
void SeasonStats_AddDoublePlays(unsigned int *arg0, int arg1);
void SeasonStats_AddPlateAppearances(unsigned int *arg0, int arg1);
void SeasonStats_AddPitchesSeen(unsigned int *arg0, int arg1);
void Player_AddSeasonIntentionalWalks(void *arg0, int arg1) { SeasonStats_AddIntentionalWalks((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddIntentionalWalks(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 7); p->b = Math_LimitTop(p->b + arg1, 999); }

void Player_AddSeasonDoublePlays(void *arg0, int arg1) { SeasonStats_AddDoublePlays((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddDoublePlays(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 5); p->b = Math_LimitTop(p->b + arg1, 999); }

void Player_AddSeasonPlateAppearances(void *arg0, int arg1) { SeasonStats_AddPlateAppearances((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddPlateAppearances(unsigned int *arg0, int arg1) { struct { unsigned int a:14; unsigned int b:18; } *p = (void *)(arg0 + 6); p->a = Math_LimitTop(p->a + arg1, 9999); }

void Player_AddSeasonPitchesSeen(void *arg0, int arg1) { SeasonStats_AddPitchesSeen((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddPitchesSeen(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:14; unsigned int c:8; } *p = (void *)(arg0 + 4); p->b = Math_LimitTop(p->b + arg1, 9999); }

void SeasonStats_AddGrounders(unsigned int *arg0, int arg1);
void SeasonStats_AddFlies(unsigned int *arg0, int arg1);
void Player_AddSeasonGrounders(void *arg0, int arg1) { SeasonStats_AddGrounders((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddGrounders(unsigned int *arg0, int arg1) { struct { unsigned int a:14; unsigned int b:10; unsigned int c:8; } *p = (void *)(arg0 + 6); p->b = Math_LimitTop(p->b + arg1, 999); }

void Player_AddSeasonFlies(void *arg0, int arg1) { SeasonStats_AddFlies((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddFlies(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 7); p->a = Math_LimitTop(p->a + arg1, 999); }

void SeasonStats_AddAtBatsWithScoringRunners(unsigned int *, int);
void fn_1_5A9F74(unsigned int *, int);
void Player_AddSeasonAtBatsWithScoringRunners(void *arg0, int arg1) { SeasonStats_AddAtBatsWithScoringRunners((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddAtBatsWithScoringRunners(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 8); p->a = Math_LimitTop(p->a + arg1, 999); }

void SeasonStats_AddHitsWithScoringRunners(unsigned int *arg0, int arg1);
void SeasonStats_AddDesignatedHitterStarts(unsigned int *arg0, int arg1);
void Player_AddSeasonHitsWithScoringRunners(void *arg0, int arg1) { SeasonStats_AddHitsWithScoringRunners((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddHitsWithScoringRunners(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 8); p->b = Math_LimitTop(p->b + arg1, 999); }

void fn_1_5A9F3C(void *arg0, int arg1) { fn_1_5A9F74((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void fn_1_5A9F74(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 9); p->a = Math_LimitTop(p->a + arg1, 999); }

void Player_AddSeasonDesignatedHitterStarts(void *arg0, int arg1) { SeasonStats_AddDesignatedHitterStarts((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddDesignatedHitterStarts(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 8); p->b = Math_LimitTop(p->b + arg1, 999); }

void SeasonStats_AddWinningHomeRuns(unsigned int *, int);
void SeasonStats_AddPinchHomeRuns(unsigned int *, int);
void Player_AddSeasonWinningHomeRuns(void *arg0, int arg1) {
    char *p = Player_GetSeasonStatsById();
    SeasonStats_AddWinningHomeRuns((unsigned int *)(p + 0x40), arg1);
}

void SeasonStats_AddWinningHomeRuns(unsigned int *arg0, int arg1) {
    struct { unsigned int a:17; unsigned int b:7; unsigned int c:8; } *p = (void *)(arg0 + 9);
    p->b = Math_LimitTop(p->b + arg1, 99);
}

void SeasonStats_AddGrandSlams(unsigned int *arg0, int arg1);
void SeasonStats_AddLeadOffHomeRuns(unsigned int *arg0, int arg1);
void Player_AddSeasonGrandSlams(void *arg0, int arg1) { SeasonStats_AddGrandSlams((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddGrandSlams(unsigned int *arg0, int arg1) {
    struct { unsigned int a:7; unsigned int b:25; } *p = (void *)(arg0 + 10);
    p->a = Math_LimitTop(p->a + arg1, 99);
}

void Player_AddSeasonPinchHomeRuns(void *arg0, int arg1) {
    char *p = Player_GetSeasonStatsById();
    SeasonStats_AddPinchHomeRuns((unsigned int *)(p + 0x40), arg1);
}

void SeasonStats_AddPinchHomeRuns(unsigned int *arg0, int arg1) { struct { unsigned int a:7; unsigned int b:7; unsigned int c:18; } *p = (void *)(arg0 + 10); p->b = Math_LimitTop(p->b + arg1, 99); }

void Player_AddSeasonLeadOffHomeRuns(void *arg0, int arg1) { SeasonStats_AddLeadOffHomeRuns((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddLeadOffHomeRuns(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:7; unsigned int c:5; } *p = (void *)(arg0 + 7); p->b = Math_LimitTop(p->b + arg1, 99); }

void SeasonStats_AddGameStreak(unsigned int *arg0, int arg1);
void SeasonStats_SetGameStreak(unsigned int *arg0, int arg1);
void Player_AddSeasonGameStreak(void *arg0, int arg1) { SeasonStats_AddGameStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddGameStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:14; unsigned int b:18; } *p = (void *)(arg0 + 15); p->a = Math_LimitTop(p->a + arg1, 9999); }

void Player_SetSeasonGameStreak(void *arg0, int arg1) { SeasonStats_SetGameStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetGameStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:14; unsigned int b:18; } *p = (void *)(arg0 + 15); p->a = Math_LimitTop(arg1, 9999); }

void SeasonStats_AddHittingStreak(unsigned int *arg0, int arg1);
void SeasonStats_SetHittingStreak(unsigned int *arg0, int arg1);
void Player_AddSeasonHittingStreak(void *arg0, int arg1) { SeasonStats_AddHittingStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddHittingStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 13); p->a = Math_LimitTop(p->a + arg1, 999); }

void Player_SetSeasonHittingStreak(void *arg0, int arg1) { SeasonStats_SetHittingStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetHittingStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 13); p->a = Math_LimitTop(arg1, 999); }

void SeasonStats_SetLongestHittingStreak(unsigned int *arg0, int arg1);
void SeasonStats_AddOnBaseStreak(unsigned int *arg0, int arg1);
void Player_SetSeasonLongestHittingStreak(void *arg0, int arg1) { SeasonStats_SetLongestHittingStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLongestHittingStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 13); p->b = Math_LimitTop(arg1, 999); }

void SeasonStats_SetHitlessRun(unsigned int *arg0, int arg1);
void SeasonStats_SetLongestHitlessRun(unsigned int *arg0, int arg1);
void Player_SetSeasonHitlessRun(void *arg0, int arg1) { SeasonStats_SetHitlessRun((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetHitlessRun(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 14); p->b = Math_LimitTop(arg1, 999); }

void Player_SetSeasonLongestHitlessRun(void *arg0, int arg1) { SeasonStats_SetLongestHitlessRun((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLongestHitlessRun(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 14); p->b = Math_LimitTop(arg1, 999); }

void Player_AddSeasonOnBaseStreak(void *arg0, int arg1) { SeasonStats_AddOnBaseStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddOnBaseStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 13); p->b = Math_LimitTop(p->b + arg1, 999); }

void Player_SetSeasonOnBaseStreak(void *arg0, int arg1) { SeasonStats_SetOnBaseStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetOnBaseStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 13); p->b = Math_LimitTop(arg1, 999); }

void Player_SetSeasonLongestOnBaseStreak(void *arg0, int arg1) { SeasonStats_SetLongestOnBaseStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLongestOnBaseStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 14); p->a = Math_LimitTop(arg1, 999); }

void Player_AddSeasonWins(s32 arg0, s32 arg1) {
    SeasonPitching_AddWins(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddWins(void *arg0, long arg1) {
    struct { unsigned int a:10; unsigned int b:22; } *p = arg0;
    p->a = Math_LimitTop(p->a + arg1, 999);
}

extern void SeasonPitching_AddLosses(void*, s32);
void Player_AddSeasonLosses(s32 arg0, s32 arg1) {
    SeasonPitching_AddLosses(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddLosses(void *arg0, long arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = arg0;
    p->b = Math_LimitTop(p->b + arg1, 999);
}

extern void SeasonPitching_AddGames(void*, s32);
void Player_AddSeasonPitchingGames(s32 arg0, s32 arg1) {
    SeasonPitching_AddGames(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddGames(void *arg0, long arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = arg0; p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddStarts(void*, s32);
void Player_AddSeasonStarts(s32 arg0, s32 arg1) {
    SeasonPitching_AddStarts(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddStarts(void *arg0, long arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((unsigned int *)arg0 + 1); p->a = Math_LimitTop(p->a + arg1, 999); }

extern void SeasonPitching_AddCompleteGames(void*, s32);
void Player_AddSeasonCompleteGames(s32 arg0, s32 arg1) {
    SeasonPitching_AddCompleteGames(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddCompleteGames(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 1); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddShutouts(void*, s32);
void Player_AddSeasonShutouts(s32 arg0, s32 arg1) {
    SeasonPitching_AddShutouts(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddShutouts(void *arg0, s32 arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)((u32 *)arg0 + 1); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddSaves(void*, s32);
void Player_AddSeasonSaves(s32 arg0, s32 arg1) {
    SeasonPitching_AddSaves(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddSaves(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((u32 *)arg0 + 2); p->a = Math_LimitTop(p->a + arg1, 999); }

extern void SeasonPitching_AddSaveChances(void*, s32);
void Player_AddSeasonSaveChances(s32 arg0, s32 arg1) {
    SeasonPitching_AddSaveChances(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddSaveChances(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 2); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddOuts(void*, s32);
void Player_AddSeasonOuts(s32 arg0, s32 arg1) {
    SeasonPitching_AddOuts(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddOuts(void *arg0, s32 arg1) { struct { unsigned int a:17; unsigned int b:15; } *p = (void *)((u32 *)arg0 + 3); p->a = Math_LimitTop(p->a + arg1, 29997); }

extern void SeasonPitching_AddHits(void*, s32);
void Player_AddSeasonHitsAllowed(s32 arg0, s32 arg1) {
    SeasonPitching_AddHits(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddHits(void *arg0, s32 arg1) { struct { unsigned int a:17; unsigned int b:10; unsigned int c:5; } *p = (void *)((u32 *)arg0 + 3); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddRuns(void*, s32);
void Player_AddSeasonRunsAllowed(s32 arg0, s32 arg1) {
    SeasonPitching_AddRuns(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddRuns(void *arg0, s32 arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)((u32 *)arg0 + 7); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddEarnedRuns(void*, s32);
void Player_AddSeasonEarnedRuns(s32 arg0, s32 arg1) {
    SeasonPitching_AddEarnedRuns(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddEarnedRuns(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 4); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddHomeRuns(void*, s32);
void Player_AddSeasonHomeRunsAllowed(s32 arg0, s32 arg1) {
    SeasonPitching_AddHomeRuns(Player_GetSeasonStatsById(), arg1);
}

int Math_LimitTop(int, int);
void SeasonPitching_AddHomeRuns(void *arg0, long arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((unsigned int *)arg0 + 7); p->a = Math_LimitTop(p->a + arg1, 999); }

extern void SeasonPitching_AddHitBatters(void*, s32);
void Player_AddSeasonHitBatters(s32 arg0, s32 arg1) {
    SeasonPitching_AddHitBatters(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddHitBatters(void *arg0, long arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((unsigned int *)arg0 + 8); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddWalks(void*, s32);
void Player_AddSeasonWalksAllowed(s32 arg0, s32 arg1) {
    SeasonPitching_AddWalks(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddWalks(void *arg0, long arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)((unsigned int *)arg0 + 4); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddStrikeouts(void*, s32);
void Player_AddSeasonStrikeouts(s32 arg0, s32 arg1) {
    SeasonPitching_AddStrikeouts(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddStrikeouts(void *arg0, long arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((unsigned int *)arg0 + 6); p->a = Math_LimitTop(p->a + arg1, 999); }

extern void SeasonPitching_AddTotalBases(void*, s32);
void Player_AddSeasonTotalBasesAllowed(s32 arg0, s32 arg1) {
    SeasonPitching_AddTotalBases(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddTotalBases(void *arg0, long arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((unsigned int *)arg0 + 9); p->a = Math_LimitTop(p->a + arg1, 999); }

extern void SeasonPitching_AddWildPitches(void*, s32);
void Player_AddSeasonWildPitches(s32 arg0, s32 arg1) {
    SeasonPitching_AddWildPitches(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddWildPitches(void *arg0, long arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)((unsigned int *)arg0 + 8); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddStealsAllowed(void*, s32);
void Player_AddSeasonStealsAllowed(s32 arg0, s32 arg1) {
    SeasonPitching_AddStealsAllowed(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddStealsAllowed(void *arg0, long arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)((unsigned int *)arg0 + 6); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddRunnersCaught(void*, s32);
void Player_AddSeasonRunnersCaught(s32 arg0, s32 arg1) {
    SeasonPitching_AddRunnersCaught(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddRunnersCaught(void *arg0, long arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((unsigned int *)arg0 + 5); p->a = Math_LimitTop(p->a + arg1, 999); }

extern void SeasonPitching_AddPickoffs(void*, s32);
void Player_AddSeasonPickoffs(s32 arg0, s32 arg1) {
    SeasonPitching_AddPickoffs(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddPickoffs(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 7); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddGrounders(void*, s32);
void Player_AddSeasonPitchingGrounders(s32 arg0, s32 arg1) {
    SeasonPitching_AddGrounders(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddGrounders(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 5); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddFlies(void*, s32);
void Player_AddSeasonPitchingFlies(s32 arg0, s32 arg1) {
    SeasonPitching_AddFlies(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddFlies(void *arg0, s32 arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)((u32 *)arg0 + 5); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddBatters(void*, s32);
void Player_AddSeasonBattersFaced(s32 arg0, s32 arg1) {
    SeasonPitching_AddBatters(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddBatters(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:14; unsigned int c:8; } *p = (void *)((u32 *)arg0 + 9); p->b = Math_LimitTop(p->b + arg1, 9999); }

extern void SeasonPitching_AddAtBats(void*, s32);
void Player_AddSeasonAtBatsAgainst(s32 arg0, s32 arg1) {
    SeasonPitching_AddAtBats(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddAtBats(void *arg0, s32 arg1) { struct { unsigned int a:14; unsigned int b:18; } *p = (void *)((u32 *)arg0 + 10); p->a = Math_LimitTop(p->a + arg1, 9999); }

extern void SeasonPitching_AddPitches(void*, s32);
void Player_AddSeasonPitches(s32 arg0, s32 arg1) {
    SeasonPitching_AddPitches(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddPitches(void *arg0, s32 arg1) { struct { unsigned int a:14; unsigned int b:14; unsigned int c:4; } *p = (void *)((u32 *)arg0 + 10); p->b = Math_LimitTop(p->b + arg1, 9999); }

extern void SeasonPitching_AddHolds(void*, s32);
void Player_AddSeasonHolds(s32 arg0, s32 arg1) {
    SeasonPitching_AddHolds(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddHolds(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 6); p->b = Math_LimitTop(p->b + arg1, 999); }

extern void SeasonPitching_AddGamesFinished(void*, s32);
void Player_AddSeasonGamesFinished(s32 arg0, s32 arg1) {
    SeasonPitching_AddGamesFinished(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddGamesFinished(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((u32 *)arg0 + 4); p->a = Math_LimitTop(p->a + arg1, 999); }

extern void SeasonPitching_AddQualityStarts(void*, s32);
void Player_AddSeasonQualityStarts(s32 arg0, s32 arg1) {
    SeasonPitching_AddQualityStarts(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddQualityStarts(void *arg0, s32 arg1) {
    struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((unsigned int *)arg0 + 8);
    p->a = Math_LimitTop(p->a + arg1, 999);
}

extern void SeasonPitching_SetOutRun(void*, s32);
void Player_SetSeasonOutRun(s32 arg0, s32 arg1) {
    SeasonPitching_SetOutRun(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_SetOutRun(void *arg0, s32 arg1) {
    struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)((unsigned int *)arg0 + 11);
    p->b = Math_LimitTop(arg1, 999);
}

extern void SeasonPitching_SetLongestOutRun(void*, s32);
void Player_SetSeasonLongestOutRun(s32 arg0, s32 arg1) {
    SeasonPitching_SetLongestOutRun(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_SetLongestOutRun(void *arg0, s32 arg1) {
    struct { unsigned int b:10; unsigned int c:22; } *p = (void *)((unsigned int *)arg0 + 12);
    p->b = Math_LimitTop(arg1, 999);
}

extern void SeasonPitching_AddSaveStreak(void*, s32);
void Player_AddSeasonSaveStreak(s32 arg0, s32 arg1) {
    SeasonPitching_AddSaveStreak(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_AddSaveStreak(void *arg0, s32 arg1) {
    struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((unsigned int *)arg0 + 11);
    p->a = Math_LimitTop(p->a + arg1, 999);
}

extern void SeasonPitching_SetSaveStreak(void*, s32);
void Player_SetSeasonSaveStreak(s32 arg0, s32 arg1) {
    SeasonPitching_SetSaveStreak(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_SetSaveStreak(void *arg0, s32 arg1) { struct { unsigned int b:10; unsigned int c:22; } *p = (void *)((u32 *)arg0 + 11); p->b = Math_LimitTop(arg1, 999); }

extern void SeasonPitching_SetLongestSaveStreak(void*, s32);
void Player_SetSeasonLongestSaveStreak(s32 arg0, s32 arg1) {
    SeasonPitching_SetLongestSaveStreak(Player_GetSeasonStatsById(), arg1);
}

void SeasonPitching_SetLongestSaveStreak(void *arg0, s32 arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 11); p->b = Math_LimitTop(arg1, 999); }

unsigned int Player_AddSeasonFieldingGames(void *arg0, int arg1) {
    void* Player_GetSeasonStatsById(void);
    unsigned int SeasonFielding_AddGames(unsigned int* arg0, int arg1);
    return SeasonFielding_AddGames((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}

unsigned int SeasonFielding_AddGames(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)arg0; p->a = Math_LimitTop(p->a + arg1, 999); }

unsigned int Player_AddSeasonOutsInField(void *arg0, int arg1) {
    void* Player_GetSeasonStatsById(void);
    unsigned int SeasonFielding_AddOuts(unsigned int* arg0, int arg1);
    return SeasonFielding_AddOuts((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}

unsigned int SeasonFielding_AddOuts(unsigned int *arg0, int arg1) { struct { unsigned int a:17; unsigned int b:15; } *p = (void *)(arg0 + 3); p->a = Math_LimitTop(p->a + arg1, 29997); }

unsigned int Player_AddSeasonFieldStarts(void *arg0, int arg1) {
    void* Player_GetSeasonStatsById(void);
    unsigned int SeasonFielding_AddStarts(unsigned int* arg0, int arg1);
    return SeasonFielding_AddStarts((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}

unsigned int SeasonFielding_AddStarts(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(p->b + arg1, 999); }

unsigned int Player_AddSeasonPutouts(void *arg0, int arg1) {
    void* Player_GetSeasonStatsById(void);
    unsigned int SeasonFielding_AddPutouts(unsigned int* arg0, int arg1);
    return SeasonFielding_AddPutouts((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}

unsigned int SeasonFielding_AddPutouts(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(p->b + arg1, 999); }

unsigned int Player_AddSeasonAssists(void *arg0, int arg1) {
    void* Player_GetSeasonStatsById(void);
    unsigned int SeasonFielding_AddAssists(unsigned int* arg0, int arg1);
    return SeasonFielding_AddAssists((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}

unsigned int SeasonFielding_AddAssists(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(p->b + arg1, 999); }

unsigned int Player_AddSeasonErrors(void *arg0, int arg1) {
    void* Player_GetSeasonStatsById(void);
    unsigned int SeasonFielding_AddErrors(unsigned int* arg0, int arg1);
    return SeasonFielding_AddErrors((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}

unsigned int SeasonFielding_AddErrors(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)arg0; p->b = Math_LimitTop(p->b + arg1, 999); }

extern int Math_LimitTop(int, int);
extern void *Player_GetSeasonStatsById(void);
extern void SeasonFielding_AddGamesAtPosition(void *, u32, s32);
extern void TeamRecord_AddHomeWin(void *);
extern void TeamRecord_AddRoadLoss(void *);
extern void TeamRecord_AddRoadWin(void *);
extern void TeamRecord_AddHomeLoss(void *);
void Player_AddSeasonGamesAtPosition(void *arg0, u32 arg1, s32 arg2) { SeasonFielding_AddGamesAtPosition((char *)Player_GetSeasonStatsById() + 0x84, arg1, arg2); }

void SeasonFielding_AddGamesAtPosition(void *arg0, u32 arg1, s32 arg2) {
    struct {
        u32 pad[4];
        u32 unk10_0 : 10;
        u32 unk10_10 : 10;
        u32 unk10_20 : 10;
        u32 unk10_30 : 2;
        u32 unk14_0 : 10;
        u32 unk14_10 : 10;
        u32 unk14_20 : 10;
        u32 unk14_30 : 2;
        u32 unk18_0 : 10;
        u32 unk18_10 : 22;
    } *p = arg0;

    switch (arg1) {
    case 0:
        break;
    case 1:
        p->unk10_20 = Math_LimitTop(p->unk10_20 + arg2, 999);
        break;
    case 2:
        p->unk10_0 = Math_LimitTop(p->unk10_0 + arg2, 999);
        break;
    case 3:
        p->unk10_10 = Math_LimitTop(p->unk10_10 + arg2, 999);
        break;
    case 4:
        p->unk14_0 = Math_LimitTop(p->unk14_0 + arg2, 999);
        break;
    case 5:
        p->unk14_10 = Math_LimitTop(p->unk14_10 + arg2, 999);
        break;
    case 6:
        p->unk14_20 = Math_LimitTop(p->unk14_20 + arg2, 999);
        break;
    case 7:
    case 8:
    case 9:
        p->unk18_0 = Math_LimitTop(p->unk18_0 + arg2, 999);
        break;
    }
}

unsigned int Player_AddSeasonFieldingDoublePlays(void *arg0, int arg1) {
    void* Player_GetSeasonStatsById(void);
    unsigned int SeasonFielding_AddDoublePlays(unsigned int* arg0, int arg1);
    return SeasonFielding_AddDoublePlays((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}

unsigned int SeasonFielding_AddDoublePlays(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(p->b + arg1, 999); }

unsigned int Player_AddSeasonPassedBalls(void *arg0, int arg1) {
    void* Player_GetSeasonStatsById(void);
    unsigned int SeasonFielding_AddPassedBalls(unsigned int* arg0, int arg1);
    return SeasonFielding_AddPassedBalls((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}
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
void TeamRecord_StoreMatch(u8 *arg0, u8 *arg1, void *arg2) {
    void TeamRecord_AddHomeRoadResult(int arg0, void *arg1, void *arg2);
    s32 a;
    s32 b;
    if (!G(ModeMatch_HasWinner)(M())) return;
    a = ((s32 (*)(u8 *))MatchTeam_GetSeasonTeam)(arg0);
    if (a == 0x2C) return;
    b = ((s32 (*)(u8 *))MatchTeam_GetSeasonTeam)(arg1);
    if (b == 0x2C) return;
    V(TeamRecord_GetGamesPlayed)(a);
    V(TeamRecord_GetGamesPlayed)(b);
    V(TeamRecord_AddWin)(a);
    V(TeamRecord_ExtendWinStreak)(a);
    V(TeamRecord_UpdateLongestWinStreak)(a);
    V(TeamRecord_AddLoss)(b);
    V(TeamRecord_ExtendLossStreak)(b);
    V(TeamRecord_UpdateLongestLossStreak)(b);
    ((void (*)(void *, s32, s32))TeamRecord_AddHomeRoadResult)(arg2, a, b);
    if (a == G(Match_GetFirstScoringTeam)(M())) V(TeamRecord_AddScoredFirstWin)(a);
    if (a == G(Match_GetGoAheadTeam)(M())) V(TeamRecord_AddComebackWin)(a);
    if (b == G(Match_GetOvertakenTeam)(M())) V(TeamRecord_AddComebackLoss)(b);
    if (G(Match_IsWalkOff)(M())) {
        V(TeamRecord_AddWalkOffWin)(a);
        V(TeamRecord_AddWalkOffLoss)(b);
    }
    if (arg1[0x803] == 0) V(TeamRecord_AddShutoutWin)(a);
    if (arg0[0x803] - arg1[0x803] == 1) {
        V(TeamRecord_AddOneRunWin)(a);
        V(TeamRecord_AddOneRunLoss)(b);
    }
    if (G(Match_IsExtraInnings)(M())) {
        V(TeamRecord_AddExtraInningWin)(a);
        V(TeamRecord_AddExtraInningLoss)(b);
    }
    V(TeamRecord_LogWin)(a);
    V(TeamRecord_LogLoss)(b);
}
#pragma use_lmw_stmw reset
#undef V
#undef G
#undef M


unsigned int SeasonFielding_AddPassedBalls(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 2); p->a = Math_LimitTop(p->a + arg1, 999); }

void TeamRecord_AddHomeRoadResult(int arg0, void *arg1, void *arg2) {
    if (arg0 == 0) {
        TeamRecord_AddHomeWin(arg1);
        TeamRecord_AddRoadLoss(arg2);
    } else if (arg0 == 1) {
        TeamRecord_AddRoadWin(arg1);
        TeamRecord_AddHomeLoss(arg2);
    }
}

void SeasonStats_LoadRegular(u8 *arg0) {
    u16 v;
    u32 i;
    if ((s32)MatchTeam_GetSeasonTeam(arg0) != 0x2C) {
        for (i = 0; i < 40; i++) {
            v = *(u16 *)(arg0 + 0xF8);
            if (v != 0) {
                SeasonStats_FillBattingLine(v, *(s32 *)(arg0 + 0x114));
                SeasonStats_FillPitchingLine(v, *(s32 *)(arg0 + 0x118));
            }
            arg0 += 0x2C;
        }
    }
}

void Match_LoadRunStreaks(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        MatchTeam_LoadRunStreaks(gMatch + i * 0x89C + 0x6D8);
    }
}

typedef struct { u8 p0[0xC]; void *obj; u8 p1[4]; u8 *a, *b, *c, *d; u8 p2[8]; } E5ABFA4;
void MatchTeam_LoadRunStreaks(u8 *arg0) {
    E5ABFA4 *e = (E5ABFA4 *)(arg0 + 0xf8);
    u32 i;
    for (i = 0; i < 40; i++, e++) {
        u8 *a;
        u8 *c;
        u8 *b;
        u8 *d;
        if (!Player_IsUsed(e->obj)) continue;
        c = e->c;
        a = e->a;
        b = e->b;
        d = e->d;
        if (c == 0 || d == 0) continue;
        *(u16 *)(a + 0x3a) = *(u16 *)(c + 0x4e);
        *(u16 *)(a + 0x3c) = *(u16 *)(c + 0x50);
        *(u16 *)(b + 0x26) = *(u16 *)(d + 0x24);
        *(u16 *)(b + 0x28) = *(u16 *)(d + 0x26);
    }
}

void SeasonStats_FillBattingLine(u16 arg0, s32 arg1) {
    u8 *stats = (u8 *)arg1;
    *(u16 *)(stats + 0x0) = Player_GetSeasonPlateAppearances(arg0);
    *(u16 *)(stats + 0x2) = Player_GetSeasonHits(arg0);
    *(u16 *)(stats + 0x4) = Player_GetSeasonDoubles(arg0);
    *(u16 *)(stats + 0x6) = Player_GetSeasonTriples(arg0);
    *(u16 *)(stats + 0x8) = Player_GetSeasonHomeRuns((void *)arg0);
    *(u16 *)(stats + 0xA) = Player_GetSeasonRunsBattedIn((void *)arg0);
    *(u16 *)(stats + 0xE) = Player_GetSeasonSacrificeBunts(arg0);
    *(u16 *)(stats + 0x10) = Player_GetSeasonSacrificeFlies(arg0);
    *(u16 *)(stats + 0x12) = Player_GetSeasonWalks(arg0);
    *(u16 *)(stats + 0x14) = Player_GetSeasonHitByPitch(arg0);
    *(u16 *)(stats + 0x16) = Player_GetSeasonBatterStrikeouts(arg0);
    *(u16 *)(stats + 0x18) = Player_GetSeasonSteals(arg0);
    *(u16 *)(stats + 0x1C) = fn_1_1919F0(arg0);
    *(u16 *)(stats + 0x1E) = Player_GetSeasonDoublePlays(arg0);
    *(u16 *)(stats + 0x2A) = Player_GetSeasonSteals(arg0) + Player_GetSeasonCaughtStealing(arg0);
    *(u16 *)(stats + 0x3C) = fn_1_5AC2B8(arg0);
    *(u16 *)(stats + 0x3E) = fn_1_5AC2EC(arg0);
    *(u16 *)(stats + 0x4E) = Player_GetSeasonHitlessRun(arg0);
    *(u16 *)(stats + 0x50) = Player_GetSeasonLongestHitlessRun(arg0);
    stats[0x25] = Player_GetSeasonGrandSlams(arg0);
    stats[0x28] = Player_GetSeasonPinchHomeRuns(arg0);
}

unsigned int SeasonStats_GetPlateAppearances(unsigned int* arg0);
unsigned int Player_GetSeasonPlateAppearances(u16 id) { return SeasonStats_GetPlateAppearances((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetSacrificeFlies(unsigned int* arg0);
unsigned int Player_GetSeasonSacrificeFlies(u16 id) { return SeasonStats_GetSacrificeFlies((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int fn_1_BE5D4(unsigned int* arg0);
unsigned int Player_GetSeasonWalks(u16 id) { return fn_1_BE5D4((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int fn_1_BE5E0(unsigned int* arg0);
unsigned int Player_GetSeasonHitByPitch(u16 id) { return fn_1_BE5E0((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetStrikeouts(unsigned int* arg0);
unsigned int Player_GetSeasonBatterStrikeouts(u16 id) { return SeasonStats_GetStrikeouts((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetStrikeouts(unsigned int *p) { return (p[3] >> 12) & 0x3FF; }

unsigned int SeasonStats_GetDoublePlays(unsigned int* arg0);
unsigned int Player_GetSeasonDoublePlays(u16 id) { return SeasonStats_GetDoublePlays((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetDoublePlays(unsigned int *p) { return (p[5] >> 12) & 0x3FF; }

unsigned int SeasonStats_GetCaughtStealing(unsigned int* arg0);
unsigned int Player_GetSeasonCaughtStealing(u16 id) { return SeasonStats_GetCaughtStealing((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetCaughtStealing(unsigned int *p) { return p[3] >> 22; }

unsigned int fn_1_5AC2B8(u16 id) { return fn_1_5AC2E0((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84)); }

unsigned int fn_1_5AC314(unsigned int* arg0);
unsigned int fn_1_5AC2E0(unsigned int* arg0);
unsigned int fn_1_5AC2E0(unsigned int* arg0) {
    return (arg0[0] >> 2) & 0x3FF;
}

unsigned int fn_1_5AC2EC(u16 id) { return fn_1_5AC314((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84)); }

unsigned int fn_1_5AC314(unsigned int* arg0);
unsigned int fn_1_5AC314(unsigned int* arg0) {
    return arg0[1] >> 22;
}

void SeasonStats_FillPitchingLine(u16 arg0, s32 arg1) {
    u16 *stats = (u16 *)arg1;
    stats[0x0 / 2] = Player_GetSeasonOuts(arg0);
    stats[0x2 / 2] = Player_GetSeasonStrikeouts(arg0);
    stats[0x4 / 2] = Player_GetSeasonWins(arg0);
    stats[0x6 / 2] = Player_GetSeasonLosses(arg0);
    stats[0x8 / 2] = Player_GetSeasonSaves(arg0);
    stats[0xA / 2] = fn_1_5904A4(arg0);
    stats[0xC / 2] = fn_1_590500(arg0);
    stats[0xE / 2] = Player_GetSeasonWalksAllowed(arg0);
    stats[0x10 / 2] = Player_GetSeasonHitBatters(arg0);
    stats[0x12 / 2] = Player_GetSeasonPitchingGames(arg0);
    stats[0x14 / 2] = Player_GetSeasonEarnedRuns(arg0);
    stats[0x16 / 2] = Player_GetSeasonRunsAllowed(arg0);
    stats[0x18 / 2] = fn_1_59031C(arg0);
    stats[0x1A / 2] = Player_GetSeasonHitsAllowed(arg0);
    stats[0x1C / 2] = Player_GetSeasonHomeRunsAllowed(arg0);
    stats[0x1E / 2] = Player_GetSeasonWildPitches(arg0);
    stats[0x20 / 2] = Player_GetSeasonBattersFaced(arg0);
    stats[0x24 / 2] = Player_GetSeasonOutRun(arg0);
    stats[0x26 / 2] = Player_GetSeasonLongestOutRun(arg0);
    stats[0x28 / 2] = Player_GetFatigue(arg0, 1);
}

unsigned int Player_GetSeasonWalksAllowed(u16 id) { return SeasonPitching_GetWalks(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetWalks(void *arg0) { return ((Unk5AD_Flags *)((u32 *)arg0 + 4))->b; }

extern unsigned int SeasonPitching_GetHitBatters(void*);
unsigned int Player_GetSeasonHitBatters(u16 id) { return SeasonPitching_GetHitBatters(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetHitBatters(void *arg0) { return ((Unk5AD_Pair *)((u32 *)arg0 + 8))->b; }

extern unsigned int SeasonPitching_GetEarnedRuns(void*);
unsigned int Player_GetSeasonEarnedRuns(u16 id) { return SeasonPitching_GetEarnedRuns(Player_GetSeasonStatsById()); }

extern unsigned int SeasonPitching_GetRuns(void*);
unsigned int Player_GetSeasonRunsAllowed(u16 id) { return SeasonPitching_GetRuns(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetRuns(void *arg0) { return ((Unk5AD_Flags *)((u32 *)arg0 + 7))->b; }

extern u32 SeasonPitching_GetHits(void*);
unsigned int Player_GetSeasonHitsAllowed(u16 id) { return SeasonPitching_GetHits(Player_GetSeasonStatsById()); }

u32 SeasonPitching_GetHits(void *arg0) {
    return ((struct { u32 a : 17; u32 b : 10; u32 c : 5; } *)((u8 *)arg0 + 0xc))->b;
}

unsigned int SeasonPitching_GetHomeRuns(unsigned int* arg0);
unsigned int Player_GetSeasonHomeRunsAllowed(u16 id) { return SeasonPitching_GetHomeRuns(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetHomeRuns(unsigned int* arg0) {
    return arg0[7] >> 22;
}

unsigned int SeasonPitching_GetWildPitches(unsigned int* arg0);
unsigned int Player_GetSeasonWildPitches(u16 id) { return SeasonPitching_GetWildPitches(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetWildPitches(unsigned int* arg0) {
    return (arg0[8] >> 2) & 0x3FF;
}

unsigned int SeasonPitching_GetBatters(unsigned int* arg0);
unsigned int Player_GetSeasonBattersFaced(u16 id) { return SeasonPitching_GetBatters(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetBatters(unsigned int* arg0) {
    return (arg0[9] >> 8) & 0x3FFF;
}

extern void PackedPlayer_SetRunsBattedIn(void*, int);
extern void PackedPlayer_SetHomeRuns(void*, int);
extern void PackedPlayer_SetBattingAverage(void*, int);
extern void PackedPlayer_SetEarnedRunAverage(void*, int);
void PackedPlayer_ClearSeasonFigures(void* arg0) {
    if (arg0) {
        PackedPlayer_SetRunsBattedIn(arg0, 0);
        PackedPlayer_SetHomeRuns(arg0, 0);
        PackedPlayer_SetBattingAverage(arg0, 0);
        PackedPlayer_SetEarnedRunAverage(arg0, 0x3FFF);
    }
}

void Player_CopySeasonFiguresToTable(void *arg0) {
    void *p;
    if (arg0 != 0 && (p = PlayerTable_GetById(arg0)) != 0) {
        PackedPlayer_SetRunsBattedIn(p, (u16)Player_GetSeasonRunsBattedIn(arg0));
        PackedPlayer_SetHomeRuns(p, (u16)Player_GetSeasonHomeRuns(arg0));
        PackedPlayer_SetBattingAverage(p, (u16)Player_GetSeasonAverage(arg0));
        PackedPlayer_SetEarnedRunAverage(p, (u16)Player_GetSeasonEra(arg0));
    }
}

s32 StatKindEntry_IsSeasonQualified(s32 (**arg0)(void *), s32 arg1, void *arg2);
s32 StatKindEntry_IsCareerQualified(s32 (**arg0)(void *), s32 arg1, void *arg2);
s32 StatKindEntry_IsLastSeasonQualified(s32 (**arg0)(void *), s32 arg1, void *arg2);
void* StatKind_GetEntry();
extern u8 StatKindEntry_IsLowerBetter(void*, int);
void StatKind_IsLowerBetter(int arg0) { StatKindEntry_IsLowerBetter(StatKind_GetEntry(), arg0); }

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
s32 Match_IsSeasonOrLifeMode(void) {
    s32 ret = 0;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        ret = 1;
    }
    return ret;
}

#pragma dont_inline on
s32 StatKind_IsQualified(s32 arg0, s32 arg1, void *arg2) {
    if (Match_IsSeasonOrLifeMode() == 0 && (u32)(arg1 - 0x54) <= 0x16) {
        return 0;
    }
    if (arg0 == 0) {
        return StatKindEntry_IsSeasonQualified(StatKind_GetEntry(arg1), arg1, arg2);
    }
    if (arg0 == 1) {
        return StatKindEntry_IsCareerQualified(StatKind_GetEntry(arg1), arg1, arg2);
    }
    if (arg0 == 2) {
        return StatKindEntry_IsLastSeasonQualified(StatKind_GetEntry(arg1), arg1, arg2);
    }
    return arg0 == 3;
}
s32 Match_IsSeasonOrLifeMode(void);
void *StatKind_GetEntry();
s32 StatKindEntry_GetSeasonValue(s32 (**arg0)(void *), s32 arg1, void *arg2);
s32 StatKindEntry_GetCareerValue(void **arg0, s32 arg1, void *arg2);
#pragma dont_inline on
s32 StatKind_GetSeasonValue(s32 arg0, void *arg1) {
    if (Match_IsSeasonOrLifeMode() == 0 && (u32)(arg0 - 0x54) <= 0x16) {
        return 0;
    }
    return StatKindEntry_GetSeasonValue(StatKind_GetEntry(arg0), arg0, arg1);
}

s32 StatKind_GetCareerValue(s32 arg0, void *arg1) {
    if (Match_IsSeasonOrLifeMode() != 0) {
        return StatKindEntry_GetCareerValue(StatKind_GetEntry(arg0), arg0, arg1);
    }
    return 0;
}

s32 StatKindEntry_GetLastSeasonValue(void **arg0, s32 arg1, void *arg2);
s32 StatKind_GetLastSeasonValue(s32 arg0, void *arg1) {
    if (Match_IsSeasonOrLifeMode() != 0) {
        return StatKindEntry_GetLastSeasonValue(StatKind_GetEntry(arg0), arg0, arg1);
    }
    return 0;
}

int Player_IsCareerBattingQualified(void *arg0) {
    return StatKind_GetCareerValue(0x15, arg0) >= 4000;
}

int Player_IsCareerPitchingQualified(void *arg0) {
    return StatKind_GetCareerValue(0x2a, arg0) / 3 >= 2000;
}

int Player_IsCareerWinRateQualified(void *arg0) {
    s32 a = StatKind_GetCareerValue(0x22, arg0);
    s32 b = StatKind_GetCareerValue(0x21, arg0);
    return (b + a) >= 200;
}

int Player_IsLastSeasonBattingQualified(void *arg0) {
    return StatKind_GetLastSeasonValue(0x15, arg0) >= 502;
}

int Player_IsLastSeasonPitchingQualified(void *arg0) {
    return StatKind_GetLastSeasonValue(0x2a, arg0) / 3 >= 162;
}

unsigned int Player_GetTeamGamesPlayed(void* arg0);
int Player_IsLastSeasonWinRateQualified(void *arg0) {
    return (StatKind_GetLastSeasonValue(0x21, arg0) + StatKind_GetLastSeasonValue(0x22, arg0)) >= 15;
}

int Player_IsSeasonWinRateQualified(void *arg0) {
    return (StatKind_GetSeasonValue(0x21, arg0) + StatKind_GetSeasonValue(0x22, arg0)) >= 15;
}

int Player_IsSeasonBattingQualified(void *arg0) {
    u8 v = Player_GetTeamGamesPlayed(arg0);
    if (v) {
        return (u32)StatKind_GetSeasonValue(0x15, arg0) >= (u32)(v * 31 / 10);
    }
    return 0;
}

int Player_IsMonthBattingQualified(void *arg0) {
    u32 v = Player_GetTeamMonthGames(arg0);
    return (u32)MonthStats_GetPlateAppearances(arg0) >= (u32)(v * 31 / 10);
}

int Player_IsWeekBattingQualified(void *arg0) {
    u32 v = Player_GetTeamWeekGames(arg0);
    return (u32)WeekStats_GetPlateAppearances(arg0) >= (u32)(v * 31 / 10);
}

int Player_IsSeasonPitchingQualified(void *arg0) {
    u8 v = Player_GetTeamGamesPlayed(arg0);
    u32 a = StatKind_GetSeasonValue(0x2A, arg0);
    if (a != 0 && StatKind_GetSeasonValue(0x24, arg0) != 0) {
        return (a / 3) >= v;
    }
    return 0;
}

int MonthStats_GetGames(void *);
int MonthStats_GetOuts(void *);
int WeekStats_GetGames(void *);
int WeekStats_GetOuts(void *);

int Player_IsMonthPitchingQualified(void *arg0) {
    u8 v = Player_GetTeamMonthGames(arg0);
    u32 a = MonthStats_GetOuts(arg0);
    if (a != 0 && MonthStats_GetGames(arg0) != 0) {
        return (a / 3) >= v;
    }
    return 0;
}

int Player_IsWeekPitchingQualified(void *arg0) {
    u32 v = Player_GetTeamWeekGames(arg0);
    u32 a = WeekStats_GetOuts(arg0);
    if (a != 0 && WeekStats_GetGames(arg0) != 0) {
        return (a / 3) >= v;
    }
    return 0;
}

#pragma cplusplus on
extern "C" unsigned int Player_GetTeamGamesPlayed(void *arg0) {
    if ((u32)arg0 >= 6001 && (u32)arg0 <= 7000) {
        return LeagueTeam_GetGamesPlayed(Season_GetMode()->vf24(arg0));
    }
    return TeamRecord_GetGamesPlayed(Player_GetTeam(arg0));
}
#pragma cplusplus reset

int Player_GetTeamMonthGames(void *arg0) {
    void *p;
    int a;
    int b;
    s32 c;
    if (Match_IsSeasonOrLifeMode() == 0) {
        return 0;
    }
    p = Player_GetTeam(arg0);
    Season_GetCalendar();
    c = Season_GetMonth();
    a = TeamMonth_GetLosses(p, c);
    b = TeamMonth_GetWins(p, c);
    return b + a;
}

int Player_GetTeamWeekGames(void *arg0) {
    void *p;
    s32 a;
    s32 b;
    if (Match_IsSeasonOrLifeMode() == 0) {
        return 0;
    }
    p = Player_GetTeam(arg0);
    a = TeamWeek_GetLosses();
    b = TeamWeek_GetWins(p);
    return b + a;
}
s32 Stats_CalcRate(s32 a, s32 b);
s32 StatKind_GetSeasonValue(s32 arg0, void *arg1);
s32 StatKind_GetMatchValue(s32 arg0, void *arg1);
s32 StatKind_GetCurrentValue(s32 type, void *arg) {
    switch (type) {
    case 13: return Stats_CalcRate(StatKind_GetCurrentValue(3, arg) + StatKind_GetCurrentValue(9, arg) + StatKind_GetCurrentValue(0x12, arg), StatKind_GetCurrentValue(0x15, arg));
    case 14: return Stats_CalcRate(StatKind_GetCurrentValue(0x17, arg), StatKind_GetCurrentValue(1, arg));
    case 15: return Stats_CalcRate(StatKind_GetCurrentValue(3, arg), StatKind_GetCurrentValue(1, arg));
    case 24: return Stats_CalcRate(StatKind_GetCurrentValue(0xb, arg), StatKind_GetCurrentValue(0xb, arg) + StatKind_GetCurrentValue(0xc, arg));
    case 27: return Stats_CalcRate(StatKind_GetCurrentValue(0x19, arg), StatKind_GetCurrentValue(0x1a, arg));
    case 28: return StatKind_GetCurrentValue(0xd, arg) + StatKind_GetCurrentValue(0xe, arg);
    case 35: return Stats_CalcRate(StatKind_GetCurrentValue(0x2a, arg), StatKind_GetCurrentValue(0x2d, arg));
    case 57: return Stats_CalcRate(StatKind_GetCurrentValue(0x19, arg), StatKind_GetCurrentValue(0x1a, arg));
    case 58: return Stats_CalcRate(StatKind_GetCurrentValue(0x33, arg), StatKind_GetCurrentValue(0x3e, arg));
    case 60: return Stats_CalcRate(StatKind_GetCurrentValue(0x2a, arg), StatKind_GetCurrentValue(0x2b, arg));
    case 65: return Stats_CalcRate(StatKind_GetCurrentValue(0x31, arg), StatKind_GetCurrentValue(0x30, arg));
    case 70: return Stats_CalcRate((StatKind_GetCurrentValue(0x30, arg) + StatKind_GetCurrentValue(0x2b, arg)) * 3, StatKind_GetCurrentValue(0x2a, arg));
    default: return StatKind_GetSeasonValue(type, arg) + StatKind_GetMatchValue(type, arg);
    }
}


#pragma use_lmw_stmw on
void *Match_FindPlayerEntry(void *arg0) {
    s32 off;
    u8 *ret = 0;
    s32 i;
    for (i = 0, off = 0; i < 2; i++) {
        u32 idx = MatchTeam_FindPlayerSlot(arg0, gMatch + off + 0x6D8);
        if (idx != 0x28) {
            ret = gMatch + i * 0x89C + 0x7D0 + idx * 0x2C;
            break;
        }
        off += 0x89C;
    }
    return ret;
}
#pragma use_lmw_stmw reset
s32 Match_FindBattingRecord(void *arg0) {
    u8 *p = Match_FindPlayerEntry(arg0);
    s32 ret = 0;
    if (p != 0) {
        ret = *(s32 *)(p + 0x14);
    }
    return ret;
}

s32 Match_FindPitchingRecord(void *arg0) {
    u8 *p = Match_FindPlayerEntry(arg0);
    s32 ret = 0;
    if (p != 0) {
        ret = *(s32 *)(p + 0x18);
    }
    return ret;
}

#pragma optimize_for_size on
u8 MatchTeam_FindPlayerSlot(void *arg0, void *arg1) {
    u32 id = (u32)arg0;
    s32 i;
    s32 n;
    u8 *p = (u8 *)arg1;
    i = 0;
    for (n = 0; n < 8; n++) {
        if (*(u32 *)(p + 0x104) != 0 && *(u16 *)(p + 0xF8) != 0 && id == *(u16 *)(p + 0xF8)) goto done;
        i++;
        if (*(u32 *)(p + 0x130) != 0 && *(u16 *)(p + 0x124) != 0 && id == *(u16 *)(p + 0x124)) goto done;
        i++;
        if (*(u32 *)(p + 0x15C) != 0 && *(u16 *)(p + 0x150) != 0 && id == *(u16 *)(p + 0x150)) goto done;
        i++;
        if (*(u32 *)(p + 0x188) != 0 && *(u16 *)(p + 0x17C) != 0 && id == *(u16 *)(p + 0x17C)) goto done;
        i++;
        if (*(u32 *)(p + 0x1B4) != 0 && *(u16 *)(p + 0x1A8) != 0 && id == *(u16 *)(p + 0x1A8)) goto done;
        p += 0xDC;
        i++;
    }
done:
    return i;
}
#pragma optimize_for_size reset
#pragma dont_inline off
static inline s32 tb5AD408(const u8 *p) { s32 s = p[0] - (p[1] + p[2] + p[3]); return s + p[1] + p[2] * 2 + p[3] * 3; }
s32 StatKind_GetMatchValue(s32 kind_, void * p) {
    s32 r = 0;
    u32 kind = (u32)kind_;
    u8 *d;
    if (kind <= 0x20) {
        d = (u8 *)Match_FindBattingRecord(p);
        if (!d) return 0;
        switch (kind) {
        case 1: r = d[6] - d[0xE] - d[0xD] - d[0xF] - d[0x10]; break;
        case 2: r = d[0xC]; break;
        case 3: r = d[7]; break;
        case 4: r = d[8]; break;
        case 5: r = d[9]; break;
        case 6: r = d[0xA]; break;
        case 7: r = d[0xB]; break;
        case 8: r = tb5AD408(d + 7); break;
        case 9: r = d[0xF]; break;
        case 10: r = d[0x11]; break;
        case 11: r = d[0x16]; break;
        case 12: r = d[0x17] - d[0x16]; break;
        case 16: r = d[0xE]; break;
        case 17: r = d[0xD]; break;
        case 18: r = d[0x10]; break;
        case 19: r = d[0x15]; break;
        case 20: r = d[0x12]; break;
        case 21: r = d[6]; break;
        case 23: r = d[8] + d[9] + d[0xA]; break;
        case 25: r = d[0x13]; break;
        case 26: r = d[0x14]; break;
        default: r = 0; break;
        }
    } else if (kind - 0x21 <= 0x28) {
        d = (u8 *)Match_FindPitchingRecord(p);
        if (!d) return 0;
        switch (kind) {
        case 0x2A: r = d[8]; break;
        case 0x2B: r = d[0xC]; break;
        case 0x2C: r = d[0xB]; break;
        case 0x2D: r = d[0xA]; break;
        case 0x2E: r = d[0xF]; break;
        case 0x2F: r = d[0x12]; break;
        case 0x30: r = d[0x11]; break;
        case 0x31: r = d[0x10]; break;
        case 0x33: r = tb5AD408(d + 0xC); break;
        case 0x34: r = d[0x13]; break;
        case 0x35: r = d[0x17]; break;
        case 0x36: r = d[0x18]; break;
        case 0x37: r = d[0x14]; break;
        case 0x38: r = d[0x15]; break;
        case 0x3D: r = d[0x19]; break;
        case 0x3E: r = *(u16 *)(d + 4); break;
        case 0x3F: break;
        default: r = 0; break;
        }
    }
    return r;
}
#pragma dont_inline reset


int StatKind_AlwaysQualifies(void) { return 1; }

s32 Stats_CalcRate(s32, s32);
s32 StatKind_GetLastSeasonValue(s32, void *);
int Player_HasLastSeasonFieldingGames(void *arg0) {
    return StatKind_GetLastSeasonValue(0x4a, arg0) != 0;
}

int Player_HasSeasonFieldingGames(void *arg0) {
    return StatKind_GetSeasonValue(0x4a, arg0) != 0;
}

int Player_CalcSeasonFieldingPercentage(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    u32 s;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    s = ((p[0x88 / 4] >> 12) & 0x3FF) + ((p[0x88 / 4] >> 2) & 0x3FF);
    return Stats_CalcRate(s, s + ((p[0x84 / 4] >> 12) & 0x3FF));
}

int Player_CalcSeasonRangeFactor(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    int a, b;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    a = Stats_CalcRate((p[0x88 / 4] >> 2) & 0x3FF, p[0x84 / 4] >> 22);
    b = Stats_CalcRate((p[0x88 / 4] >> 12) & 0x3FF, p[0x84 / 4] >> 22);
    return b + a;
}

u32 Player_GetSeasonPassedBalls(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x8c / 4] >> 22;
}

u32 Player_GetSeasonErrors(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x84 / 4] >> 12) & 0x3FF;
}

u32 Player_GetSeasonAssists(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x88 / 4] >> 2) & 0x3FF;
}

u32 Player_GetSeasonPutouts(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x88 / 4] >> 12) & 0x3FF;
}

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
u32 Player_SumSeasonGamesAtPositions(s32 arg0) {
    P5AD8B8 *p = Get5AD8B8(arg0);
    return S5AD8B8(p->w94.q2, p->w94.q1, p->w94.q0, p->w98.q2, p->w98.q1, p->w98.q0, p->w9c.q0);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
//TERMS a;b;c;d;e;f;g

u32 Player_GetSeasonOutsInField(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x90 / 4] >> 15;
}

int Player_GetSeasonFieldStarts(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    Unk5AD_Flags *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (Unk5AD_Flags *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    return ((Unk5AD_Flags *)((u32 *)p + 0x8c / 4))->b;
}

u32 Player_GetSeasonFieldingGames(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x84 / 4] >> 22;
}

int Player_HasSeasonPitchingGames(void *arg0) {
    return StatKind_GetSeasonValue(0x24, arg0) != 0;
}

int Player_CalcSeasonHomeRunsPerNine(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    if (((Unk5AD_Flags *)p)->b != 0) {
        return Stats_CalcPerNine(((p[7] >> 20) & 0xFFC) - (p[7] >> 22), p[3] >> 15);
    }
    return 0;
}

int Player_CalcSeasonWalksPerNine(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    if (((Unk5AD_Flags *)p)->b != 0) {
        return Stats_CalcPerNine((p[4] & 0xFFC) - ((p[4] >> 2) & 0x3FF), p[3] >> 15);
    }
    return 0;
}

typedef struct Ent5ADABC {
    u8 pad[0xc];
    u32 high : 17; u32 count : 10; u32 low : 5;
    u32 unk : 20; u32 extra : 10; u32 end : 2;
} Ent5ADABC;

int Player_CalcSeasonWhip(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    Ent5ADABC *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (Ent5ADABC *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    return Stats_CalcRate((p->extra + p->count) * 3, p->high);
}

int Player_CalcSeasonQualityStartRate(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    return Stats_CalcRate(p[8] >> 22, p[1] >> 22);
}

u32 Player_GetSeasonQualityStarts(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x20 / 4] >> 22;
}

int Player_HasLastSeasonPitchingGames(void *arg0) {
    return StatKind_GetLastSeasonValue(0x24, arg0) != 0;
}

int Player_CalcSeasonStrikeoutWalkRatio(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    return Stats_CalcRate(p[6] >> 22, (p[4] >> 2) & 0x3FF);
}

u32 Player_GetSeasonGamesFinished(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    return p[4] >> 22;
}

int Player_CalcSeasonAverageAgainst(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    if (((Unk5AD_Flags *)p)->b != 0) {
        return Stats_CalcRate((p[3] >> 5) & 0x3FF, p[10] >> 18);
    }
    return 0;
}

int Player_CalcSeasonOnBaseAgainst(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    u32 s;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    s = ((p[8] >> 12) & 0x3FF) + ((p[4] >> 2) & 0x3FF);
    return Stats_CalcRate(((p[3] >> 5) & 0x3FF) + s, s + (p[10] >> 18));
}

int Player_CalcSeasonSluggingAgainst(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    return Stats_CalcRate(p[9] >> 22, p[10] >> 18);
}

int Player_CalcSeasonPitchingGroundFlyRatio(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 v;
    if (diff < 0) {
        diff = 0;
    }
    v = ((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[5];
    return Stats_CalcRate((v >> 12) & 0x3FF, (v >> 2) & 0x3FF);
}

u32 Player_GetSeasonPitchingFlies(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x14 / 4] >> 2) & 0x3FF;
}

u32 Player_GetSeasonPitchingGrounders(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x14 / 4] >> 12) & 0x3FF;
}

u32 Player_GetSeasonRunnersCaught(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x14 / 4] >> 22;
}

u32 Player_GetSeasonStealsAllowed(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x18 / 4] >> 2) & 0x3FF;
}

u32 Player_GetSeasonTotalBasesAllowed(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x24 / 4] >> 22;
}

s32 Player_CalcCareerWinRate(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    u32 a;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    a = p[0x44 / 4] >> 18;
    return Stats_CalcRate(a, a + ((p[0x44 / 4] >> 4) & 0x3FFF));
}

s32 Player_CalcSeasonWinRate(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    u32 a;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    a = p[0] >> 22;
    return Stats_CalcRate(a, a + ((p[0] >> 12) & 0x3FF));
}

s32 StatKind_GetCareerValue(s32, void *);
int Player_HasCareerPitchingGames(void *arg0) {
    return StatKind_GetCareerValue(0x24, arg0) != 0;
}

u32 Player_GetCareerWalksAllowed(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x54 / 4] >> 4) & 0x3FFF;
}

u32 Player_GetCareerHitBatters(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x5C / 4] >> 4) & 0x3FFF;
}

u32 Player_GetCareerHomeRunsAllowed(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x58 / 4] >> 4) & 0x3FFF;
}

u32 Player_GetCareerEarnedRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x54 / 4] >> 18;
}

u32 Player_GetCareerRunsAllowed(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x5C / 4] >> 18;
}

u32 Player_GetCareerHitsAllowed(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x50 / 4] >> 1) & 0x3FFF;
}

u32 Player_GetCareerOuts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x50 / 4] >> 15;
}

u32 Player_GetSeasonSaveChances(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x8 / 4] >> 12) & 0x3FF;
}

u32 Player_GetCareerSaves(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x4C / 4] >> 4) & 0x3FFF;
}

u32 Player_GetCareerShutouts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x4C / 4] >> 18;
}

u32 Player_GetCareerCompleteGames(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x48 / 4] >> 4) & 0x3FFF;
}

u32 Player_GetCareerPitchingGames(s32 arg0) {
    s32 idx = arg0 - gPlayerPostseasonStatsFirstId;
    if (idx < 0) {
        idx = 0;
    }
    return *(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx + 0x48) >> 18;
}

int Player_CalcCareerEra(s32 arg0) {
    s32 idx = arg0 - gPlayerPostseasonStatsFirstId;
    u8 *p;
    int r;
    if (idx < 0) {
        idx = 0;
    }
    p = gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx;
    r = Stats_CalcCappedRate((*(u32 *)(p + 0x54) >> 18) * 27, *(u32 *)(p + 0x50) >> 15);
    return r < 9999 ? r : 9999;
}

u32 Player_GetCareerLosses(s32 arg0) {
    s32 idx = arg0 - gPlayerPostseasonStatsFirstId;
    if (idx < 0) {
        idx = 0;
    }
    return (*(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx + 0x44) >> 4) & 0x3FFF;
}

extern int Stats_CalcCappedRate(int, int);
int Player_HasSeasonAtBats(void *arg0) {
    return StatKind_GetSeasonValue(1, arg0) != 0;
}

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
int Player_CalcCareerOps(s32 arg0) {
    P5AE2A4 *p = Get5AE2A4(arg0);
    s32 first = OB5AE2A4(p->w64.x0, p->w74.x1, p->w78.x0, p->w78.x1, p->w70.x1);
    return first + Stats_CalcRate(TB5AE2A4(p->w64.x1, p->w64.x0, p->w68.x0, p->w68.x1), p->w78.x1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

int Player_CalcSeasonGroundFlyRatio(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    return Stats_CalcRate((p[0x58 / 4] >> 8) & 0x3FF, p[0x5c / 4] >> 22);
}

int Player_GetSeasonFlies(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x5c / 4] >> 22;
}

u32 Player_GetSeasonGrounders(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x58 / 4] >> 8) & 0x3FF;
}

int Player_HasSeasonGames(void *arg0) {
    return StatKind_GetSeasonValue(0, arg0) != 0;
}

int Player_CalcSeasonStealRate(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    u32 s;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    s = (p[0x48 / 4] >> 2) & 0x3FF;
    return Stats_CalcRate(s, s + (p[0x4c / 4] >> 22));
}

int Player_GetSeasonExtraBaseHits(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
    return ((p[0x44 / 4] >> 2) & 0x3FF) + ((p[0x44 / 4] >> 22) + ((p[0x44 / 4] >> 12) & 0x3FF));
}

u32 Player_GetSeasonPitchesSeen(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x50 / 4] >> 8) & 0x3FFF;
}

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
u32 Player_GetCareerPlateAppearances(s32 arg0) {
    P5AE51C *p = Get5AE51C(arg0);
    return S5AE51C(p->w70.x1, p->w74.x0, p->w74.x1, p->w78.x0, p->w78.x1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

u32 Player_GetSeasonIntentionalWalks(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x5C / 4] >> 12) & 0x3FF;
}

int Player_HasCareerAtBats(void *arg0) {
    return StatKind_GetCareerValue(1, arg0) != 0;
}

u32 Player_GetCareerHitByPitch(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x78 / 4] >> 18;
}

u32 Player_GetCareerSacrificeFlies(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x70 / 4] >> 4) & 0x3FFF;
}

s32 Player_CalcCareerAverage(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRate(p[0x64 / 4] >> 18, (p[0x78 / 4] >> 1) & 0x1FFFF);
}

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
int Player_CalcCareerSlugging(u32 arg0) {
    P5AE698 *p = Get5AE698(arg0);
    return Stats_CalcRate(TB5AE698(p->w64.x1, p->w64.x0, p->w68.x0, p->w68.x1), p->w78.x1);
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
int Player_CalcSeasonSlugging(u32 arg0) {
    P5AE6FC *p = Get5AE6FC(arg0);
    return Stats_CalcRate(TB5AE6FC(p->w40.q2, p->w44.q0, p->w44.q1, p->w44.q2), AB5AE6FC(((Z5AE6FC *)&p->w58)->x0, p->w48.q1, p->w50.q0, p->w4c.q2, p->w54.q0));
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
int Player_CalcCareerOnBase(u32 arg0) {
    P5AE790 *p = Get5AE790(arg0);
    return OB5AE790(p->w64.x0, p->w74.x1, p->w78.x0, p->w78.x1, p->w70.x1);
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
int Player_CalcSeasonOnBase(u32 arg0) {
    P5AE7F4 *p = Get5AE7F4(arg0);
    return OB5AE7F4(AB5AE7F4(p), H5AE7F4(p), BB5AE7F4(p), HB5AE7F4(p), SF5AE7F4(p));
}
#pragma inline_depth(smart)
#pragma dont_inline reset

int Player_HasCareerGames(void *arg0) {
    return StatKind_GetCareerValue(0, arg0) != 0;
}

u32 Player_GetCareerSteals(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x6C / 4] >> 4) & 0x3FFF;
}

u32 Player_GetCareerWalks(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x74 / 4] >> 4) & 0x3FFF;
}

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
int Player_GetCareerTotalBases(u32 arg0) {
    P5AE908 *p = Get5AE908(arg0);
    return TB5AE908(p->w64.x1, p->w64.x0, p->w68.x0, p->w68.x1);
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
int Player_GetSeasonTotalBases(u32 arg0) {
    P5AE964 *p = Get5AE964(arg0);
    return TB5AE964(p->w40.q2, p->w44.q0, p->w44.q1, p->w44.q2);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

int Player_HasLastSeasonAtBats(void *arg0) {
    return StatKind_GetLastSeasonValue(1, arg0) != 0;
}

u32 Player_GetCareerRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x60 / 4] >> 4) & 0x3FFF;
}

u32 Player_GetSeasonRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff))[0x40 / 4] >> 12) & 0x3FF;
}

u32 Player_GetCareerAtBats(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x78 / 4] >> 1) & 0x1FFFF;
}

u32 Player_GetCareerGames(s32 arg0) {
    s32 idx = arg0 - gPlayerPostseasonStatsFirstId;
    if (idx < 0) {
        idx = 0;
    }
    return *(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx + 0x60) >> 18;
}

s32 StatKindEntry_GetSeasonValue(s32 (**arg0)(void *), s32 arg1, void *arg2) {
    return (*arg0)(arg2);
}

s32 StatKindEntry_GetCareerValue(void **arg0, s32 arg1, void *arg2) {
    s32 (*func)(void *) = (s32 (*)(void *))arg0[2];
    if (func == 0) {
        return 0;
    }
    return func(arg2);
}


s32 StatKindEntry_GetLastSeasonValue(void **arg0, s32 arg1, void *arg2) {
    s32 (*fn)(void *) = (s32 (*)(void *))arg0[4];
    if (fn == 0) {
        return 0;
    }
    return fn(arg2);
}


s32 StatKindEntry_IsSeasonQualified(s32 (**arg0)(void *), s32 arg1, void *arg2) {
    return arg0[1](arg2);
}

s32 StatKindEntry_IsCareerQualified(s32 (**arg0)(void *), s32 arg1, void *arg2) {
    return arg0[3](arg2);
}

s32 StatKindEntry_IsLastSeasonQualified(s32 (**arg0)(void *), s32 arg1, void *arg2) {
    return (*(s32 (**)(void *))((u8 *)arg0 + 0x14))(arg2);
}

u8 StatKindEntry_IsLowerBetter(void *arg0, int arg1) {
    return *((u8 *)arg0 + 0x18);
}

void *StatKind_GetEntry(s32 arg0) {
    return ((u8 *)gStatKinds) + arg0 * 32;
}

u8 *TabbedRowList_Create(u8 *arg0) {
    TabbedScrollList_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14F240);
    ScrollNodeList_Init(arg0 + 0x954);
    *(s32 *)(arg0 + 0xA74) = 0;
    RowWidgetList_Create(arg0 + 0xA78);
    StatsListDisplay_Create(arg0 + 0xBA0);
    *(s32 *)(arg0 + 0xE10) = 0;
    return arg0;
}

void *RowWidgetList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)lbl_1_data_140858;
    RowWidgetList_Init(arg0);
    return arg0;
}

extern u8 lbl_1_data_140858[12];
extern ScreenCallback lbl_1_data_14F240[];
extern StatEntry gStatKinds[];
void StatsListDisplay_ReleaseParts(void *, s32);
void LifeStatsCells_DestroyTextList(void *, s32);
void LifeStatsCells_DestroyRowList(void *, s32);
void TabbedScrollList_Destroy(void *, s32);
void Memory_Delete(void *);
void TabbedScrollList_Create(void *);
void ScrollNodeList_Init(void *);
void StatsListDisplay_Create(void *);
void *RowWidgetList_Create(void *arg0);
u8 *TabbedRowList_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        StatsListDisplay_ReleaseParts(arg0 + 0xBA0, -1);
        LifeStatsCells_DestroyTextList(arg0 + 0xA78, -1);
        LifeStatsCells_DestroyRowList(arg0 + 0x954, -1);
        TabbedScrollList_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void TabbedRowList_Release(u8 *arg0) {
    Pair8 it1, it2, end1, end2;
    fn_1_547984(arg0);
    if (*(V5AECAC **)(arg0 + 0xE10) != 0) {
        delete *(V5AECAC **)(arg0 + 0xE10);
        *(V5AECAC **)(arg0 + 0xE10) = 0;
    }
    if (*(V5AECAC **)(arg0 + 0xA74) != 0) {
        delete *(V5AECAC **)(arg0 + 0xA74);
        *(V5AECAC **)(arg0 + 0xA74) = 0;
    }
    RowWidgetList_Begin(&it1, (s32)(arg0 + 0xA78));
    while (RowWidgetList_End(&end1, arg0 + 0xA78), RowWidgetListIter_NotEqual(&it1, &end1)) {
        if (*(V5AECAC **)RowWidgetListIter_Deref((s32 *)&it1) != 0) {
            delete *(V5AECAC **)RowWidgetListIter_Deref((s32 *)&it1);
            *(V5AECAC **)RowWidgetListIter_Deref((s32 *)&it1) = 0;
        }
        RowWidgetListIter_Next((s32 *)&it1);
    }
    ScrollNodeList_Begin(&it2, arg0 + 0x954);
    while (ScrollNodeList_End(&end2, arg0 + 0x954), ScrollNodeListIter_NotEqual(&it2, &end2)) {
        if (*(V5AECAC **)ScrollNodeListIter_Deref(&it2) != 0) {
            delete *(V5AECAC **)ScrollNodeListIter_Deref(&it2);
            *(V5AECAC **)ScrollNodeListIter_Deref(&it2) = 0;
        }
        ScrollNodeListIter_Next(&it2);
    }
}
#pragma cplusplus reset

int RowWidgetListIter_Equal(void *, void *);
int RowWidgetListIter_NotEqual(void *arg0, void *arg1) {
    return !RowWidgetListIter_Equal(arg0, arg1);
}

int RowWidgetListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void RowWidgetList_Begin(void *arg0, s32 arg1) {
    RowWidgetListIter_Set(arg0, 0, arg1);
}

void RowWidgetListIter_Set(void *, s32, s32);
s32 *RowWidgetList_At(void *, u32);
int RowWidgetList_ReadCount(int *);
int RowWidgetList_GetCount(int *);
void ScrollRangeListIter_Copy(s32 *, const s32 *);
s32 TabbedRowList_GetRow(void *, u32);
#pragma dont_inline on
void RowWidgetListIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

s32 *RowWidgetListIter_Deref(s32 *arg0) {
    return RowWidgetList_At((void *)arg0[1], arg0[0]);
}

#pragma dont_inline reset

void RowWidgetListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void RowWidgetList_End(void *arg0, void *arg1) {
    RowWidgetListIter_Set(arg0, RowWidgetList_GetCount(arg1), (s32)arg1);
}

int RowWidgetList_GetCount(int *arg0) {
    return RowWidgetList_ReadCount(arg0);
}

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
extern "C" void TabbedRowList_Update(V5AEF20Self *arg0) {
    ScrollListBase_GetLayerNode(arg0, 0);
    if (Node_IsVisible() != 0) {
        s32 flag = 1;
        if (Input_GetControllerType(0) == 1) {
            if (((V5AEF20Pad *)PadManager_GetRemote(Engine_GetPad(), 0))->vf14(0xF) != 0 ||
                ((V5AEF20Pad *)PadManager_GetRemote(Engine_GetPad(), 0))->vf14(0x10) != 0) {
                flag = 0;
            }
        }
        if (flag != 0 || arg0->vf3C() != 0) {
            TabbedScrollList_Update(arg0);
        }
    }
}

extern "C" void TabbedRowList_DrawVisibleRows(u8 *arg0) {
    s32 a[2];
    s32 it[2];
    s32 tmp[2];
    s32 end[2];
    s32 count;
    s32 i;
    void *list;
    s32 flag;
    s32 obj;
    count = RowWidgetList_GetCount((int *)(arg0 + 0xa78));
    for (i = 0; i < count; i++) {
        ((V5AEFF8Obj *)TabbedRowList_GetRow(arg0, i))->vf10(0);
    }
    list = ScrollList_BuildVisibleRange(arg0);
    ScrollRangeList_Begin(a, list);
    flag = (*(s32 *)ScrollRangeListIter_Deref(a) % 2 == 0);
    for (ScrollRangeList_Begin(it, list); (ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end)); ScrollRangeListIter_Next(it)) {
        obj = TabbedRowList_GetRow(arg0, ScrollRangeListIter_Deref(it)[1]);
        ScrollList_AttachRowWidget(arg0, (void *)obj, ((s32 *(*)(s32 *, const s32 *))ScrollRangeListIter_Copy)(tmp, it));
        RowWidget_ShowStrip((void *)obj, 0, flag);
    }
}

#pragma cplusplus reset

void ScrollRangeListIter_Copy(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

s32 TabbedRowList_GetRow(void *arg0, u32 arg1) {
    s32 *p = RowWidgetList_GetAt((char *)arg0 + 0xa78, arg1);
    return *p;
}

s32 *RowWidgetList_GetAt(void *arg0, u32 arg1) {
    extern s32 *RowWidgetList_At_5AF8E8(void *, u32);
    return RowWidgetList_At_5AF8E8(arg0, arg1);
}

void *StatsListDisplay_Copy(void *, void *);
s32 TabbedRowList_GetPanel(u8 *arg0) { return *(s32 *)(arg0 + 0xA74); }

void *TabbedRowList_SetDisplay(u8 *arg0, void *arg1) {
    extern void *StatsListDisplay_Copy(void *, void *);
    return StatsListDisplay_Copy(arg0 + 0xBA0, arg1);
}

void *StatsListDisplay_Copy(void *arg0, void *arg1) {
    struct P { s32 a, b; };
    s32 *d = arg0;
    s32 *s = arg1;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    ColumnWidthList_CopyFrom((s32)(d + 4), (s32)(s + 4));
    StatsListAttachment_CopyFrom((s32)(d + 0x4C), (s32)(s + 0x4C));
    d[0x94] = s[0x94];
    d[0x95] = s[0x95];
    d[0x96] = s[0x96];
    d[0x97] = s[0x97];
    *(struct P *)(d + 0x98) = *(struct P *)(s + 0x98);
    *(struct P *)(d + 0x9A) = *(struct P *)(s + 0x9A);
    return arg0;
}

s32 ColumnWidthList_CopyFrom(s32 arg0, s32 arg1) {
    M2C_UNK ColumnWidthList_Assign();
    ColumnWidthList_Assign();
    return arg0;
}

s32 StatsListAttachment_CopyFrom(s32 arg0, s32 arg1) {
    M2C_UNK StatsListAttachment_Assign();
    StatsListAttachment_Assign();
    return arg0;
}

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
    *(void **)arg0 = lbl_1_data_14F2C0;
    StatsListDisplay_CreatePositionedList((char *)arg0 + 0x960);
    ScrollNodeList_Init((char *)arg0 + 0xbf0);
    RowWidgetList_Create((char *)arg0 + 0xd10);
    CellStripList_Create((char *)arg0 + 0xe30);
    memset((char *)arg0 + 0xf50, 0, 8);
    return arg0;
}
#pragma dont_inline reset
void *CellStripList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)lbl_1_data_14F33C;
    CellStripList_CreateBase(arg0);
    return arg0;
}

extern u8 lbl_1_data_14F33C[12];
extern u8 lbl_1_data_14F2C0[124];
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
extern "C" void ScrollList_IsSliding(void);
extern "C" void ScrollList_Relayout(void);
extern "C" void ScrollList_SetCursorActive(void);
extern "C" void ScrollList_SetPageCurrent(void);
extern "C" void ScrollList_SetPageTotal(void);
extern "C" void TabbedScrollList_EnterHeader(void);
extern "C" void TabbedScrollList_GetEvent(void);
extern "C" void TabbedScrollList_IsBusy(void);
extern "C" void TabbedScrollList_SetEnabled(void);
extern "C" void TabbedScrollList_ShowHeaderCursor(void);
extern "C" void fn_1_5449E4(void);
extern "C" void fn_1_56E9E0(void);
extern "C" void fn_1_56F2CC(void);
extern "C" void TabbedRowList_BuildRows(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

extern "C" void LastSeason_GetAverage(void);
extern "C" void LastSeason_GetEraFloat(void);
extern "C" void LastSeason_GetHomeRuns(void);
extern "C" void LastSeason_GetLosses(void);
extern "C" void LastSeason_GetRunsBattedIn(void);
extern "C" void LastSeason_GetSaves(void);
extern "C" void LastSeason_GetSteals(void);
extern "C" void LastSeason_GetStrikeouts(void);
extern "C" void LastSeason_GetWinRate(void);
extern "C" void LastSeason_GetWins(void);
extern "C" void MonthStats_GetAtBats(void);
extern "C" void MonthStats_GetAverage(void);
extern "C" void MonthStats_GetEarnedRuns(void);
extern "C" void MonthStats_GetEra(void);
extern "C" void MonthStats_GetHits(void);
extern "C" void MonthStats_GetHomeRuns(void);
extern "C" void MonthStats_GetLosses(void);
extern "C" void MonthStats_GetReliefGames(void);
extern "C" void MonthStats_GetRunsBattedIn(void);
extern "C" void MonthStats_GetSaveChances(void);
extern "C" void MonthStats_GetSaves(void);
extern "C" void MonthStats_GetStarts(void);
extern "C" void MonthStats_GetSteals(void);
extern "C" void MonthStats_GetStrikeouts(void);
extern "C" void MonthStats_GetWalks(void);
extern "C" void MonthStats_GetWins(void);
extern "C" void Player_GetCareerDoubles(void);
extern "C" void Player_GetCareerHits(void);
extern "C" void Player_GetCareerHomeRuns(void);
extern "C" void Player_GetCareerRunsBattedIn(void);
extern "C" void Player_GetCareerSacrificeBunts(void);
extern "C" void Player_GetCareerStrikeouts(void);
extern "C" void Player_GetCareerTriples(void);
extern "C" void Player_GetSeasonAtBats(void);
extern "C" void WeekStats_GetAtBats(void);
extern "C" void WeekStats_GetAverage(void);
extern "C" void WeekStats_GetEarnedRuns(void);
extern "C" void WeekStats_GetEra(void);
extern "C" void WeekStats_GetHits(void);
extern "C" void WeekStats_GetHomeRuns(void);
extern "C" void WeekStats_GetLosses(void);
extern "C" void WeekStats_GetReliefGames(void);
extern "C" void WeekStats_GetRunsBattedIn(void);
extern "C" void WeekStats_GetSaveChances(void);
extern "C" void WeekStats_GetSaves(void);
extern "C" void WeekStats_GetStarts(void);
extern "C" void WeekStats_GetSteals(void);
extern "C" void WeekStats_GetStrikeouts(void);
extern "C" void WeekStats_GetWalks(void);
extern "C" void WeekStats_GetWins(void);
extern "C" void fn_1_18C2E0(void);
extern "C" void Player_GetCareerWins(void);
extern "C" void fn_1_57D4D8(void);
extern "C" void fn_1_58E230(void);
extern "C" void Player_GetSeasonOps(void);
extern "C" void Player_GetSeasonGamesStarted(void);
extern "C" void Player_GetSeasonStrikeoutsPerNine(void);
extern "C" void LastSeason_GetAtBats(void);
extern "C" void LastSeason_GetHits(void);
extern "C" void fn_1_60E1E8(void);
extern "C" void LastSeason_GetGamesPitched(void);
extern "C" void LastSeason_GetStarts(void);
extern "C" void fn_1_60E3D8(void);
extern "C" void fn_1_60E410(void);
extern "C" void fn_1_60E448(void);
extern "C" void fn_1_60E538(void);
extern "C" void LastSeason_GetOuts(void);
extern "C" void fn_1_60E5B0(void);
extern "C" void fn_1_60E7E8(void);
extern "C" void fn_1_60E830(void);
extern "C" void fn_1_60E868(void);
extern "C" void fn_1_60E8A0(void);
extern "C" void fn_1_60E8D8(void);
extern "C" void MonthStats_GetOnBasePct(void);
extern "C" void WeekStats_GetOnBasePct(void);
extern "C" void fn_1_60F04C(void);
extern "C" void fn_1_60F084(void);
extern "C" void fn_1_60FDB0(void);
extern "C" void fn_1_60FDE8(void);
extern "C" void fn_1_60FEC8(void);
extern "C" void fn_1_60FF00(void);
extern "C" void fn_1_60FFE0(void);
extern "C" void fn_1_610018(void);
StatEntry gStatKinds[] = {
    { {
        (StatCallback)fn_1_1919F0, (StatCallback)Player_HasSeasonGames,
        (StatCallback)Player_GetCareerGames, (StatCallback)Player_HasCareerGames,
        0, 0
    }, 0, 0 },
    { {
        (StatCallback)Player_GetSeasonAtBats, (StatCallback)StatKind_AlwaysQualifies,
        (StatCallback)Player_GetCareerAtBats, (StatCallback)StatKind_AlwaysQualifies,
        (StatCallback)LastSeason_GetAtBats, (StatCallback)StatKind_AlwaysQualifies
    }, 0, 1 },
    { {
        (StatCallback)Player_GetSeasonRuns, (StatCallback)StatKind_AlwaysQualifies,
        (StatCallback)Player_GetCareerRuns, (StatCallback)StatKind_AlwaysQualifies,
        0, 0
    }, 0, 2 },
    { {
        (StatCallback)Player_GetSeasonHits, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerHits, (StatCallback)Player_HasCareerAtBats,
        (StatCallback)LastSeason_GetHits, (StatCallback)Player_HasLastSeasonAtBats
    }, 0, 3 },
    { {
        (StatCallback)Player_GetSeasonDoubles, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerDoubles, (StatCallback)Player_HasCareerAtBats,
        0, 0
    }, 0, 4 },
    { {
        (StatCallback)Player_GetSeasonTriples, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerTriples, (StatCallback)Player_HasCareerAtBats,
        0, 0
    }, 0, 5 },
    { {
        (StatCallback)Player_GetSeasonHomeRuns, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerHomeRuns, (StatCallback)Player_HasCareerAtBats,
        (StatCallback)LastSeason_GetHomeRuns, (StatCallback)Player_HasLastSeasonAtBats
    }, 0, 6 },
    { {
        (StatCallback)Player_GetSeasonRunsBattedIn, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerRunsBattedIn, (StatCallback)Player_HasCareerAtBats,
        (StatCallback)LastSeason_GetRunsBattedIn, (StatCallback)Player_HasLastSeasonAtBats
    }, 0, 7 },
    { {
        (StatCallback)Player_GetSeasonTotalBases, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerTotalBases, (StatCallback)Player_HasCareerAtBats,
        0, 0
    }, 0, 8 },
    { {
        (StatCallback)Player_GetSeasonWalks, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerWalks, (StatCallback)Player_HasCareerAtBats,
        0, 0
    }, 0, 9 },
    { {
        (StatCallback)Player_GetSeasonBatterStrikeouts, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)fn_1_18C2E0, (StatCallback)Player_HasCareerAtBats,
        0, 0
    }, 16777216, 10 },
    { {
        (StatCallback)Player_GetSeasonSteals, (StatCallback)Player_HasSeasonGames,
        (StatCallback)Player_GetCareerSteals, (StatCallback)Player_HasCareerGames,
        (StatCallback)LastSeason_GetSteals, (StatCallback)StatKind_AlwaysQualifies
    }, 0, 11 },
    { { (StatCallback)Player_GetSeasonCaughtStealing, (StatCallback)Player_HasSeasonGames, 0, 0, 0, 0 }, 16777216, 12 },
    { {
        (StatCallback)Player_CalcSeasonOnBase, (StatCallback)Player_IsSeasonBattingQualified,
        (StatCallback)Player_CalcCareerOnBase, (StatCallback)Player_IsCareerBattingQualified,
        0, 0
    }, 0, 13 },
    { {
        (StatCallback)Player_CalcSeasonSlugging, (StatCallback)Player_IsSeasonBattingQualified,
        (StatCallback)Player_CalcCareerSlugging, (StatCallback)Player_IsCareerBattingQualified,
        0, 0
    }, 0, 14 },
    { {
        (StatCallback)Player_GetSeasonAverage, (StatCallback)Player_IsSeasonBattingQualified,
        (StatCallback)Player_CalcCareerAverage, (StatCallback)Player_IsCareerBattingQualified,
        (StatCallback)LastSeason_GetAverage, (StatCallback)Player_IsLastSeasonBattingQualified
    }, 0, 15 },
    { {
        (StatCallback)Player_GetSeasonSacrificeFlies, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerSacrificeFlies, (StatCallback)Player_HasCareerAtBats,
        0, 0
    }, 0, 16 },
    { {
        (StatCallback)Player_GetSeasonSacrificeBunts, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerSacrificeBunts, (StatCallback)Player_HasCareerAtBats,
        0, 0
    }, 0, 17 },
    { {
        (StatCallback)Player_GetSeasonHitByPitch, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerHitByPitch, (StatCallback)Player_HasCareerAtBats,
        0, 0
    }, 0, 18 },
    { { (StatCallback)Player_GetSeasonIntentionalWalks, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 0, 19 },
    { { (StatCallback)Player_GetSeasonDoublePlays, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 16777216, 20 },
    { {
        (StatCallback)Player_GetSeasonPlateAppearances, (StatCallback)Player_HasSeasonAtBats,
        (StatCallback)Player_GetCareerPlateAppearances, 0,
        (StatCallback)fn_1_60E1E8, 0
    }, 0, 21 },
    { { (StatCallback)Player_GetSeasonPitchesSeen, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 0, 22 },
    { { (StatCallback)Player_GetSeasonExtraBaseHits, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 0, 23 },
    { { (StatCallback)Player_CalcSeasonStealRate, (StatCallback)Player_HasSeasonGames, 0, 0, 0, 0 }, 0, 24 },
    { { (StatCallback)Player_GetSeasonGrounders, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 16777216, 25 },
    { { (StatCallback)Player_GetSeasonFlies, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 16777216, 26 },
    { { (StatCallback)Player_CalcSeasonGroundFlyRatio, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 0, 27 },
    { {
        (StatCallback)Player_GetSeasonOps, (StatCallback)Player_IsSeasonBattingQualified,
        (StatCallback)Player_CalcCareerOps, (StatCallback)Player_IsCareerBattingQualified,
        0, 0
    }, 0, 28 },
    { { (StatCallback)Player_GetSeasonLongestHittingStreak, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 0, 29 },
    { { (StatCallback)Player_GetSeasonLongestOnBaseStreak, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 0, 30 },
    { { (StatCallback)Player_GetSeasonLongestHitlessRun, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 0, 31 },
    { { (StatCallback)fn_1_58E230, (StatCallback)Player_HasSeasonAtBats, 0, 0, 0, 0 }, 0, 32 },
    { {
        (StatCallback)Player_GetSeasonWins, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerWins, (StatCallback)Player_HasCareerPitchingGames,
        (StatCallback)LastSeason_GetWins, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 0, 33 },
    { {
        (StatCallback)Player_GetSeasonLosses, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerLosses, (StatCallback)Player_HasCareerPitchingGames,
        (StatCallback)LastSeason_GetLosses, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 16777216, 34 },
    { {
        (StatCallback)Player_GetSeasonEra, (StatCallback)Player_IsSeasonPitchingQualified,
        (StatCallback)Player_CalcCareerEra, (StatCallback)Player_IsCareerPitchingQualified,
        (StatCallback)LastSeason_GetEraFloat, (StatCallback)Player_IsLastSeasonPitchingQualified
    }, 16777216, 35 },
    { {
        (StatCallback)Player_GetSeasonPitchingGames, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerPitchingGames, (StatCallback)Player_HasCareerPitchingGames,
        (StatCallback)LastSeason_GetGamesPitched, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 0, 36 },
    { {
        (StatCallback)Player_GetSeasonGamesStarted, (StatCallback)Player_HasSeasonPitchingGames,
        0, 0,
        (StatCallback)LastSeason_GetStarts, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 0, 37 },
    { {
        (StatCallback)fn_1_5904A4, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerCompleteGames, (StatCallback)Player_HasCareerPitchingGames,
        0, 0
    }, 0, 38 },
    { {
        (StatCallback)fn_1_590500, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerShutouts, (StatCallback)Player_HasCareerPitchingGames,
        0, 0
    }, 0, 39 },
    { {
        (StatCallback)Player_GetSeasonSaves, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerSaves, (StatCallback)Player_HasCareerPitchingGames,
        (StatCallback)LastSeason_GetSaves, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 0, 40 },
    { { (StatCallback)Player_GetSeasonSaveChances, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 41 },
    { {
        (StatCallback)Player_GetSeasonOuts, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerOuts, (StatCallback)Player_HasCareerPitchingGames,
        (StatCallback)LastSeason_GetOuts, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 0, 42 },
    { {
        (StatCallback)Player_GetSeasonHitsAllowed, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerHitsAllowed, (StatCallback)Player_HasCareerPitchingGames,
        (StatCallback)fn_1_60E3D8, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 16777216, 43 },
    { {
        (StatCallback)Player_GetSeasonRunsAllowed, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerRunsAllowed, (StatCallback)Player_HasCareerPitchingGames,
        0, 0
    }, 16777216, 44 },
    { {
        (StatCallback)Player_GetSeasonEarnedRuns, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerEarnedRuns, (StatCallback)Player_HasCareerPitchingGames,
        0, 0
    }, 16777216, 45 },
    { {
        (StatCallback)Player_GetSeasonHomeRunsAllowed, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerHomeRunsAllowed, (StatCallback)Player_HasCareerPitchingGames,
        (StatCallback)fn_1_60E410, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 16777216, 46 },
    { {
        (StatCallback)Player_GetSeasonHitBatters, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerHitBatters, (StatCallback)Player_HasCareerPitchingGames,
        0, 0
    }, 16777216, 47 },
    { {
        (StatCallback)Player_GetSeasonWalksAllowed, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerWalksAllowed, (StatCallback)Player_HasCareerPitchingGames,
        (StatCallback)fn_1_60E448, 0
    }, 16777216, 48 },
    { {
        (StatCallback)Player_GetSeasonStrikeouts, (StatCallback)Player_HasSeasonPitchingGames,
        (StatCallback)Player_GetCareerStrikeouts, (StatCallback)Player_HasCareerPitchingGames,
        (StatCallback)LastSeason_GetStrikeouts, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 0, 49 },
    { {
        (StatCallback)Player_CalcSeasonWinRate, (StatCallback)Player_IsSeasonWinRateQualified,
        (StatCallback)Player_CalcCareerWinRate, (StatCallback)Player_IsCareerWinRateQualified,
        (StatCallback)LastSeason_GetWinRate, (StatCallback)Player_IsLastSeasonWinRateQualified
    }, 0, 50 },
    { { (StatCallback)Player_GetSeasonTotalBasesAllowed, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 16777216, 51 },
    { { (StatCallback)Player_GetSeasonWildPitches, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 16777216, 52 },
    { { (StatCallback)Player_GetSeasonStealsAllowed, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 16777216, 53 },
    { { (StatCallback)Player_GetSeasonRunnersCaught, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 54 },
    { { (StatCallback)Player_GetSeasonPitchingGrounders, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 55 },
    { { (StatCallback)Player_GetSeasonPitchingFlies, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 56 },
    { { (StatCallback)Player_CalcSeasonPitchingGroundFlyRatio, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 57 },
    { { (StatCallback)Player_CalcSeasonSluggingAgainst, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 16777216, 58 },
    { { (StatCallback)Player_CalcSeasonOnBaseAgainst, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 16777216, 59 },
    { {
        (StatCallback)Player_CalcSeasonAverageAgainst, (StatCallback)Player_HasSeasonPitchingGames,
        0, 0,
        (StatCallback)fn_1_60E538, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 16777216, 60 },
    { { (StatCallback)Player_GetSeasonBattersFaced, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 61 },
    { { (StatCallback)fn_1_57D4D8, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 62 },
    { { (StatCallback)fn_1_59031C, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 63 },
    { { (StatCallback)Player_GetSeasonGamesFinished, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 64 },
    { {
        (StatCallback)Player_CalcSeasonStrikeoutWalkRatio, (StatCallback)Player_HasSeasonPitchingGames,
        0, 0,
        (StatCallback)fn_1_60E5B0, (StatCallback)Player_HasLastSeasonPitchingGames
    }, 0, 65 },
    { { (StatCallback)Player_GetSeasonQualityStarts, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 66 },
    { { (StatCallback)Player_CalcSeasonQualityStartRate, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 67 },
    { { (StatCallback)Player_GetSeasonLongestOutRun, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 68 },
    { { (StatCallback)Player_GetSeasonLongestSaveStreak, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 69 },
    { { (StatCallback)Player_CalcSeasonWhip, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 16777216, 70 },
    { { (StatCallback)Player_CalcSeasonWalksPerNine, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 16777216, 71 },
    { { (StatCallback)Player_CalcSeasonHomeRunsPerNine, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 16777216, 72 },
    { { (StatCallback)Player_GetSeasonStrikeoutsPerNine, (StatCallback)Player_HasSeasonPitchingGames, 0, 0, 0, 0 }, 0, 73 },
    { { (StatCallback)Player_GetSeasonFieldingGames, (StatCallback)Player_HasSeasonFieldingGames, 0, 0, 0, 0 }, 0, 74 },
    { { (StatCallback)Player_GetSeasonFieldStarts, (StatCallback)Player_HasSeasonFieldingGames, 0, 0, 0, 0 }, 0, 75 },
    { { (StatCallback)Player_GetSeasonOutsInField, (StatCallback)Player_HasSeasonFieldingGames, 0, 0, 0, 0 }, 0, 76 },
    { {
        (StatCallback)Player_SumSeasonGamesAtPositions, (StatCallback)Player_HasSeasonFieldingGames,
        0, 0,
        (StatCallback)fn_1_60E7E8, (StatCallback)Player_HasLastSeasonFieldingGames
    }, 0, 77 },
    { {
        (StatCallback)Player_GetSeasonPutouts, (StatCallback)Player_HasSeasonFieldingGames,
        0, 0,
        (StatCallback)fn_1_60E830, (StatCallback)Player_HasLastSeasonFieldingGames
    }, 0, 78 },
    { {
        (StatCallback)Player_GetSeasonAssists, (StatCallback)Player_HasSeasonFieldingGames,
        0, 0,
        (StatCallback)fn_1_60E868, (StatCallback)Player_HasLastSeasonFieldingGames
    }, 0, 79 },
    { {
        (StatCallback)Player_GetSeasonErrors, (StatCallback)Player_HasSeasonFieldingGames,
        0, 0,
        (StatCallback)fn_1_60E8A0, (StatCallback)Player_HasLastSeasonFieldingGames
    }, 16777216, 80 },
    { { (StatCallback)Player_GetSeasonPassedBalls, (StatCallback)Player_HasSeasonFieldingGames, 0, 0, 0, 0 }, 16777216, 81 },
    { { (StatCallback)Player_CalcSeasonRangeFactor, (StatCallback)Player_HasSeasonFieldingGames, 0, 0, 0, 0 }, 0, 82 },
    { {
        (StatCallback)Player_CalcSeasonFieldingPercentage, (StatCallback)Player_HasSeasonFieldingGames,
        0, 0,
        (StatCallback)fn_1_60E8D8, (StatCallback)Player_HasLastSeasonFieldingGames
    }, 0, 83 },
    { { (StatCallback)MonthStats_GetAtBats, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 84 },
    { { (StatCallback)MonthStats_GetHits, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 85 },
    { { (StatCallback)MonthStats_GetRunsBattedIn, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 86 },
    { { (StatCallback)MonthStats_GetHomeRuns, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 87 },
    { { (StatCallback)MonthStats_GetSteals, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 88 },
    { { (StatCallback)MonthStats_GetOnBasePct, (StatCallback)Player_IsMonthBattingQualified, 0, 0, 0, 0 }, 0, 89 },
    { { (StatCallback)MonthStats_GetAverage, (StatCallback)Player_IsMonthBattingQualified, 0, 0, 0, 0 }, 0, 90 },
    { { (StatCallback)fn_1_60F04C, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 91 },
    { { (StatCallback)MonthStats_GetWalks, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 92 },
    { { (StatCallback)MonthStats_GetOuts, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 93 },
    { { (StatCallback)MonthStats_GetEarnedRuns, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 94 },
    { { (StatCallback)MonthStats_GetWins, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 95 },
    { { (StatCallback)MonthStats_GetLosses, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 96 },
    { { (StatCallback)MonthStats_GetSaves, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 97 },
    { { (StatCallback)MonthStats_GetGames, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 98 },
    { { (StatCallback)MonthStats_GetStarts, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 99 },
    { { (StatCallback)MonthStats_GetEra, (StatCallback)Player_IsMonthPitchingQualified, 0, 0, 0, 0 }, 16777216, 100 },
    { { (StatCallback)MonthStats_GetStrikeouts, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 101 },
    { { (StatCallback)fn_1_60FDB0, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 102 },
    { { (StatCallback)fn_1_60FEC8, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 103 },
    { { (StatCallback)fn_1_60FFE0, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 104 },
    { { (StatCallback)MonthStats_GetSaveChances, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 105 },
    { { (StatCallback)MonthStats_GetReliefGames, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 106 },
    { { (StatCallback)WeekStats_GetAtBats, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 107 },
    { { (StatCallback)WeekStats_GetHits, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 108 },
    { { (StatCallback)WeekStats_GetRunsBattedIn, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 109 },
    { { (StatCallback)WeekStats_GetHomeRuns, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 110 },
    { { (StatCallback)WeekStats_GetSteals, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 111 },
    { { (StatCallback)WeekStats_GetOnBasePct, (StatCallback)Player_IsWeekBattingQualified, 0, 0, 0, 0 }, 0, 112 },
    { { (StatCallback)WeekStats_GetAverage, (StatCallback)Player_IsWeekBattingQualified, 0, 0, 0, 0 }, 0, 113 },
    { { (StatCallback)fn_1_60F084, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 114 },
    { { (StatCallback)WeekStats_GetWalks, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 115 },
    { { (StatCallback)WeekStats_GetOuts, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 116 },
    { { (StatCallback)WeekStats_GetEarnedRuns, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 117 },
    { { (StatCallback)WeekStats_GetWins, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 118 },
    { { (StatCallback)WeekStats_GetLosses, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 119 },
    { { (StatCallback)WeekStats_GetSaves, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 120 },
    { { (StatCallback)WeekStats_GetGames, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 121 },
    { { (StatCallback)WeekStats_GetStarts, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 122 },
    { { (StatCallback)WeekStats_GetEra, (StatCallback)Player_IsWeekPitchingQualified, 0, 0, 0, 0 }, 16777216, 123 },
    { { (StatCallback)WeekStats_GetStrikeouts, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 124 },
    { { (StatCallback)fn_1_60FDE8, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 125 },
    { { (StatCallback)fn_1_60FF00, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 126 },
    { { (StatCallback)fn_1_610018, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 16777216, 127 },
    { { (StatCallback)WeekStats_GetSaveChances, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 128 },
    { { (StatCallback)WeekStats_GetReliefGames, (StatCallback)StatKind_AlwaysQualifies, 0, 0, 0, 0 }, 0, 129 },
};

#pragma cplusplus reset
ScreenCallback lbl_1_data_14F240[32] = {
    0, 0, (ScreenCallback)TabbedRowList_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)TabbedRowList_Update, (ScreenCallback)TabbedRowList_Release, (ScreenCallback)ScrollListBase_ClearCustomSteps,
    (ScreenCallback)ScrollList_Relayout, (ScreenCallback)ScrollListBase_InitClip,
    (ScreenCallback)ScrollListBase_SetPosition, (ScreenCallback)ScrollListBase_SetVisible,
    (ScreenCallback)TabbedScrollList_SetEnabled, (ScreenCallback)ScrollListBase_IsActive,
    (ScreenCallback)ScrollList_IsCursorActive, (ScreenCallback)ScrollList_IsSliding,
    (ScreenCallback)TabbedRowList_BuildRows, (ScreenCallback)fn_1_5449E4, (ScreenCallback)ScrollListBase_Init,
    (ScreenCallback)TabbedScrollList_GetEvent, (ScreenCallback)ScrollList_SetCursorActive,
    (ScreenCallback)ScrollList_IsFocusedObject, (ScreenCallback)TabbedRowList_DrawVisibleRows,
    (ScreenCallback)ScrollList_SetPageCurrent, (ScreenCallback)ScrollList_SetPageTotal,
    (ScreenCallback)TabbedScrollList_IsBusy, (ScreenCallback)TabbedScrollList_EnterHeader,
    (ScreenCallback)TabbedScrollList_ShowHeaderCursor, (ScreenCallback)fn_1_56F2CC,
    (ScreenCallback)fn_1_56E9E0, (ScreenCallback)TabbedRowList_SetDisplay, 0,
};
