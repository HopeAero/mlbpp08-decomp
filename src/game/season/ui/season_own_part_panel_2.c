/* Functions from 0x006D1FF8 to 0x006D2550 of ovl_main. */
#include "common.h"
#include "unk8003E330.h"
/* ids of pictures, areas and points of the page */
/* each button: free and chosen */
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
extern __declspec(section ".rodata") Tbl6D2448 lbl_1_rodata_44B28;
extern void LeaderBoard_New(void);
extern void LeaderBoard_Get(void);
extern void LeaderBoard_Fill(int, int);
extern int LeaderBoard_GetCount(void *, int);
extern int *LeaderBoard_GetEntry(void *, int, int);
extern void LeaderBoard_Free(void);
extern void *Team_GetLeague(void);
extern s32 Season_GetUserTeam(void);
#pragma cplusplus on
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset


extern s32 Finance_CalcLuxuryTax(void);
extern void Finance_AddExpense(s32, s32);
extern void Finance_AddTaxCount(void);
extern const f32 lbl_1_rodata_44B10[];
extern s32 Season_GetUserLeague(void);
extern u8 *MonthlyAward_GetPlayer(void *, s32, s32);
extern u8 *MonthlyAward_GetRookie(void *, s32);
extern u8 *MonthlyAward_GetReliever(void *);
extern void SeasonTrophies_AddMonthlyBatter(void);
extern void SeasonTrophies_AddMonthlyPitcher(void);
extern void SeasonTrophies_AddMonthlyRookie(void);
extern void SeasonTrophies_AddMonthlyReliever(void);

s32 Season_GetUserTeam(void);
typedef struct Slot6D2104 { u8 b[0x18]; } Slot6D2104;
extern void StandingsSortEntry_Init(void *);
extern u32 Season_CountTeams(void);
extern void Standings_SortAllTeams(void *, u32);
extern s32 StandingsRow_IsTeam(void *, s32);
extern u32 Standings_GetRowPlace(void *);
extern void Finance_AddIncome(s32, u32);
extern s32 Finance_GetMoney(void *);


extern int memset();


#pragma dont_inline on

#pragma dont_inline reset


extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);


#pragma cplusplus on


#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on


#pragma use_lmw_stmw on


#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset


#pragma cplusplus reset


extern s32 Season_GetUserTeam(void);


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma opt_propagation off

#pragma opt_propagation reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma inline_depth(0)

#pragma inline_depth(reset)


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#define PL(n) (self + (n) * 0xe4 + 0xbc)

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#undef PL


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern int memset();


#pragma cplusplus on
#pragma ppc_iro_level 1
struct V6CF798 { s32 a[4]; } __attribute__((aligned(16)));
struct F6CF798 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma cplusplus reset
#pragma ppc_iro_level reset


#pragma cplusplus on


#define Q (self + 0x48)
#define SE(n) Sound_PlayEffect(Engine_GetSound(), n)

#pragma cplusplus on
const f32 lbl_1_rodata_44B10[4] = { 0.225f, 0.3f, 0.4f, 0.0f };

#pragma cplusplus reset

#undef Q
#undef SE


#pragma cplusplus on
#pragma use_lmw_stmw on
struct V6D0950 { s32 a[4]; } __attribute__((aligned(16)));
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
struct V2_6D123C { f32 x, y; } __attribute__((aligned(16)));
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma optimization_level 1
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma optimization_level reset


void SeasonTrophies_AddMonthlyBatter(void);


void SeasonTrophies_AddMonthlyPitcher(void);


void SeasonTrophies_AddMonthlyReliever(void);


void SeasonTrophies_AddMonthlyRookie(void);


void SeasonTrophies_AddPostseasonMvp(void);


void SeasonTrophies_AddLeagueMvp(void);


void SeasonTrophies_AddPitcherAward(void);


void SeasonTrophies_AddRookieAward(void);


void SeasonTrophies_AddFieldingAwards(s32 arg0);


void SeasonTrophies_AddPositionBatterAwards(s32 arg0);


void SeasonTrophies_AddBatterAward(void);


void SeasonTrophies_AddRelieverAward(void);


/* Adds up the salaries of the user's team. */
s32 Finance_CalcPayroll(void);

/* Tells how much a team can pay in salaries in a year before the luxury tax. */
s32 Finance_GetTaxLimit(s32 arg0);

/* Works out the luxury tax the user's team has to pay. */
s32 Finance_CalcLuxuryTax(void) {
    extern void *Season_GetCalendar(void);
    extern s32 Season_GetLastSeasonIndex(void *);
    s32 n = Finance_CalcPayroll();
    s32 k;
    n -= Finance_GetTaxLimit(Season_GetLastSeasonIndex(Season_GetCalendar()));
    if (n < 0) {
        return 0;
    }
    k = Finance_GetTaxCount();
    if (k < 2) {
        return n * lbl_1_rodata_44B10[k];
    }
    return n * lbl_1_rodata_44B10[2];
}

/* Makes the user's team pay the luxury tax, if it owes any. */
void Finance_PayLuxuryTax(void) {
    s32 r = Finance_CalcLuxuryTax();
    if (r > 0) {
        Finance_AddExpense(9, r);
        Finance_AddTaxCount();
    }
}

void Finance_AddStandingsIncome(void) {
    Slot6D2104 slots[32];
    Slot6D2104 *q;
    Slot6D2104 *p;
    s32 id;
    u32 count;
    u32 i;
    q = slots;
    do {
        StandingsSortEntry_Init(q);
        q++;
    } while (q < slots + 32);
    memset(slots, 0, 0x300);
    id = Season_GetUserTeam();
    count = Season_CountTeams();
    Standings_SortAllTeams(slots, count);
    p = slots;
    for (i = 0; i < count; p++, i++) {
        if (StandingsRow_IsTeam(p, id)) {
            u32 v = (u8)Standings_GetRowPlace(&slots[i]);
            Finance_AddIncome(4, (v - 1) * 10000 / (count - 1));
            return;
        }
    }
}

int Finance_IsInDebt(void *arg0) {
    extern s32 Finance_GetMoney(void *);
    return Finance_GetMoney(arg0) < 0;
}

void SeasonTrophies_AddMonthlyAwards(void *arg0) {
    s32 a = Season_GetUserLeague();
    s32 b = Season_GetUserTeam();
    u8 *p;
    p = MonthlyAward_GetPlayer(arg0, 1, a);
    if (*(s32 *)(p + 0x18) == b) {
        SeasonTrophies_AddMonthlyBatter();
    }
    p = MonthlyAward_GetPlayer(arg0, 0, a);
    if (*(s32 *)(p + 0x18) == b) {
        SeasonTrophies_AddMonthlyPitcher();
    }
    p = MonthlyAward_GetRookie(arg0, a);
    if (*(s32 *)(p + 0x18) == b) {
        SeasonTrophies_AddMonthlyRookie();
    }
    p = MonthlyAward_GetReliever(arg0);
    if (*(s32 *)(p + 0x18) == b) {
        SeasonTrophies_AddMonthlyReliever();
    }
}
typedef struct { u8 pad[0x18]; s32 x; s32 y; } S6D22C8;
extern S6D22C8 Awards_GetWinner(s32, s32);
extern S6D22C8 *Postseason_GetMvp(void);
void SeasonTrophies_AddYearAwards(void) {
    s32 a = Season_GetUserLeague();
    s32 id = Season_GetUserTeam();
    s32 x;
    x = Awards_GetWinner(0, a).x;
    if (x == id) SeasonTrophies_AddLeagueMvp();
    x = Awards_GetWinner(1, a).x;
    if (x == id) SeasonTrophies_AddPitcherAward();
    x = Awards_GetWinner(2, a).x;
    if (x == id) SeasonTrophies_AddBatterAward();
    x = Awards_GetWinner(3, a).x;
    if (x == id) SeasonTrophies_AddRelieverAward();
    x = Awards_GetWinner(4, a).x;
    if (x == id) SeasonTrophies_AddRookieAward();
    {
        s32 n = 0;
        u32 i;
        for (i = 5; i <= 14; i++) { x = Awards_GetWinner(i, a).x;
    if (x == id) n++; }
        SeasonTrophies_AddFieldingAwards(n);
    }
    {
        s32 n = 0;
        u32 i;
        for (i = 15; i <= 24; i++) { x = Awards_GetWinner(i, a).x;
    if (x == id) n++; }
        SeasonTrophies_AddPositionBatterAwards(n);
    }
    x = Postseason_GetMvp()->x;
    if (x == id) SeasonTrophies_AddPostseasonMvp();
}


void fn_1_6D2440(void) {
}

void fn_1_6D2444(void) {
}

#pragma inline_depth(8)
void SeasonTrophies_AddLeaderTitles(void) {
    Tbl6D2448 t = lbl_1_rodata_44B28;
    u32 n;
    u32 team;
    void *a;
    u32 i;
    u32 j;
    LeaderBoard_New();
    LeaderBoard_Get();
    LeaderBoard_Fill(1, 0);
    team = Season_GetUserTeam();
    a = ((void *(*)(s32))Team_GetLeague)(team);
    for (i = 0; i <= 9; i++) {
        n = LeaderBoard_GetCount(a, i);
        for (j = 0; j < n; j++) {
            RunPlayer6D2448(team, LeaderBoard_GetEntry(a, i, j), &t, i);
        }
    }
    LeaderBoard_Free();
}
#pragma inline_depth(0)

#pragma cplusplus on


extern "C" void SeasonTrophies_AddBattingTitle(void);
extern "C" void SeasonTrophies_AddHomeRunTitle(void);
extern "C" void SeasonTrophies_AddRbiTitle(void);
extern "C" void SeasonTrophies_AddStealTitle(void);
extern "C" void SeasonTrophies_AddWinsTitle(void);
extern "C" void SeasonTrophies_AddEraTitle(void);
extern "C" void SeasonTrophies_AddStrikeoutTitle(void);
extern "C" void SeasonTrophies_AddSavesTitle(void);
__declspec(section ".rodata") Tbl6D2448 lbl_1_rodata_44B28 = {
    { (void (*)(void))SeasonTrophies_AddBattingTitle, (void (*)(void))SeasonTrophies_AddHomeRunTitle, (void (*)(void))SeasonTrophies_AddRbiTitle, (void (*)(void))SeasonTrophies_AddStealTitle, (void (*)(void))SeasonTrophies_AddEraTitle, (void (*)(void))SeasonTrophies_AddWinsTitle, (void (*)(void))SeasonTrophies_AddSavesTitle, (void (*)(void))SeasonTrophies_AddStrikeoutTitle, (void (*)(void))fn_1_6D2444, (void (*)(void))fn_1_6D2440 }
};
