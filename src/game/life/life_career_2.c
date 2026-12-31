/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern s32 LifeSeason_GetStartKind(void);
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void LifeRumor_AddOnce(s32, s32);
s32 Life_GetSpouse(void);
extern u16 Life_GetPlayerId(void);
extern s32 Player_GetAbsence(u16);


// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset
extern u32 *Life_GetFeatFlags(void);
extern s32 Life_GetPlayerTeam(void);
extern void *PackedPlayer_GetUniformNumber(void);
extern void Life_SetTeamMood(s32 a, s32 b);
extern void Life_PickTeamTheme(void);
extern s32 LifeSeason_GetTeamState(void);
extern s32 Life_ChooseNickname(void);
extern void Life_SetNickname(s32);
extern void *LifeContactBook_Get(void);
extern void *LifeContactBook_FindPerson(void *, s32);
extern u8 LifeContact_GetTrust(void *);
extern void LifeContact_SetTrust(void *, s32);
extern void Life_SetMinorsMatches(s32);
extern s32 LifeStats_GetTotalUpTo(s32, s32);
extern s32 LifeSeason_GetStartKind(void);
extern s32 Life_HasTitle(s32, s32);
extern void Life_AddTitleToday(s32, s32);
extern void Life_AddTitleToHistory(s32);
void *Life_GetPlayerRecord(void);
s32 Season_GetYearIndex(void);
void Life_KeepYearRecord(s32, void *);
void Life_AddHistoryEvent(s16, s16);
u8 *Life_GetRetirementData(void);
u8 Life_GetYearsWithTeam(void);
u8 Life_GetPlayerAge(void);
void LifeRetirement_SetYearsWithTeam(u8 *, u8);
void LifeRetirement_SetAge(void *, s32);
void LifeRetirement_SetYearIndex(u8 *, u8);
extern s32 fn_1_4A3D54(void);
extern s32 fn_1_4A3DD4(void);
extern s32 fn_1_4A3D94(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsStopDay(void *, s32, s32);

typedef struct UnkBits_1_6E0 {
    u32 unk0;
    u32 calledUp : 1;
    u32 sentDown : 1;
    u32 unk4_2 : 8;
    s32 unk4_10 : 2;
    u32 unk4_12 : 20;
} UnkBits_1_6E0;

typedef struct UnkBits_1_460 {
    u32 unk0;
    u32 calledUp : 1;
    u32 unk4_1 : 3;
    u32 unk4_4 : 2;
    u32 unk4_6 : 26;
} UnkBits_1_460;


typedef struct UnkBits_1_4A7300 {
    u32 unk0;
    u32 unk4_0 : 4;
    u32 unk4_4 : 1;
    u32 unk4_5 : 1;
    u32 unk4_6 : 1;
    u32 unk4_7 : 1;
    u32 unk4_8 : 24;
} UnkBits_1_4A7300;


extern void *memset(void *, int, u32);
void fn_1_4A56C4(u8* arg0);
void fn_1_4A570C(u8* arg0);

typedef struct Unk4A6BB8 {
    u32 unk0_0 : 1;
    u32 canBeTraded : 1;
    u32 unk0_2 : 1;
    u32 canBeHurt : 1;
    u32 mustGoUp : 1;
    u32 mustGoDown : 1;
    u32 unk0_6 : 26;
} Unk4A6BB8;

typedef struct Unk4A6D6C {
    u32 unk0_0 : 9;
    u32 calledUp : 1;
    u32 sentDown : 1;
    u32 unk0_11 : 21;
    u32 unk4_0 : 3;
    u32 unk4_3 : 1;
    u32 unk4_4 : 10;
    u32 unk4_14 : 18;
} Unk4A6D6C;
extern s32 Season_GetToday(void);
typedef struct Unk4A6F4C {
    u32 unk0_0 : 29;
    u32 unk0_29 : 1;
    u32 debut : 1;
    u32 unk0_31 : 1;
} Unk4A6F4C;
extern u16 Life_GetDebutDay(void);
extern s32 Life_GetBabyDueDay(void);
extern s32 Life_IsBabyExpected(void);
extern s32 Life_TryBaby(void);
extern void Life_MarkBabyExpected(void);
extern s32 Life_IsBabyDueToday(void);
extern void Life_MarkBirth(void);
extern s32 Life_IsDebutToday(void);
extern void Life_MarkDebut(void);
extern s32 fn_1_4A704C(void);
extern void Life_MarkWeddingDay(void);
extern s32 fn_1_4A70A8(void);
extern void fn_1_4A7104(void);
extern s32 fn_1_4A713C(void);
extern void fn_1_4A7140(void);
extern s32 fn_1_4A7168(void);
extern void fn_1_4A71C4(void);
extern void Life_MarkGirlNews(void);
extern void Life_MarkPurchaseNews(void);

extern s32 Season_GetYear(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus on


#pragma use_lmw_stmw on


#pragma cplusplus reset
#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


extern s32 Life_IsPlayerInMinors(void);
#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on


#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma cplusplus reset

extern void *LifeStats_GetSeasonAwards(s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


extern s32 Life_IsPitcher(void);


void Life_StartDayCondition(void);

/* Works out the form of the MLB Life player for the new day, or shows that he is hurt or resting. */
void Life_UpdateCondition(void);


#pragma dont_inline on
#pragma dont_inline reset


u8 *Life_GetDayBatting(void);
s32 Life_GetSeasonStat(s32, s16);

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset
/* Tells which player is the user's in MLB Life. */
u16 Life_GetPlayerId(void);
#pragma dont_inline reset

#pragma dont_inline on
/* Adds or takes energy from the player in MLB Life; below zero he gets more worn out. */
void Life_AddEnergy(s8 arg0);
/* Sets the energy (vitality) of the MLB Life player. */
void Life_SetEnergy(s8 arg0);


/* Adds or takes fatigue from the MLB Life player, 0 to 100. */
void Life_AddFatigue(s8 arg0);

/* Sets the fatigue of the MLB Life player. */
void Life_SetFatigue(s8 arg0);

/* Tells the fatigue of the MLB Life player, 0 to 100. */
int Life_GetFatigue(void);

void Life_SetNickname(s32 arg0);

/* Tells what kind of player the MLB Life player is. */
int Life_GetNickname(void);


/* Adds or takes points of the player rank (D, C, B, A) in MLB Life. */
void Life_AddRankPoints(s8 arg0);


#pragma dont_inline on
#pragma dont_inline reset

/* Sets the rank points waiting for the end of the day. */
void Life_SetDayRankPoints(s8 arg0);

/* Tells the rank points waiting for the end of the day. */
u8 Life_GetDayRankPoints(void);


/* Adds days in which the MLB Life player recovers 5 more energy. */
void Life_AddRecoveryDays(s8 arg0);

/* Tells the days left of the bigger recovery (5 more energy). */
u8 Life_GetRecoveryDays(void);

/* Adds days in which the MLB Life player recovers 2 more energy, from the garlic supplement. */
void Life_AddGarlicDays(s8 arg0);

/* Tells the days left of the garlic supplement. */
u8 Life_GetGarlicDays(void);

/* Adds days in which practice gives the MLB Life player more experience, for one of three kinds of bonus. */
void Life_AddPracticeBonusDays(s32 arg0, s8 arg1);

/* Tells the days left of one of the three practice bonuses. */
u8 Life_GetPracticeBonusDays(s32 arg0);

/* Adds days in which the MLB Life player gets hurt less, for one of three strengths. */
void Life_AddInjuryGuardDays(s32 arg0, s8 arg1);

/* Tells the days left of one of the three protections against injuries. */
u8 Life_GetInjuryGuardDays(s32 arg0);


/* Sets how many medicines the MLB Life player took today. */
void Life_SetMedicineCount(s32 arg0);


void Life_SetMinorsMatches(s32 arg0);


void Life_SetSponsorGearCount(u8 arg0);


void Life_SetRenewalOffers(u8 arg0);


/* Adds or takes money from the MLB Life player and keeps the total earned and spent this month. */
void Life_AddMoney(s32 arg0);


/* Sets the yearly salary of the MLB Life player. */
void Life_SetSalary(u32 arg0);

/* Tells what the player earns in MLB Life. */
u32 Life_GetSalary(void);

/* Sets the salary the MLB Life player will have next year. */
void Life_SetNextSalary(u32 arg0);

/* Tells the salary the MLB Life player will have next year. */
u32 Life_GetNextSalary(void);

/* Adds a month's pay to what the MLB Life player was paid this year. */
void Life_AddYearEarnings(u32 arg0);

/* Sets what the MLB Life player was paid this year. */
void Life_SetYearEarnings(u32 arg0);

/* Tells what the MLB Life player was paid this year. */
u32 Life_GetYearEarnings(void);

/* Adds a year's salary to what the MLB Life player has earned in his career. */
void Life_AddCareerEarnings(u32 arg0);

/* Sets the tax the MLB Life player pays over the year. */
void Life_SetYearTax(s32 arg0);


/* Sets what the MLB Life player donated this year. */
void Life_SetYearDonations(u32 arg0);

/* Tells what the MLB Life player donated this year. */
u32 Life_GetYearDonations(void);


/* Sets what the MLB Life player promised to donate for: hits, homers, RBIs, wins, holds or saves. */
void Life_SetPledgeKind(u8 arg0);


/* Sets how much the MLB Life player promised to donate each time. */
void Life_SetPledgeAmount(s16 arg0);


/* Tells what the MLB Life player pays each month for his house. */
u16 Life_GetHousePayment(void);

/* Sets how many payments of the house are left. */
void Life_SetHouseMonthsLeft(u16 arg0);

/* Tells how many payments of the house are left. */
u16 Life_GetHouseMonthsLeft(void);


/* Sets what the MLB Life player earned this month. */
void Life_SetMonthIncome(u32 arg0);


/* Sets what the MLB Life player spent this month. */
void Life_SetMonthExpenses(u32 arg0);


void Life_SetBabyDueDay(u32 arg0);

s32 Life_GetBabyDueDay(void);

void Life_SetLastPitchDay(s16 arg0);


/* Tells the special day of the September debut, 0 if there is none. */
u16 Life_GetDebutDay(void);

/* Counts one more day of marriage of the MLB Life player. */
void Life_AddMarriedDays(u16 arg0);


/* Tells how the MLB Life player grows with age. */
u8 Life_GetGrowthType(void);


/* Tells the house where the MLB Life player lives. */
s32 Life_GetHouse(void);


/* Tells who the wife of the MLB Life player is, 0 if he is single. */
s32 Life_GetSpouse(void);


/* Tells who the MLB Life player is going to marry, 0 if nobody. */
s32 Life_GetFiancee(void);


/* Tells the level of a hobby skill: golf, fishing, culture, video games, darts, chess, style or drinking. */
u8 Life_GetSkillLevel(s32 arg0);

#pragma function_align 4
#pragma function_align reset

/* Gives the experience the MLB Life player has in each ability. */
void *Life_GetAbilityExp(void);

/* Gives the experience won today, before it is added to the abilities. */
void *Life_GetDayExp(void);

/* Gives how far each ability of the MLB Life player can grow or fall. */
void *Life_GetGrowthLimits(void);


/* Gives the notes about one of the six girls of MLB Life. */
void *Life_GetGirlRecord(s32 arg0);

/* Gives the marks of the feats that already gave rank points. */
u32 *Life_GetFeatFlags(void);


extern void *memset(void *, int, unsigned long);


void Life_KeepYearRecord(s32 n, void *src);
#pragma cplusplus on
/* Keeps a copy of the MLB Life player as he was one year. */
extern "C" void Life_KeepYearRecord(s32 n, void *__restrict src);
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_max_size(4000)
#pragma inline_max_total_size(100000)
/* State of the season kept outside the save tables: options of the current game, lists of moves, results of the
   last games and the players being edited. The names say what is known; the rest are offsets. */
class Day4A3F {
    public:
    u32 month : 4; u32 monthTo : 4; u32 day : 5; u32 kind : 4; u32 rest : 15;
    Day4A3F() { month = 0; monthTo = 0; day = 0; kind = 0; }
};
class Mark4A3F {
    public:
    u16 a; u8 b;
    Mark4A3F() { a = 0; b = 0; }
};
class Result4A3F {
    public:
    s32 a, b; u16 c; Day4A3F when; u16 d; u8 e, f;
    Result4A3F() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; }
};
class Lineup4A3F {
    public:
    u8 a[0x14]; u8 b[0x62]; u8 c[0x1A]; u8 d[0x12];
    Lineup4A3F() { memset(a, 0, sizeof(a)); memset(b, 0, sizeof(b)); memset(c, 0, sizeof(c)); memset(d, 0, sizeof(d)); }
};
class Ten4A3F {
    public:
    u8 a[10];
    Ten4A3F() { memset(a, 0, sizeof(a)); }
};
class Marks4A3F {
    public:
    u8 count; Mark4A3F mark[36];
    Marks4A3F() : count(0) {}
};
class Move4A3F {
    public:
    Day4A3F when; u16 player[4];
    Move4A3F() { for (s32 i = 0; i < 4; i++) player[i] = 0; }
};
class Offer4A3F {
    public:
    Day4A3F when; u32 a, b;
    Offer4A3F() { }
};
class Deal4A3F {
    public:
    Day4A3F when; u32 a, b, c;
    Deal4A3F() { }
};
class Pair4A3F {
    public:
    u16 a, b;
    Pair4A3F() { a = 0; b = 0; }
    void clear() { a = 0; b = 0; }
};
class Item4A3F {
    public:
    u8 a, b, c; Day4A3F when;
    Item4A3F() { a = 0; b = 0; c = 0; }
    void clear() { a = 0; b = 0; c = 0; }
};
class Slot4A3F {
    public:
    s32 a; u8 b[0x14]; Day4A3F when; u8 c, d;
    Slot4A3F() { clear(); }
    void clear() { a = 0; c = 0; d = 0; memset(b, 0, sizeof(b)); }
};
class Date4A3F {
    public:
    u32 month : 4; u32 monthTo : 4; u32 day : 5; u32 kind : 4; u32 rest : 15;
    Date4A3F() { clear(); }
    void clear() { month = 11; monthTo = 11; day = 6; kind = 0; }
};
class Work4A3F {
    public:
    u16 h00; u8 pad02[2]; u8 b04[0x1B]; u8 pad1F[9];
    u16 h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A, h3C, h3E, h40, h42;
    s32 w44, w48, w4C, w50, w54, w58, w5C, w60, w64, w68, w6C, w70, w74, w78, w7C, w80, w84, w88;
    u8 b8C[0x22];
    Mark4A3F marks[8];                /* 00AE */
    u16 resultCount;                  /* 00CE */
    Result4A3F results[200];          /* 00D0 */
    Lineup4A3F lineupHome;            /* 1070 */
    Lineup4A3F lineupAway;            /* 1112 */
    Ten4A3F orderHome;                /* 11B4 */
    Ten4A3F orderAway;                /* 11BE */
    Marks4A3F used;                   /* 11C8 */
    u8 b125A;
    s32 limits[13];                   /* 125C */
    u16 moveCount;                    /* 1290 */
    Move4A3F moves[400];              /* 1294 */
    u16 offerCount;                   /* 2554 */
    Offer4A3F offers[400];            /* 2558 */
    u16 answerCount;                  /* 3818 */
    Offer4A3F answers[400];           /* 381C */
    u16 dealCount;                    /* 4ADC */
    Deal4A3F deals[200];              /* 4AE0 */
    Pair4A3F positions[9];            /* 5760 */
    Pair4A3F places[80];              /* 5784 */
    Item4A3F items[6];                /* 58C4 */
    u8 players[21][0xB0];             /* 58F4 */
    Slot4A3F slots[6];                /* 6764 */
    Date4A3F dates[6];                /* 6824 */
    s32 w683C, w6840;
    u8 b6844[0x78];
    u32 flags[6];                     /* 68BC */
    Work4A3F();
};
inline Work4A3F::Work4A3F() {}
#pragma function_align 4
#pragma function_align reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma cplusplus reset


/* Gives what was noted down when the MLB Life player retired: years, age and season. */
u8 *Life_GetRetirementData(void);

void Life_SetMovedThisMonth(u32 arg0);

u32 Life_HasMovedThisMonth(void);

void Life_SetEverCalledUp(u32 arg0);


s32 Life_IsDebutPlanned(void);

void fn_1_4A3948(u32 arg0);


void fn_1_4A3974(u32 arg0);


u32 fn_1_4A39E4(void);


void fn_1_4A3A7C(u32 arg0);


u32 Life_IsCar9BuyTold(void);


u32 Life_IsCar10BuyTold(void);


u32 Life_IsCar5BuyTold(void);


u32 Life_IsHouse4BuyTold(void);


u32 Life_IsHouse5BuyTold(void);


u32 Life_IsTvBuyTold(void);


u32 Life_IsPlaneBuyTold(void);


u32 Life_IsCar9SaleTold(void);


u32 Life_IsCar10SaleTold(void);


u32 Life_IsCar5SaleTold(void);


u32 Life_IsHouse4SaleTold(void);


u32 Life_IsHouse5SaleTold(void);

void fn_1_4A3D10(u8 arg0);


s32 fn_1_4A3D54(void);


s32 fn_1_4A3D94(void);


s32 fn_1_4A3DD4(void);


void Life_SetWasInMinors(u32 arg0);


void fn_1_4A3E98(u32 arg0);


void fn_1_4A3F1C(u32 arg0);


u32 LifeStats_GetPastCareerStat(s32 arg0);

void *Life_GetDayExp(void);
void Life_ClearDayExp();
void Life_ThrowWornItems(void);
extern void *memset(void *, int, u32);
extern void Life_UpdateTeamRole(void);
extern s32 LifeDay_GetFlags();
extern void LifeDayFlags_StartDay(void *);
extern u8 *Life_GetDayStats(void);
extern u32 *LifeStats_GetStreaks(void);
extern void Life_SetMedicineCount(s32);
extern void Life_StartDayCondition(void);
extern s32 LifeDayFlags_IsFormHeld(void);
extern void LifeDayFlags_SetFormHeld(void *, s32);
void LifeDayFlags_Clear(void *arg0);
void Life_CheckDayEvents(void);
void Life_ClearDayStats(u8 *arg0);
void fn_1_4A5784(u32 *arg0, s32 arg1);
void Life_ClearDay(void) {
    Life_GetDayExp();
    Life_ClearDayExp();
    Life_ThrowWornItems();
}

/* Empties the experience won today in MLB Life. */
void Life_ClearDayExp(u8 *arg0) {
    memset(arg0, 0, 0x14);
    memset(arg0 + 0x14, 0, 0x62);
    memset(arg0 + 0x76, 0, 0x1A);
    memset(arg0 + 0x90, 0, 0x12);
}

extern s32 Life_CalcYearTax(void);
extern void LifeStats_ClearVersusPlayers(void);
extern void LifeStats_ClearMinors(void);
extern void LifeStats_ClearRecentMatches(void);
extern void fn_1_41770C(void);
extern void LifeGoal_AddMinorsGoal(void);
#pragma dont_inline on
/* Prepares a new day of MLB Life: clears the marks and match numbers and looks for what happens today. */
void Life_StartDay(void) {
    Life_UpdateTeamRole();
    LifeDayFlags_StartDay((void *)LifeDay_GetFlags());
    Life_ClearDayStats(Life_GetDayStats());
    fn_1_4A5784(LifeStats_GetStreaks(), 0);
    Life_SetMedicineCount(0);
    Life_SetDayRankPoints(0);
    Life_StartDayCondition();
    Life_CheckDayEvents();
}
#pragma dont_inline reset
void LifeDayFlags_StartDay(void *arg0) {
    s32 r = LifeDayFlags_IsFormHeld();
    LifeDayFlags_Clear(arg0);
    LifeDayFlags_SetFormHeld(arg0, r);
}

void LifeDayFlags_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

/* Empties what the MLB Life player did in today's match. */
void Life_ClearDayStats(u8* arg0) {
    memset(arg0, 0, 0x5A);
    memset(arg0 + 0x5C, 0, 0x30);
    memset(arg0 + 0xC3, 0, 0x15);
    fn_1_4A56C4(arg0 + 0x8C);
    fn_1_4A570C(arg0 + 0x9D);
    arg0[0xC0] = 0;
    arg0[0xC1] = 0;
    arg0[0xC2] = 0;
    *(s32*)(arg0 + 0xD8) = 0;
    arg0[0xDC] = 0;
}

void fn_1_4A56C4(u8* arg0) {
    memset(arg0, 0, 0xD);
    arg0[0xD] = 0;
    arg0[0xE] = 0;
    arg0[0xF] = 0;
    arg0[0x10] = 0;
}

void fn_1_4A570C(u8* arg0) {
    memset(arg0, 0, 9);
    memset(arg0 + 9, 0, 9);
    memset(arg0 + 0x12, 0, 9);
    arg0[0x1B] = 0xFF;
    arg0[0x1C] = 0xFF;
    arg0[0x1D] = 0xFF;
    arg0[0x1E] = 0xFF;
    arg0[0x1F] = 0xFF;
    arg0[0x20] = 0xFF;
    arg0[0x21] = 0xFF;
    arg0[0x22] = 0xFF;
}

extern void *memset(void *, int, u32);
void fn_1_4A56C4(u8* arg0);
void fn_1_4A570C(u8* arg0);
s32 Math_GetSmallerU8(s32 a, s32 b);
void fn_1_4A5784(u32* arg0, s32 arg1) {
    struct { u32 b0 : 1; u32 b1 : 1; u32 rest : 30; } *p = (void*)arg0;
    p->b1 = arg1;
}
typedef struct B4A5794 { s32 x[4]; } B4A5794;
/* Closes the day of MLB Life: recovers energy, moves the form and takes a day off the medicines. */
void Life_EndDay(void) {
    void Life_CheckGirlRumors(void);
    void Life_UpdateNickname(void);
    s32 LifeTalk_TellTrip();
    s32 LifeGirl_DropForgotten();
    s32 Season_IsRuleDay();
    s32 LifeGoal_CheckAll();
    s32 Life_CheckAchievements();
    s32 Life_CalcDailyEnergy();
    s32 LifePlan_GetAct();
    s32 Life_PlanToday();
    s32 Life_TravelWithTeam();
    s32 LifeSeason_IsSkipping();
s32 Life_UpdateMoveRules(void);
    s32 v;
    s32 i;
    ((void (*)(void))Life_UpdateMoveRules)();
    if (Season_IsRegularSeason(Season_GetCalendar())) {
        if (((s32 (*)(void))LifeSeason_IsSkipping)()) {
            B4A5794 buf;
            v = Season_GetToday();
            if (Travel_IsNeeded(Life_GetPlayerTeam(), v))
                ((void (*)(void))Life_TravelWithTeam)();
            ((void (*)(void *))Life_PlanToday)(&buf);
            if (((s32 (*)(void *, s32))LifePlan_GetAct)(&buf, 1) == 4 ||
                ((s32 (*)(void *, s32))LifePlan_GetAct)(&buf, 2) == 4)
                Life_AddEnergy((s8)(((s32 (*)(void))Life_CalcDailyEnergy)() + 0x14));
        }
        if (Life_IsPlayerInMinors())
            Life_SetWasInMinors(1);
    } else {
        if ((u8)Life_GetFatigue() > 0x1E)
            Life_AddFatigue(-4);
    }
    Life_AddEnergy((s8)((s32 (*)(void))Life_CalcDailyEnergy)());
    Life_UpdateCondition();
    if (Life_GetRecoveryDays()) Life_AddRecoveryDays(-1);
    if (Life_GetGarlicDays()) Life_AddGarlicDays(-1);
    for (i = 0; i < 3; i++)
        if (Life_GetPracticeBonusDays(i)) Life_AddPracticeBonusDays(i, -1);
    for (i = 0; i < 3; i++)
        if (Life_GetInjuryGuardDays(i)) Life_AddInjuryGuardDays(i, -1);
    if (Life_GetSpouse()) Life_AddMarriedDays(1);
    Life_AddRankPoints((s8)Life_GetDayRankPoints());
    ((void (*)(void))Life_CheckAchievements)();
    Life_UpdateNickname();
    ((void (*)(void))LifeGoal_CheckAll)();
    Life_CheckGirlRumors();
    v = Season_GetToday();
    if (((s32 (*)(void *, s32, s32))Season_IsRuleDay)(Season_GetCalendar(), 0, v))
        fn_1_4A3D10(1);
    ((void (*)(void))LifeGirl_DropForgotten)();
    ((void (*)(void))LifeTalk_TellTrip)();
}


#pragma dont_inline on
/* On January 1st puts the new salary in force and clears the yearly counters of the MLB Life player. */
void Life_StartNewYear(void) {
    Life_SetSalary(Life_GetNextSalary());
    Life_AddCareerEarnings((u16)Life_GetSalary());
    if ((s32)Life_GetYearEarnings() > 0) {
        Life_SetYearTax(Life_CalcYearTax());
    } else {
        Life_SetYearTax(0);
    }
    Life_SetYearEarnings(0);
    Life_SetYearDonations(0);
    Life_SetNextSalary(0);
    Life_SetRenewalOffers(0);
    Life_SetPledgeKind(0);
    Life_SetPledgeAmount(0);
    Life_SetLastPitchDay(0);
    Life_SetMinorsMatches(0);
    Life_SetSponsorGearCount(0);
    LifeStats_ClearVersusPlayers();
    LifeStats_ClearMinors();
    LifeStats_ClearRecentMatches();
    LifeStats_GetStreaks();
    fn_1_41770C();
    fn_1_4A3974(0);
    fn_1_4A3A7C(0);
    fn_1_4A3E98(0);
    fn_1_4A3F1C(0);
    Life_PickTeamTheme();
    LifeGoal_AddMinorsGoal();
}
#pragma dont_inline reset

/* Keeps how the player is now as the record of the year that ends. */
void Life_KeepNextYearRecord(void) {
    void *a = Life_GetPlayerRecord();
    Life_KeepYearRecord(Season_GetYearIndex() + 1, a);
}

/* Starts the baseball year of MLB Life: full energy, half the fatigue and the team mood at 50. */
void Life_StartSeasonYear(void) {
    Life_ChooseNickname();
    ((void (*)())Life_SetNickname)();
    Life_SetEnergy(0x64);
    Life_SetFatigue((Life_GetFatigue() >> 1) & 0x7F);
    Life_SetTeamMood(LifeSeason_GetTeamState(), 0x32);
    Life_SetWasInMinors(0);
    LifeGoal_SetYearGoals();
}

#pragma dont_inline on
/* Sets the mood of the team in MLB Life, up to 100. */
void Life_SetTeamMood(s32 a, s32 b) {
    *(u8 *)(a + 0x14) = Math_GetSmallerU8(b, 100);
}
#pragma dont_inline reset

s32 Math_GetSmallerU8(s32 a, s32 b);
s32 Math_GetSmallerU8(s32 a, s32 b) {
    return a < b ? a : (u8)b;
}

void LifeGrowth_SlowNewSpecials(void);
void fn_1_4A5B08(void) {
    LifeGrowth_SlowNewSpecials();
}

void Life_StartMonth(void) {
}

void Life_EndMonth(void) {
}

extern s32 Life_GetPayToday(void);
extern s32 LifeHouse_IsRental(void);
extern s32 LifeHouse_GetRent(s32);
extern s32 Life_CalcLivingCosts(void);
extern void LifeShop_RefillMedicine(void);
/* Pays the month to the MLB Life player and takes the house payment and the living costs. */
void Life_RunPayday(void) {
    s32 var_r31;
    s32 var_r30;
    Life_SetMonthIncome(0);
    Life_SetMonthExpenses(0);
    var_r31 = Life_GetPayToday();
    Life_AddMoney(var_r31);
    Life_AddYearEarnings(var_r31);
    var_r31 = 0;
    if (Life_HasMovedThisMonth() != 0) {
        Life_SetMovedThisMonth(0);
    } else {
        var_r30 = Life_GetHouse();
        if (LifeHouse_IsRental() != 0) {
            var_r31 = LifeHouse_GetRent(var_r30);
        }
        if (Life_GetHouseMonthsLeft() != 0) {
            var_r31 += Life_GetHousePayment();
            Life_SetHouseMonthsLeft(Life_GetHouseMonthsLeft() - 1);
        }
    }
    var_r31 += Life_CalcLivingCosts();
    Life_AddMoney(-var_r31);
    LifeShop_RefillMedicine();
}

extern s32 Season_IsEventDay(s32, s32, s32);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern s8 PackedPlayer_GetInjuryTrait(void *);
void Life_UpdateNickname(void) {
    int a = Life_GetNickname();
    void *b = Life_GetPlayerRecord();
    if (Season_IsEventDay((s32)Season_GetCalendar(), 0x17, Season_GetToday()) != 0) {
        if (Life_ChooseNickname() != 0) {
            ((void (*)())Life_SetNickname)();
        }
        return;
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 0xF, Season_GetToday()) == 0) {
        return;
    }
    if (a == 8) {
        if (PackedPlayer_GetInjuryTrait(b) < 0 && Player_GetAbsence(Life_GetPlayerId()) == 1) {
            Life_SetNickname(9);
            return;
        }
    }
    if (a == 0xB || a == 0x10 || a == 9) {
        return;
    }
    Life_ChooseNickname();
    ((void (*)())Life_SetNickname)();
}
u8 PackedPlayer_GetControl(void *);
u8 PackedPlayer_GetStamina(void *);
u8 PackedPlayer_GetContact(void *);
u8 PackedPlayer_GetPower(void *);
u8 PackedPlayer_GetArmStrength(void *);
u8 PackedPlayer_GetRunSpeed(void *);
u8 PackedPlayer_GetFielding(void *);
s32 PackedPlayer_GetPitchSpeed(void *);
s32 Ability_GetLetter(s32, u8);
void LifeRumor_AddOnce(s32, s32);
s32 LifeGrowth_GetPhase(u8, s32);
s32 Life_HasHistoryEvent(s32, u16);
s32 Life_IsAbilityAtLimit(s32);
void Life_CheckAwards(void);
void Life_CheckMatchFeats(void);
/* Looks each day for things worth telling: abilities at the top, skills, titles and records. */
s32 Life_CheckAchievements(void) {
    void fn_1_4A692C(void);
    void Life_CheckMilestones(void);

    s32 i;
    void *p = Life_GetPlayerRecord();
    for (i = 0; i < 8; i++) {
        if (((s32 (*)(s32))Life_GetSkillLevel)(i) == 6 && Life_HasHistoryEvent(0xd, i) == 0) {
            ((void (*)(s32, u16))Life_AddHistoryEvent)(0xd, i);
        }
    }
    if (Life_IsPitcher() != 0) {
        if (Ability_GetLetter(3, PackedPlayer_GetControl(p)) == 0) {
            LifeRumor_AddOnce(7, 0);
        }
        if (Ability_GetLetter(4, PackedPlayer_GetStamina(p)) == 0) {
            LifeRumor_AddOnce(8, 0);
        }
        if ((u8)PackedPlayer_GetPitchSpeed(p) >= 0xa0) {
            LifeRumor_AddOnce(0x31, 0);
        }
        if (Life_IsAbilityAtLimit(8) != 0) {
            LifeRumor_AddOnce(0xe, 0);
        }
        if (Life_IsAbilityAtLimit(9) != 0) {
            LifeRumor_AddOnce(0xf, 0);
        }
        if (Life_IsAbilityAtLimit(7) != 0) {
            LifeRumor_AddOnce(0x32, 0);
        }
    } else {
        if (Ability_GetLetter(2, PackedPlayer_GetContact(p)) == 0) {
            LifeRumor_AddOnce(2, 0);
        }
        if (Ability_GetLetter(0, PackedPlayer_GetPower(p)) == 0) {
            LifeRumor_AddOnce(3, 0);
        }
        if (Ability_GetLetter(1, PackedPlayer_GetArmStrength(p)) == 0) {
            LifeRumor_AddOnce(4, 0);
        }
        if (Ability_GetLetter(1, PackedPlayer_GetRunSpeed(p)) == 0) {
            LifeRumor_AddOnce(5, 0);
        }
        if (Ability_GetLetter(1, PackedPlayer_GetFielding(p)) == 0) {
            LifeRumor_AddOnce(6, 0);
        }
        if (Life_IsAbilityAtLimit(1) != 0) {
            LifeRumor_AddOnce(9, 0);
        }
        if (Life_IsAbilityAtLimit(2) != 0) {
            LifeRumor_AddOnce(0xa, 0);
        }
        if (Life_IsAbilityAtLimit(4) != 0) {
            LifeRumor_AddOnce(0xb, 0);
        }
        if (Life_IsAbilityAtLimit(3) != 0) {
            LifeRumor_AddOnce(0xc, 0);
        }
        if (Life_IsAbilityAtLimit(5) != 0) {
            LifeRumor_AddOnce(0xd, 0);
        }
    }
    {
        u8 b;
        i = ((s32 (*)(void))Life_GetGrowthType)();
        b = Life_GetPlayerAge();
        switch (((s32 (*)(u8, s32))LifeGrowth_GetPhase)(b, i)) {
        case 0: LifeRumor_AddOnce(0x22, 0); break;
        case 1: LifeRumor_AddOnce(0x23, 0); break;
        case 2: LifeRumor_AddOnce(0x24, 0); break;
        case 3: LifeRumor_AddOnce(0x25, 0); break;
        case 4: LifeRumor_AddOnce(0x27, 0); break;
        case 5: LifeRumor_AddOnce(0x26, 0); break;
        }
    }
    Life_CheckAwards();
    Life_CheckMilestones();
    Life_CheckMatchFeats();
    fn_1_4A692C();
}
#pragma dont_inline on
typedef struct { s32 a; s32 b; } Pair4A6040;
typedef struct { s32 a; s32 b; s32 c; } Tri4A6040;
typedef struct { Pair4A6040 e[8]; } T1_4A6040;
typedef struct { Pair4A6040 e[25]; } T2_4A6040;
typedef struct { Tri4A6040 e[6]; } T3_4A6040;
const T1_4A6040 lbl_1_rodata_2DB88 = {{{0x23,0xa},{0x24,0xb},{0x25,0xc},{0x26,0xd},{0x27,0xe},{0x28,0xf},{0x29,0x10},{0x2a,0x11}}};
static const T2_4A6040 t2_4A6040 = {{{3,2},{4,3},{5,4},{6,5},{7,5},{8,8},{9,8},{10,8},{11,8},{12,8},{13,8},{14,8},{15,8},{16,8},{17,8},{18,9},{19,9},{20,9},{21,9},{22,9},{23,9},{24,9},{25,9},{26,9},{27,9}}};
static const T3_4A6040 t3_4A6040 = {{{0x1d,0,0x26},{0x1e,1,0x27},{0x1f,2,0x28},{0x20,3,0x29},{0x21,4,0x2a},{0x22,5,0x2b}}};
extern int Season_IsRegularSeason();
extern void LifeStats_CopyAwards();
extern int Life_HasTitleInYear();
extern void LifeRank_AddDayPoints();
extern void LifeRank_AddAllStar();
extern void LifeRank_AddMonthPrize();
extern void LifeStats_SetSeasonAwards();
extern int Life_GetPlayerLeague();
extern int Postseason_GetWins();
extern int Postseason_IsMvp();
extern int AwardEntry_IsPlayer();
extern int Leaders_IsPlayerIn();
extern int Awards_IsWinner();
extern int MonthlyAward_GetPlayer();
extern int AllStar_IsMvp();
/* Gives the MLB Life player the awards of the season: MVP, Rookie of the Year, monthly prizes, batting title and
   so on. */
void Life_CheckAwards(void) {
    s32 AllStar_IsPlayerSelected(u16);
    s32 Season_GetEventDate(void *, s32);
    void LifeStats_SetAwardBit(u32 *arg0, s32 arg1);
    s32 Season_IsRuleDay();
    u32 obj[2];
    s32 i;
    s32 h;
    s32 flag;

    h = Season_GetYearIndex();
    flag = 0;
    LifeStats_CopyAwards(obj, LifeStats_GetSeasonAwards(h));
    if (Season_IsEventDay((s32)Season_GetCalendar(), 0x17, Season_GetToday()) != 0) {
        T1_4A6040 a = lbl_1_rodata_2DB88;
        for (i = 0; i < 8; i++) {
            if (a.e[i].a != 0 && ((s32 (*)(s32, s32, u16))Leaders_IsPlayerIn)(i, Life_GetPlayerLeague(), Life_GetPlayerId()) != 0) {
                Life_AddTitleToday(a.e[i].a, 0);
                Life_AddTitleToHistory(a.e[i].a);
                LifeStats_SetAwardBit(obj, a.e[i].b);
                flag = 1;
            }
        }
        {
            T2_4A6040 b = t2_4A6040;
            s32 j;
            for (j = 0; j < 25; j++) {
                if (((s32 (*)(s32, s32, u16))Awards_IsWinner)(j, Life_GetPlayerLeague(), Life_GetPlayerId()) != 0) {
                    Life_AddTitleToday(b.e[j].a, 0);
                    Life_AddTitleToHistory(b.e[j].a);
                    LifeStats_SetAwardBit(obj, b.e[j].b);
                    flag = 1;
                }
            }
        }
        if (Life_GetYearDonations() >= 30000) {
            Life_AddTitleToday(0x1c, 0);
            Life_AddTitleToHistory(0x1c);
            LifeStats_SetAwardBit(obj, 6);
            flag = 1;
        }
    }
    if (flag != 0) LifeRank_AddDayPoints(5);
    if (Season_IsRegularSeason(Season_GetCalendar()) != 0) {
        T3_4A6040 c = t3_4A6040;
        s32 side = Life_IsPitcher() == 0;
        Tri4A6040 *p = c.e;
        s32 k;
        for (k = 0; k < 6; k++, p++) {
            if (Season_IsEventDay((s32)Season_GetCalendar(), p->c, Season_GetToday()) != 0) {
                s32 x = MonthlyAward_GetPlayer(p->b, side, Life_GetPlayerLeague());
                if (((s32 (*)(s32, u16))AwardEntry_IsPlayer)(x, Life_GetPlayerId()) != 0) {
                    Life_AddTitleToday(p->a, 0);
                    Life_AddTitleToHistory(p->a);
                    LifeRank_AddMonthPrize();
                }
            }
        }
    }
    if (((s32 (*)())Season_IsRuleDay)(Season_GetCalendar(), 1, Season_GetToday()) != 0) {
        if (((s32 (*)())AllStar_IsPlayerSelected)(Life_GetPlayerId()) != 0) {
            if (Life_HasHistoryEvent(0x13, 0) == 0) Life_AddHistoryEvent(0x13, 0);
            LifeRank_AddAllStar();
        }
        if (AllStar_IsMvp(Life_GetPlayerId()) != 0) {
            Life_AddTitleToday(2, 0);
            Life_AddTitleToHistory(2);
            LifeStats_SetAwardBit(obj, 1);
        }
    }
    {
        s32 lo = ((s32 (*)())Season_GetEventDate)(Season_GetCalendar(), 0xf);
        if (Season_GetToday() >= lo) {
            s32 hi = ((s32 (*)())Season_GetEventDate)(Season_GetCalendar(), 0x12);
            if (Season_GetToday() <= hi) {
                s32 p = Postseason_GetWins(6, 0);
                s32 q = Postseason_GetWins(6, 1);
                if (p >= 4 || q >= 4) {
                    if (Postseason_IsMvp(Life_GetPlayerId()) != 0) {
                        if (Life_HasTitleInYear(1, Season_GetYear(Season_GetCalendar()) - 1900, 0) == 0) {
                            Life_AddTitleToday(1, 0);
                            Life_AddTitleToHistory(1);
                            LifeStats_SetAwardBit(obj, 0);
                        }
                    }
                }
            }
        }
    }
    LifeStats_SetSeasonAwards(h, obj);
}
#pragma dont_inline reset


void LifeStats_SetAwardBit(u32 *arg0, s32 arg1) {
    *arg0 |= 1 << arg1;
}

#pragma dont_inline on
__declspec(section ".rodata") static s32 lbl_1_rodata_2DCD8[168] = {
    43, 3, 1000, 44, 3, 1500, 45, 3, 2000, 46, 3, 3000, 47, 3, 4000, 48, 3, 5000, 49, 6, 100, 50, 6, 150, 51, 6,
    200, 52, 6, 250, 53, 6, 300, 54, 6, 400, 55, 6, 500, 56, 6, 600, 57, 6, 700, 58, 6, 800, 59, 6, 900, 60, 7,
    1000, 61, 7, 1500, 62, 7, 2000, 63, 7, 2500, 64, 7, 3000, 65, 7, 4000, 66, 17, 100, 67, 17, 200, 68, 17, 300,
    69, 17, 400, 70, 17, 500, 71, 11, 100, 72, 11, 200, 73, 11, 300, 74, 11, 400, 75, 11, 500, 76, 11, 600, 77, 11,
    700, 78, 11, 800, 79, 11, 900, 80, 11, 1000, 81, 33, 100, 82, 33, 150, 83, 33, 200, 84, 33, 250, 85, 33, 300,
    86, 33, 400, 87, 33, 500, 88, 40, 100, 89, 40, 150, 90, 40, 200, 91, 40, 250, 92, 40, 300, 93, 40, 400, 94, 40,
    500, 95, 49, 1000, 96, 49, 2000, 97, 49, 3000, 98, 49, 4000
};
/* Gives the titles for career totals, such as 200 wins or 2000 hits. */
void Life_CheckMilestones(void) {
    s32 *p = lbl_1_rodata_2DCD8;
    s32 i;
    for (i = 0; i < 0x38; i++, p += 3) {
        s16 v = Season_GetYearIndex();
        if (p[2] <= LifeStats_GetTotalUpTo(p[1], v) && (LifeSeason_GetStartKind() != 0 || p[2] > (s32)LifeStats_GetPastCareerStat(p[1]))) {
            if (Life_HasTitle(p[0], 0) == 0) {
                Life_AddTitleToday(p[0], 0);
                Life_AddTitleToHistory(p[0]);
            }
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline on
typedef struct {
    u8 x0;
    u8 f0 : 1; u8 f1 : 1; u8 f2 : 1; u8 f3 : 1; u8 f4 : 1; u8 f5 : 1; u8 f6 : 1; u8 f7 : 1;
    u8 pad2[5];
    u8 x7, x8, x9, xa, xb, xc;
    u8 padd[4];
    u8 x11, x12;
    u8 pad13[0x19];
    s32 x2c;
    u8 pad30[6];
    u8 x36;
} S4A6540;
typedef struct { u8 n; } N4A6540;
typedef struct { s32 a; s32 b; } P4A6540;
extern N4A6540 *gMatch;
extern int Season_IsRegularSeason();
extern int Life_GetDayPitching();
extern int Season_IsPeriodStart();
extern void Life_SetNicknameOnce();
extern int Life_HasHistoryEventInYear();
extern const P4A6540 lbl_1_rodata_2DF78[6] ;
/* Notes the feats of today's match: first start, perfect game, no-hitter, cycle, firsts in the Majors. */
void Life_CheckMatchFeats(void) {
    S4A6540 *p;
    S4A6540 *q;
    s32 i;

    if (Season_IsRegularSeason(Season_GetCalendar())) {
        p = (S4A6540 *)Life_GetDayPitching();
        q = (S4A6540 *)Life_GetDayBatting();
        if (Life_IsPitcher()) {
            if (p->f0) {
                if (Life_HasHistoryEvent(0x15, 0) == 0) Life_AddHistoryEvent(0x15, 0);
                if (p->f1) {
                    if (Life_HasHistoryEvent(0x16, 0) == 0) Life_AddHistoryEvent(0x16, 0);
                    if (Season_IsPeriodStart(Season_GetCalendar(), 0, Season_GetToday())) {
                        if (Life_HasHistoryEvent(0x17, 0) == 0) Life_AddHistoryEvent(0x17, 0);
                    }
                }
                if (p->f6) {
                    s32 mask = 0;
                    s32 j;
                    for (j = 0; j < gMatch->n; j++) mask |= 1 << j;
                    if (p->x2c == (u32)(mask << 1)) {
                        if (Life_HasHistoryEvent(0x18, 0) == 0) Life_AddHistoryEvent(0x18, 0);
                    }
                }
                if (p->f4 && p->f6 && p->xb == 0 && p->xc == 0) {
                    if (p->x11 + p->x12 == 0) {
                        Life_AddTitleToday(0x63, 0);
                        Life_AddTitleToHistory(0x63);
                        Life_SetNicknameOnce(0x10);
                    } else {
                        Life_AddTitleToday(0x64, 0);
                        Life_AddTitleToHistory(0x64);
                        Life_SetNicknameOnce(0xb);
                    }
                }
            }
        } else {
            if (q->x36 != 0 && (u8)(q->x7 - (q->x8 + q->x9 + q->xa)) != 0 && q->x8 != 0 && q->x9 != 0 && q->xa != 0) {
                Life_AddTitleToday(0x65, 0);
                Life_AddTitleToHistory(0x65);
            }
                if ((u32)Life_GetSeasonStat(0xf, Season_GetYearIndex()) >= 300 && (u32)Life_GetSeasonStat(6, Season_GetYearIndex()) >= 30 && (u32)Life_GetSeasonStat(0xb, Season_GetYearIndex()) >= 30) {
                    if (Life_HasHistoryEventInYear(0x19, Season_GetYear(Season_GetCalendar()) - 1900, 0) == 0) Life_AddHistoryEvent(0x19, 0);
                }
        }
        for (i = 0; i < 6; i++) {
            if (LifeStats_GetTotalUpTo(lbl_1_rodata_2DF78[i].b, (s16)Season_GetYearIndex()) > 0) {
                if (LifeSeason_GetStartKind() != 0 || (s32)LifeStats_GetPastCareerStat(lbl_1_rodata_2DF78[i].b) <= 0) {
                    if (Life_HasTitle(lbl_1_rodata_2DF78[i].a, 0) == 0) {
                        Life_AddTitleToday(lbl_1_rodata_2DF78[i].a, 0);
                        Life_AddTitleToHistory(lbl_1_rodata_2DF78[i].a);
                    }
                }
            }
        }
    }
}
#pragma dont_inline reset

extern s32 LifeStats_GetTotalUpTo(s32, s32);
extern s32 Life_HasTitle(s32, s32);
extern void Life_AddTitleToday(s32, s32);
extern void Life_AddTitleToHistory(s32);
void fn_1_4A692C(void) {
}

/* Adds the rumours about the girls the single player has not met yet. */
void Life_CheckGirlRumors(void) {
    if (Season_GetYearIndex() == 1 && Season_IsStopDay(Season_GetCalendar(), 8, Season_GetToday()) != 0 && Life_GetSpouse() == 0) {
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), 8) == 0) {
            LifeRumor_AddOnce(0x29, 0);
        }
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), 7) == 0) {
            LifeRumor_AddOnce(0x2A, 0);
        }
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), 10) == 0) {
            LifeRumor_AddOnce(0x2B, 0);
        }
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), 9) == 0) {
            LifeRumor_AddOnce(0x2C, 0);
        }
    }
}
/* Decides which changes the club can make to the MLB Life player today: send down, call up, trade. */
s32 Life_UpdateMoveRules(void) {

    s32 Season_GetEventDate(void *, s32);
    s32 AllStar_IsPlayerSelected(u16);
    s32 Season_CalcEventDate(void *, int, int);
    void LifeMove_AskCallUp(void *, s32);
    void *LifeSeason_GetMoveRules(void);
    void LifeMove_AskSendDown(Unk4A6BB8* arg0, s32 arg1);
    void LifeMoveRules_SetCanBeHurt(Unk4A6BB8* arg0, s32 arg1);
    void fn_1_4A6BD8(Unk4A6BB8* arg0, s32 arg1);
    void LifeMoveRules_SetCanBeTraded(u32* arg0, s32 arg1);
    void fn_1_4A6BB8(Unk4A6BB8* arg0, s32 arg1);
    s32 day = Season_GetToday();
    void *p = (void *)((s32 (*)())LifeSeason_GetMoveRules)();
    s32 v;
    fn_1_4A6BB8(p, 1);
    LifeMoveRules_SetCanBeTraded(p, 1);
    fn_1_4A6BD8(p, 1);
    LifeMoveRules_SetCanBeHurt(p, 1);
    if ((LifeSeason_GetStartKind() == 1 || LifeSeason_GetStartKind() == 2) && Season_GetYearIndex() == 0)
        LifeMoveRules_SetCanBeTraded(p, 0);
    if (Life_IsDebutPlanned()) {
        LifeMoveRules_SetCanBeTraded(p, 0);
        LifeMoveRules_SetCanBeHurt(p, 0);
    }
    v = ((s32 (*)())Season_GetEventDate)(Season_GetCalendar(), 0x1F) - 1;
    if (Season_GetToday() >= v) {
        v = ((s32 (*)())Season_GetEventDate)(Season_GetCalendar(), 0x21);
        if (Season_GetToday() <= v)
            LifeMoveRules_SetCanBeTraded(p, 0);
    }
    if (day <= ((s32 (*)())Season_CalcEventDate)(Season_GetCalendar(), 1, -1) - 1) {
        if (day >= ((s32 (*)())Season_CalcEventDate)(Season_GetCalendar(), 1, -1) - 0x14)
            LifeMoveRules_SetCanBeHurt(p, 0);
        if (((s32 (*)())AllStar_IsPlayerSelected)(Life_GetPlayerId())) {
            LifeMoveRules_SetCanBeTraded(p, 0);
            LifeMove_AskSendDown(p, 0);
            if (Life_IsPlayerInMinors() && day == ((s32 (*)())Season_CalcEventDate)(Season_GetCalendar(), 1, -1) - 1)
                ((s32 (*)())LifeMove_AskCallUp)(p, 1);
        }
    }
}


void fn_1_4A6BB8(Unk4A6BB8* arg0, s32 arg1) {
    arg0->unk0_0 = arg1;
}

void LifeMoveRules_SetCanBeTraded(u32* arg0, s32 arg1) {
    struct { u32 b0 : 1; u32 b1 : 1; u32 rest : 30; } *p = (void*)arg0;
    p->b1 = arg1;
}

void fn_1_4A6BD8(Unk4A6BB8* arg0, s32 arg1) {
    arg0->unk0_2 = arg1;
}

void LifeMoveRules_SetCanBeHurt(Unk4A6BB8* arg0, s32 arg1) {
    arg0->canBeHurt = arg1;
}

void LifeMove_AskSendDown(Unk4A6BB8* arg0, s32 arg1) {
    arg0->mustGoDown = arg1;
}

extern void *LifeSeason_GetMoveRules(void);
extern void LifeDayFlags_SetTradeOffered(void *, int);
extern u32 LifeMoveRules_IsOffered(void *);
extern u32 LifeMoveRules_IsTraded(u32 *);
extern void LifeDayFlags_SetTraded(void *, int);
extern u32 LifeMove_WasSentDown(UnkBits_1_6E0 *);
extern void LifeDayFlags_SetSentDown(Unk4A6D6C *, u32);
extern u32 LifeMove_WasCalledUp(UnkBits_1_460 *);
extern void LifeDayFlags_SetCalledUp(Unk4A6D6C *, u32);
extern void LifeMove_ClearNotes(Unk4A6D6C *);
extern void LifeMove_AskCallUp(void *, s32);
extern void Life_AddTransferToHistory(s32, u16);
extern void Life_JoinNewTeam(void);
/* Carries out what the club decided on the MLB Life player: call-up, trade or trip down. */
void Life_ApplyTeamMove(void) {
    void *obj = LifeSeason_GetMoveRules();
    s32 v;
    if (LifeMoveRules_IsOffered(obj) != 0) {
        LifeDayFlags_SetTradeOffered((void *)LifeDay_GetFlags(), 1);
    }
    if (LifeMoveRules_IsTraded(obj) != 0) {
        LifeDayFlags_SetTraded((void *)LifeDay_GetFlags(), 1);
        Life_JoinNewTeam();
        Life_GetPlayerRecord();
        v = (s32)PackedPlayer_GetUniformNumber();
        Life_AddTransferToHistory(Life_GetPlayerTeam(), v);
    }
    if (LifeMove_WasSentDown(obj) != 0) {
        Life_SetMinorsMatches(0);
        LifeDayFlags_SetSentDown((Unk4A6D6C *)LifeDay_GetFlags(), 1);
    }
    if (LifeMove_WasCalledUp(obj) != 0) {
        void *q = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xC);
        if (q != 0 && LifeContact_GetTrust(q) < 0x14) {
            LifeContact_SetTrust(q, 0x14);
        }
        LifeDayFlags_SetCalledUp((Unk4A6D6C *)LifeDay_GetFlags(), 1);
        Life_SetEverCalledUp(1);
    }
    LifeMove_ClearNotes(obj);
    LifeMove_AskCallUp(obj, 0);
    LifeMove_AskSendDown(obj, 0);
}

u32 LifeMoveRules_IsOffered(void *p) {
    return (*(u32 *)((u8 *)p + 4) >> 28) & 1;
}

void LifeDayFlags_SetTradeOffered(void *arg0, int arg1) {
    struct { u32 b0 : 11; u32 b11 : 1; u32 rest : 20; } *p = arg0;
    p->b11 = arg1;
}

u32 LifeMoveRules_IsTraded(u32 *p) { return (p[1] >> 27) & 1; }

void LifeDayFlags_SetTraded(void *arg0, int arg1) {
    struct { u32 b0 : 12; u32 b12 : 1; u32 rest : 19; } *p = arg0;
    p->b12 = arg1;
}

u32 LifeMove_WasSentDown(UnkBits_1_6E0 *arg0) {
    return arg0->sentDown;
}

void LifeDayFlags_SetSentDown(Unk4A6D6C *arg0, u32 arg1) {
    arg0->sentDown = arg1;
}

u32 LifeMove_WasCalledUp(UnkBits_1_460 *arg0) {
    return arg0->calledUp;
}

void LifeDayFlags_SetCalledUp(Unk4A6D6C *arg0, u32 arg1) {
    arg0->calledUp = arg1;
}

void LifeMove_ClearNotes(Unk4A6D6C *arg0) {
    arg0->unk4_0 = 0;
    arg0->unk4_4 = 0;
}

/* Looks for what happens today in MLB Life: wedding, dates, visits, warnings and things bought. */
void Life_CheckDayEvents(void) {
    Season_GetToday();
    if (Life_TryBaby() != 0) {
        Life_MarkBabyExpected();
    }
    if (Life_IsBabyDueToday() != 0) {
        Life_MarkBirth();
    }
    if (Life_IsDebutToday() != 0) {
        Life_MarkDebut();
    }
    if (fn_1_4A704C() != 0) {
        Life_MarkWeddingDay();
    }
    if (fn_1_4A70A8() != 0) {
        fn_1_4A7104();
    }
    if (fn_1_4A713C() != 0) {
        fn_1_4A7140();
    }
    if (fn_1_4A7168() != 0) {
        fn_1_4A71C4();
    }
    Life_MarkGirlNews();
    Life_MarkPurchaseNews();
}

void Life_RecheckDayEvents(void) {
    if (Life_IsDebutToday() != 0) {
        Life_MarkDebut();
    }
    if (fn_1_4A704C() != 0) {
        Life_MarkWeddingDay();
    }
    if (fn_1_4A70A8() != 0) {
        fn_1_4A7104();
    }
    if (fn_1_4A713C() != 0) {
        fn_1_4A7140();
    }
    if (fn_1_4A7168() != 0) {
        fn_1_4A71C4();
    }
    Life_MarkGirlNews();
    Life_MarkPurchaseNews();
}

void LifeDayFlags_SetBabyExpected(s32, s32);
void Life_MarkBabyExpected(void) {
    s32 LifeDay_GetFlags();
    void LifeDayFlags_SetBabyExpected(s32, s32);
    LifeDayFlags_SetBabyExpected(LifeDay_GetFlags(), 1);
}

void Life_MarkBirth(void) {
    s32 LifeDay_GetFlags();
    void LifeDayFlags_SetBabyBorn(s32, s32);
    LifeDayFlags_SetBabyBorn(LifeDay_GetFlags(), 1);
    Life_SetBabyDueDay(0);
}

void Life_MarkWeddingDay(void) {
    s32 LifeDay_GetFlags();
    void LifeDayFlags_SetWeddingDay(Unk4A6F4C *, s32);
    LifeDayFlags_SetWeddingDay((Unk4A6F4C *)LifeDay_GetFlags(), 1);
    if (Life_GetFiancee() == 6) {
        fn_1_4A3948(1);
    }
}

void LifeDayFlags_SetWeddingDay(Unk4A6F4C *arg0, s32 arg1) {
    arg0->unk0_29 = arg1;
}

void LifeDayFlags_SetDebut(s32, s32);
void Life_MarkDebut(void) {
    s32 LifeDay_GetFlags();
    void LifeDayFlags_SetDebut(s32, s32);
    LifeDayFlags_SetDebut(LifeDay_GetFlags(), 1);
}

void LifeDayFlags_SetDebut(s32 arg0, s32 arg1) {
    ((Unk4A6F4C *)arg0)->debut = arg1;
}

/* Tells if today is the special debut day of the MLB Life player. */
s32 Life_IsDebutToday(void) {
    if (Life_GetDebutDay() != 0 && Season_GetToday() == Life_GetDebutDay()) {
        return 1;
    }
    return 0;
}

s32 Life_IsBabyDueToday(void) {
    s32 var_r31;
    if (Life_IsBabyExpected() != 0) {
        var_r31 = Season_GetToday();
        if (var_r31 == Life_GetDebutDay()) {
            return 0;
        }
        if (var_r31 == Life_GetBabyDueDay()) {
            return 1;
        }
    }
    return 0;
}

s32 fn_1_4A704C(void) {
    if (fn_1_4A39E4() != 0 && Season_IsStopDay(Season_GetCalendar(), 9, Season_GetToday()) != 0) return 1;
    return 0;
}

s32 fn_1_4A70A8(void) {
    if (fn_1_4A3D54() != 0 && Season_IsStopDay(Season_GetCalendar(), 0xA, Season_GetToday()) != 0) return 1;
    return 0;
}

void fn_1_4A712C(s32, s32);
void fn_1_4A7104(void) {
    s32 LifeDay_GetFlags();
    void fn_1_4A712C(s32, s32);
    fn_1_4A712C(LifeDay_GetFlags(), 1);
}

void fn_1_4A712C(s32 arg0, s32 arg1) {
    struct { u32 pad : 31; u32 f : 1; } *p = (void *)arg0;
    p->f = arg1;
}

s32 fn_1_4A713C(void) {
    return fn_1_4A3D94();
}

void fn_1_47013C(s32, s32);
void fn_1_4A7140(void) {
    s32 LifeDay_GetFlags();
    void fn_1_47013C(s32, s32);
    fn_1_47013C(LifeDay_GetFlags(), 1);
}

s32 fn_1_4A7168(void) {
    if (fn_1_4A3DD4() != 0 && Season_IsStopDay(Season_GetCalendar(), 0xB, Season_GetToday()) != 0) return 1;
    return 0;
}

void fn_1_4A71EC(s32, s32);
void fn_1_4A71C4(void) {
    s32 LifeDay_GetFlags();
    void fn_1_4A71EC(s32, s32);
    fn_1_4A71EC(LifeDay_GetFlags(), 1);
}

void fn_1_4A71EC(s32 arg0, s32 arg1) {
    struct { u32 pad; u32 b0 : 1; u32 b1 : 1; u32 rest : 30; } *p = (void *)arg0;
    p->b1 = arg1;
}

extern u32 fn_1_46C794(void *);
u32 fn_1_4A72F4(u32 *p);
void fn_1_4A7300(UnkBits_1_4A7300 *arg0, u32 arg1);
void fn_1_4A7310(UnkBits_1_4A7300 *arg0, u32 arg1);
void fn_1_4A7320(UnkBits_1_4A7300 *arg0, u32 arg1);
void fn_1_4A7330(UnkBits_1_4A7300 *arg0, u32 arg1);
void fn_1_4A7340(void *arg0, int arg1);
void fn_1_4A7350(void *arg0, int arg1);
/* Marks on the board the six kinds of notice whose list has something new. */
void Life_MarkGirlNews(void) {
    s32 LifeDay_GetFlags();
    s32 i;
    void *v;
    for (i = 0; i < 6; i++) {
        v = Life_GetGirlRecord(i);
        if (fn_1_46C794(v) != 0 && fn_1_4A72F4(v) == 0) {
            switch ((s32)(i + 6u)) {
            case 6:
                fn_1_4A7300((void *)LifeDay_GetFlags(), 1);
                break;
            case 7:
                fn_1_4A7310((void *)LifeDay_GetFlags(), 1);
                break;
            case 8:
                fn_1_4A7320((void *)LifeDay_GetFlags(), 1);
                break;
            case 9:
                fn_1_4A7330((void *)LifeDay_GetFlags(), 1);
                break;
            case 10:
                fn_1_4A7340((void *)LifeDay_GetFlags(), 1);
                break;
            case 11:
                fn_1_4A7350((void *)LifeDay_GetFlags(), 1);
                break;
            }
        }
    }
}

u32 fn_1_4A72F4(u32 *p) {
    return (p[0] >> 15) & 1;
}

void fn_1_4A7300(UnkBits_1_4A7300 *arg0, u32 arg1) { arg0->unk4_4 = arg1; }

void fn_1_4A7310(UnkBits_1_4A7300 *arg0, u32 arg1) { arg0->unk4_5 = arg1; }

void fn_1_4A7320(UnkBits_1_4A7300 *arg0, u32 arg1) { arg0->unk4_6 = arg1; }

void fn_1_4A7330(UnkBits_1_4A7300 *arg0, u32 arg1) { arg0->unk4_7 = arg1; }

void fn_1_4A7340(void *arg0, int arg1) {
    struct { u32 pad; u32 b0 : 8; u32 b8 : 1; u32 rest : 23; } *p = arg0;
    p->b8 = arg1;
}

void fn_1_4A7350(void *arg0, int arg1) {
    struct { u32 pad; u32 b0 : 9; u32 b9 : 1; u32 rest : 22; } *p = arg0;
    p->b9 = arg1;
}

int Life_TestFeatFlag(u32 *arg0, int arg1);
void LifeDayFlags_SetCar9Bought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetCar10Bought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetCar5Bought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetHouse4Bought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetHouse5Bought(void *arg0, int arg1);
void LifeDayFlags_SetCar9Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetCar10Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetCar5Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetHouse4Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetHouse5Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetTvBought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetPlaneBought(u32 *arg0, s32 arg1);
/* Marks the news about cars, houses, planes and televisions bought or sold that friends did not mention yet. */
void Life_MarkPurchaseNews(void) {
    u32 *flags = Life_GetFeatFlags();

    if (!Life_IsCar9BuyTold() && Life_TestFeatFlag(flags, 20)) {
        LifeDayFlags_SetCar9Bought((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsCar10BuyTold() && Life_TestFeatFlag(flags, 21)) {
        LifeDayFlags_SetCar10Bought((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsCar5BuyTold() && Life_TestFeatFlag(flags, 22)) {
        LifeDayFlags_SetCar5Bought((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsHouse4BuyTold() && Life_TestFeatFlag(flags, 23)) {
        LifeDayFlags_SetHouse4Bought((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsHouse5BuyTold() && Life_TestFeatFlag(flags, 24)) {
        LifeDayFlags_SetHouse5Bought((void *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsCar9SaleTold() && Life_TestFeatFlag(flags, 27)) {
        LifeDayFlags_SetCar9Sold((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsCar10SaleTold() && Life_TestFeatFlag(flags, 28)) {
        LifeDayFlags_SetCar10Sold((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsCar5SaleTold() && Life_TestFeatFlag(flags, 29)) {
        LifeDayFlags_SetCar5Sold((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsHouse4SaleTold() && Life_TestFeatFlag(flags, 30)) {
        LifeDayFlags_SetHouse4Sold((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsHouse5SaleTold() && Life_TestFeatFlag(flags, 31)) {
        LifeDayFlags_SetHouse5Sold((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsTvBuyTold() && Life_TestFeatFlag(flags, 25)) {
        LifeDayFlags_SetTvBought((u32 *)LifeDay_GetFlags(), 1);
    }
    if (!Life_IsPlaneBuyTold() && Life_TestFeatFlag(flags, 26)) {
        LifeDayFlags_SetPlaneBought((u32 *)LifeDay_GetFlags(), 1);
    }
}

int Life_TestFeatFlag(u32 *arg0, int arg1) {
    if (arg1 <= 31) {
        return (arg0[0] & (1 << arg1)) != 0;
    }
    return (arg0[1] & (1 << (arg1 - 31))) != 0;
}

void LifeDayFlags_SetCar9Bought(u32* arg0, s32 arg1) {
    struct { u32 pre : 17; u32 b : 1; u32 rest : 14; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetCar10Bought(u32* arg0, s32 arg1) {
    struct { u32 pre : 18; u32 b : 1; u32 rest : 13; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetCar5Bought(u32* arg0, s32 arg1) {
    struct { u32 pre : 19; u32 b : 1; u32 rest : 12; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetHouse4Bought(u32* arg0, s32 arg1) {
    struct { u32 pre : 20; u32 b : 1; u32 rest : 11; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetHouse5Bought(void *arg0, int arg1) {
    struct { u32 b0 : 21; u32 b21 : 1; u32 rest : 10; } *p = arg0;
    p->b21 = arg1;
}

void LifeDayFlags_SetCar9Sold(u32* arg0, s32 arg1) {
    struct { u32 pre : 24; u32 b : 1; u32 rest : 7; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetCar10Sold(u32* arg0, s32 arg1) {
    struct { u32 pre : 25; u32 b : 1; u32 rest : 6; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetCar5Sold(u32* arg0, s32 arg1) {
    struct { u32 pre : 26; u32 b : 1; u32 rest : 5; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetHouse4Sold(u32* arg0, s32 arg1) {
    struct { u32 pre : 27; u32 b : 1; u32 rest : 4; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetHouse5Sold(u32* arg0, s32 arg1) {
    struct { u32 pre : 28; u32 b : 1; u32 rest : 3; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetTvBought(u32* arg0, s32 arg1) {
    struct { u32 pre : 22; u32 b : 1; u32 rest : 9; } *p = (void*)arg0;
    p->b = arg1;
}

void LifeDayFlags_SetPlaneBought(u32* arg0, s32 arg1) {
    struct { u32 pre : 23; u32 b : 1; u32 rest : 8; } *p = (void*)arg0;
    p->b = arg1;
}

/* Notes down the retirement of the MLB Life player: his last record, age and years. */
void Life_Retire(void) {
    void *a = Life_GetPlayerRecord();
    Life_KeepYearRecord(Season_GetYearIndex() + 1, a);
    Life_AddHistoryEvent(7, 0);
    {
        u8 *b = Life_GetRetirementData();
        LifeRetirement_SetYearsWithTeam(b, Life_GetYearsWithTeam());
        LifeRetirement_SetAge(b, Life_GetPlayerAge());
        LifeRetirement_SetYearIndex(b, Season_GetYearIndex());
    }
}

void LifeRetirement_SetYearsWithTeam(u8 *arg0, u8 arg1) { *arg0 = arg1; }

void LifeRetirement_SetAge(void *, s32);
void LifeRetirement_SetAge(void *arg0, s32 arg1) { ((u8 *)arg0)[1] = arg1; }

void LifeRetirement_SetYearIndex(u8* arg0, u8 arg1) {
    arg0[2] = arg1;
}
#pragma cplusplus on
extern "C" s32 LifeGrowth_AddPitchExp(u8, s16);
extern "C" void LifeGrowth_ApplyTeamThemeBonus(void);
extern "C" int LifeGrowth_HasDayExp(void);
extern "C" s32 LifeGrowth_AddSpecialExp(s32, s32);
extern "C" s32 LifeGrowth_AddPositionExp(s32, s32);
extern "C" s32 LifeGrowth_AddAbilityExp(s32 idx, s32 delta);
#pragma inline_max_size(2000)
#pragma dont_inline off
#pragma inline_depth(8)
extern u32 gLifeRecordBeforeDay[];
extern "C" void LifeGrowth_ApplyGearBonus(void);
extern "C" void LifeGrowth_ApplyMedicineBonus(void);
extern "C" void LifeGrowth_ApplyAgeRate(void);
extern "C" void LifeGrowth_ApplyFatigueCut(void);
extern "C" void LifeGrowth_ApplyHighAbilityCut(void);
extern "C" void LifeGrowth_ApplyDecline(void);
typedef struct { s16 a[10]; s16 b[0x31]; s16 pad[13]; s16 c[9]; } T2_4A7744;
struct Pair4A7744 { u16 a, b; void set(u16 v, u16 w) { b = w; a = v; } Pair4A7744 &operator=(const Pair4A7744 &o) { set(o.a, o.b); return *this; } };
struct Two4A7744 { u8 a, b; void set(u8 v, u8 w) { b = w; a = v; } Two4A7744 &operator=(const Two4A7744 &o) { set(o.a, o.b); return *this; } };
/* two views of one word, both copied */
struct Flags4A7744 { union { u16 half; u32 word; }; Flags4A7744 &operator=(const Flags4A7744 &o) { half = o.half; word = o.word; return *this; } };
/* The record of a player. */
struct Player4A7744 {
    u16 x0;
    Pair4A7744 x2;
    Pair4A7744 x6;
    Pair4A7744 xA;
    Pair4A7744 xE;
    u16 x12;
    u16 x14;
    Pair4A7744 x16;
    Pair4A7744 x1A;
    Pair4A7744 x1E;
    Pair4A7744 x22;
    Pair4A7744 x26;
    Pair4A7744 x2A;
    u16 x2E;
    u16 x30;
    Pair4A7744 x32;
    Pair4A7744 x36;
    Pair4A7744 x3A;
    Pair4A7744 x3E;
    Pair4A7744 x42;
    Pair4A7744 x46;
    u16 x4A;
    Flags4A7744 x4C;
    u32 x50;
    u32 x54;
    u32 x58;
    u32 x5C;
    u32 x60;
    u32 x64;
    u32 x68;
    u32 x6C;
    u32 x70;
    u32 x74;
    u32 x78;
    u32 x7C;
    u32 x80;
    u32 x84;
    u32 x88;
    u32 x8C;
    u32 x90;
    Two4A7744 x94;
    Two4A7744 x96;
    Two4A7744 x98;
    Two4A7744 x9A;
    u8 x9C;
    u8 x9D;
    u8 x9E;
    u8 x9F;
    Two4A7744 xA0;
    Two4A7744 xA2;
    Two4A7744 xA4;
    Two4A7744 xA6;
    u8 xA8;
    u8 xA9;
    u8 xAA;
    u8 xAB;
    u8 xAC;
    u8 xAD;
    u8 xAE;
};
/* Corrects the experience won today by age, fatigue, gear and medicines, and adds it to the abilities. */
extern "C" void LifeGrowth_ApplyDayExp(void) {
    const Player4A7744 *s;
    Player4A7744 *d;
    s32 i;
    LifeGrowth_ApplyHighAbilityCut();
    LifeGrowth_ApplyFatigueCut();
    LifeGrowth_ApplyAgeRate();
    LifeGrowth_ApplyGearBonus();
    LifeGrowth_ApplyTeamThemeBonus();
    LifeGrowth_ApplyDecline();
    LifeGrowth_ApplyMedicineBonus();
    *(Player4A7744 *)((u8 *)gLifeRecordBeforeDay) = *(const Player4A7744 *)Life_GetPlayerRecord();
    for (i = 0; i < 10; i++) {
        T2_4A7744 *q = (T2_4A7744 *)Life_GetDayExp();
        LifeGrowth_AddAbilityExp(i, q->a[i]);
    }
    for (i = 0; i < 0x31; i++) {
        T2_4A7744 *q = (T2_4A7744 *)Life_GetDayExp();
        LifeGrowth_AddSpecialExp(i, q->b[i]);
    }
    for (i = 1; i < 0xd; i++) {
        LifeGrowth_AddPitchExp((u8)i, *(s16 *)((u8 *)Life_GetDayExp() + (u8)i * 2 + 0x76));
    }
    for (i = 0; i < 9; i++) {
        T2_4A7744 *q = (T2_4A7744 *)Life_GetDayExp();
        LifeGrowth_AddPositionExp(i, q->c[i]);
    }
    LifeGrowth_HasDayExp();
}
#pragma cplusplus reset


/* Tells if the MLB Life player won or lost any experience today. */
int LifeGrowth_HasDayExp(void) {
    int i;
    int k;
    int r = 0;
    for (i = 0; i < 10; i++) {
        if (((s16 *)Life_GetDayExp())[i] != 0) {
            r = 1;
            break;
        }
    }
    for (i = 0; i < 49; i++) {
        if (((s16 *)((char *)Life_GetDayExp() + 0x14))[i] != 0) {
            r = 1;
            break;
        }
    }
    for (i = 1; i < 13; i++) {
        if (((s16 *)((char *)Life_GetDayExp() + 0x76))[(u8)i] != 0) {
            r = 1;
            break;
        }
    }
    return r;
}

extern u32 gLifeRecordBeforeDay[];
u8 *LifeGrowth_GetRecordBeforeDay(void) {
    extern u32 gLifeRecordBeforeDay[];
    return ((u8 *)gLifeRecordBeforeDay);
}
#pragma opt_propagation off
#pragma dont_inline off
typedef struct {
    u8 pad0[0x68];
    u32 p0 : 20, a : 3, b : 4, p1 : 5;
    u32 c : 8, d : 4, e : 4, f : 4, g : 4, h : 8;
    u8 pad70[8];
    u32 q0 : 6, i : 8, j : 8, k : 8, q1 : 2;
} S4A7BCC;
extern int Pitch_KmhToMph();
extern int Pitch_MphToKmh();
typedef struct { u8 max[10]; u8 min[10]; } M4A7BCC;
static inline s32 Min4A7BCC(s32 a, s32 b) { return a < b ? a : b; }
static inline s32 Max4A7BCC(s32 a, s32 b) { return a > b ? a : b; }
/* Adds or takes experience from an ability in MLB Life and raises or lowers it when it is full. */
s32 LifeGrowth_AddAbilityExp(s32 idx, s32 delta) {
    S4A7BCC *rec;
    u16 *exp;
    s32 old;
    s32 max;
    s32 min;
    s32 v;
    s32 t;
    s32 cur;
    s32 w;

    rec = (S4A7BCC *)Life_GetPlayerRecord();
    exp = (u16 *)Life_GetAbilityExp();
    old = 0;
    { M4A7BCC *m = (M4A7BCC *)Life_GetGrowthLimits(); max = m->max[idx]; }
    { M4A7BCC *m = (M4A7BCC *)Life_GetGrowthLimits(); min = m->min[idx]; }
    switch (idx) {
    case 0: old = rec->a; break;
    case 1: old = rec->b; break;
    case 2: old = rec->c; break;
    case 3: old = rec->d; break;
    case 4: old = rec->e; break;
    case 5: old = rec->f; break;
    case 6: old = rec->g; break;
    case 7: old = rec->i; break;
    case 8: old = rec->j; break;
    case 9: old = rec->k; break;
    }
    if (idx == 7) {
        delta = (s16)(delta * 10 / 16);
        old = Pitch_KmhToMph((u8)old);
        max = Pitch_KmhToMph(max);
        min = Pitch_KmhToMph(min);
    }
    cur = exp[idx];
    if ((delta > 0 && (u8)old >= (u8)max && cur == 9999) || (delta < 0 && (u8)old <= (u8)min && cur == 0)) {
        { u16 *e = (u16 *)Life_GetDayExp(); e[idx] = 0; }
        return 0;
    }
    t = delta + cur;
    v = old;
    if (t > 9999) {
        while (t >= 9999) {
            if ((u8)v >= (u8)max) {
                t = 9999;
                break;
            }
            v = (u8)Min4A7BCC((u8)v + 1, (u8)max);
            t -= 9999;
        }
    } else if (t < 0) {
        while (t < 0) {
            if ((u8)v <= (u8)min) {
                t = 0;
                break;
            }
            v = (u8)Max4A7BCC((u8)v - 1, (u8)min);
            t += 9999;
        }
    }
    exp[idx] = Min4A7BCC((u16)t, 9999);
    if (idx == 7) v = Pitch_MphToKmh((u8)v);
    switch (idx) {
    case 0:
        w = v;
        if ((u8)w > 3) w = 3;
        rec->a = w;
        break;
    case 1:
        w = v;
        if ((u8)w < 1) w = 1;
        if ((u8)w > 15) w = 15;
        rec->b = w;
        break;
    case 2: rec->c = v; break;
    case 3:
        w = v;
        if ((u8)w < 1) w = 1;
        if ((u8)w > 15) w = 15;
        rec->d = w;
        break;
    case 4:
        w = v;
        if ((u8)w < 1) w = 1;
        if ((u8)w > 15) w = 15;
        rec->e = w;
        break;
    case 5:
        w = v;
        if ((u8)w < 1) w = 1;
        if ((u8)w > 15) w = 15;
        rec->f = w;
        break;
    case 6:
        w = v;
        if ((u8)w < 1) w = 1;
        if ((u8)w > 15) w = 15;
        rec->g = w;
        break;
    case 7:
        w = v;
        if ((u8)w < 80) w = 80;
        if ((u8)w > 170) w = 170;
        rec->i = w;
        break;
    case 8: rec->j = v; break;
    case 9: rec->k = v; break;
    }
    return (u8)v != (u8)old;
}
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma use_lmw_stmw on
s8 Life_GetAbility(s32);
/* The special abilities of a player: most are off or on, some go from bad (-1) to good (1) and some have steps. */
typedef struct {
    u8 pad0[0x70];
    u32 a70_0 : 1; u32 : 3; u32 a70_4 : 1; u32 a70_5 : 1; u32 a70_6 : 1; u32 a70_7 : 1; u32 a70_8 : 1; u32 a70_9 : 1; u32 a70_10 : 2; u32 a70_12 : 1; u32 a70_13 : 1; u32 a70_14 : 1; u32 a70_15 : 1; u32 a70_16 : 1; u32 a70_17 : 2; u32 a70_19 : 2; u32 a70_21 : 2; u32 a70_23 : 1; u32 a70_24 : 1; s32 a70_25 : 2; s32 a70_27 : 2; u32 a70_29 : 2; u32 : 1;
    u32 : 1; s32 a74_1 : 2; u32 a74_3 : 1; u32 a74_4 : 1; u32 : 2; u32 a74_7 : 3; u32 a74_10 : 1; u32 : 21;
    u32 : 30; s32 a78_30 : 2;
    u32 : 2; s32 a7C_2 : 2; s32 a7C_4 : 2; s32 a7C_6 : 2; s32 a7C_8 : 2; u32 : 1; u32 a7C_11 : 1; s32 a7C_12 : 2; s32 a7C_14 : 2; u32 : 2; s32 a7C_18 : 2; s32 a7C_20 : 2; u32 a7C_22 : 1; u32 a7C_23 : 1; u32 a7C_24 : 1; u32 a7C_25 : 1; u32 a7C_26 : 1; u32 a7C_27 : 1; u32 a7C_28 : 1; u32 : 1; u32 a7C_30 : 1; u32 : 1;
    u32 a80_0 : 1; u32 a80_1 : 1; u32 a80_2 : 1; u32 a80_3 : 1; u32 a80_4 : 1; u32 : 27;
} Skills4A7FE4;
typedef struct { u16 pad0[10]; u16 skill[49]; } Exp4A7FE4;
static inline s8 Get70_25_4A7FE4(Skills4A7FE4 *p) { return p->a70_25; }
static inline s8 Get70_27_4A7FE4(Skills4A7FE4 *p) { return p->a70_27; }
static inline s8 Get74_1_4A7FE4(Skills4A7FE4 *p) { return p->a74_1; }
static inline s8 Get70_12_4A7FE4(Skills4A7FE4 *p) { return p->a70_12; }
static inline s8 Get70_13_4A7FE4(Skills4A7FE4 *p) { return p->a70_13; }
static inline s8 Get70_9_4A7FE4(Skills4A7FE4 *p) { return p->a70_9; }
static inline s8 Get70_8_4A7FE4(Skills4A7FE4 *p) { return p->a70_8; }
static inline s8 Get70_5_4A7FE4(Skills4A7FE4 *p) { return p->a70_5; }
static inline s8 Get70_7_4A7FE4(Skills4A7FE4 *p) { return p->a70_7; }
static inline s8 Get70_17_4A7FE4(Skills4A7FE4 *p) { return p->a70_17; }
static inline s8 Get70_10_4A7FE4(Skills4A7FE4 *p) { return p->a70_10; }
static inline s8 Get70_6_4A7FE4(Skills4A7FE4 *p) { return p->a70_6; }
static inline s8 Get70_16_4A7FE4(Skills4A7FE4 *p) { return p->a70_16; }
static inline s8 Get70_0_4A7FE4(Skills4A7FE4 *p) { return p->a70_0; }
static inline s8 Get70_15_4A7FE4(Skills4A7FE4 *p) { return p->a70_15; }
static inline u8 Get70_21_4A7FE4(Skills4A7FE4 *p) { return p->a70_21; }
static inline u8 Get70_19_4A7FE4(Skills4A7FE4 *p) { return p->a70_19; }
static inline s8 Get70_4_4A7FE4(Skills4A7FE4 *p) { return p->a70_4; }
static inline s8 Get70_14_4A7FE4(Skills4A7FE4 *p) { return p->a70_14; }
static inline u8 Get70_29_4A7FE4(Skills4A7FE4 *p) { return p->a70_29; }
static inline s8 Get70_24_4A7FE4(Skills4A7FE4 *p) { return p->a70_24; }
static inline s8 Get70_23_4A7FE4(Skills4A7FE4 *p) { return p->a70_23; }
static inline s8 Get74_4_4A7FE4(Skills4A7FE4 *p) { return p->a74_4; }
static inline s8 Get74_3_4A7FE4(Skills4A7FE4 *p) { return p->a74_3; }
static inline s8 Get74_10_4A7FE4(Skills4A7FE4 *p) { return p->a74_10; }
static inline s8 Get74_7_4A7FE4(Skills4A7FE4 *p) { return p->a74_7; }
static inline s8 Get7C_12_4A7FE4(Skills4A7FE4 *p) { return p->a7C_12; }
static inline s8 Get7C_20_4A7FE4(Skills4A7FE4 *p) { return p->a7C_20; }
static inline s8 Get7C_22_4A7FE4(Skills4A7FE4 *p) { return p->a7C_22; }
static inline s8 Get7C_14_4A7FE4(Skills4A7FE4 *p) { return p->a7C_14; }
static inline s8 Get7C_8_4A7FE4(Skills4A7FE4 *p) { return p->a7C_8; }
static inline s8 Get7C_6_4A7FE4(Skills4A7FE4 *p) { return p->a7C_6; }
static inline s8 Get7C_18_4A7FE4(Skills4A7FE4 *p) { return p->a7C_18; }
static inline s8 Get78_30_4A7FE4(Skills4A7FE4 *p) { return p->a78_30; }
static inline s8 Get7C_2_4A7FE4(Skills4A7FE4 *p) { return p->a7C_2; }
static inline s8 Get7C_4_4A7FE4(Skills4A7FE4 *p) { return p->a7C_4; }
static inline s8 Get80_3_4A7FE4(Skills4A7FE4 *p) { return p->a80_3; }
static inline s8 Get7C_27_4A7FE4(Skills4A7FE4 *p) { return p->a7C_27; }
static inline s8 Get80_2_4A7FE4(Skills4A7FE4 *p) { return p->a80_2; }
static inline s8 Get80_1_4A7FE4(Skills4A7FE4 *p) { return p->a80_1; }
static inline s8 Get7C_26_4A7FE4(Skills4A7FE4 *p) { return p->a7C_26; }
static inline s8 Get7C_23_4A7FE4(Skills4A7FE4 *p) { return p->a7C_23; }
static inline s8 Get7C_24_4A7FE4(Skills4A7FE4 *p) { return p->a7C_24; }
static inline s8 Get80_4_4A7FE4(Skills4A7FE4 *p) { return p->a80_4; }
static inline s8 Get80_0_4A7FE4(Skills4A7FE4 *p) { return p->a80_0; }
static inline s8 Get7C_11_4A7FE4(Skills4A7FE4 *p) { return p->a7C_11; }
static inline s8 Get7C_28_4A7FE4(Skills4A7FE4 *p) { return p->a7C_28; }
static inline s8 Get7C_30_4A7FE4(Skills4A7FE4 *p) { return p->a7C_30; }
static inline s8 Get7C_25_4A7FE4(Skills4A7FE4 *p) { return p->a7C_25; }
/* Adds experience to one of the abilities; it goes up or down a step for every 9999 points. Says whether it has changed. */
s32 LifeGrowth_AddSpecialExp(s32 idx, s32 delta) {
    Skills4A7FE4 *rec;
    s32 isSigned;
    s32 rank;
    Exp4A7FE4 *exp;
    s32 v;
    s32 w;
    s32 oldRank;
    s32 old;
    s32 cur;
    s32 max;
    s32 min;
    s32 t;
    s32 bothWays;
    rec = (Skills4A7FE4 *)Life_GetPlayerRecord();
    exp = (Exp4A7FE4 *)Life_GetAbilityExp();
    isSigned = 1;
    oldRank = 0;
    old = 0;
    max = 1;
    min = 0;
    switch (idx) {
    case 0:
        min = -1;
        old = Get70_25_4A7FE4(rec);
        break;
    case 1:
        min = -1;
        old = Get70_27_4A7FE4(rec);
        break;
    case 2:
        min = -1;
        old = Get74_1_4A7FE4(rec);
        break;
    case 3:
        old = Get70_12_4A7FE4(rec);
        break;
    case 4:
        old = Get70_13_4A7FE4(rec);
        break;
    case 5:
        old = Get70_9_4A7FE4(rec);
        break;
    case 6:
        old = Get70_8_4A7FE4(rec);
        break;
    case 7:
        old = Get70_5_4A7FE4(rec);
        break;
    case 8:
        old = Get70_7_4A7FE4(rec);
        break;
    case 9:
        max = 2;
        old = Get70_17_4A7FE4(rec);
        break;
    case 10:
        max = 2;
        old = Get70_10_4A7FE4(rec);
        break;
    case 11:
        old = Get70_6_4A7FE4(rec);
        break;
    case 12:
        old = Get70_16_4A7FE4(rec);
        break;
    case 13:
        old = Get70_0_4A7FE4(rec);
        break;
    case 14:
        old = Get70_15_4A7FE4(rec);
        break;
    case 15:
        isSigned = 0;
        oldRank = Get70_21_4A7FE4(rec);
        break;
    case 16:
        isSigned = 0;
        oldRank = Get70_19_4A7FE4(rec);
        break;
    case 17:
        old = Get70_4_4A7FE4(rec);
        break;
    case 18:
        old = Get70_14_4A7FE4(rec);
        break;
    case 19:
        isSigned = 0;
        oldRank = Get70_29_4A7FE4(rec);
        break;
    case 20:
        old = Get70_24_4A7FE4(rec);
        break;
    case 21:
        old = Get70_23_4A7FE4(rec);
        break;
    case 22:
        old = Get74_4_4A7FE4(rec);
        break;
    case 23:
        old = Get74_3_4A7FE4(rec);
        break;
    case 24:
        old = Get74_10_4A7FE4(rec);
        break;
    case 25:
        max = 4;
        old = Get74_7_4A7FE4(rec);
        break;
    case 26:
        min = -1;
        old = Get7C_12_4A7FE4(rec);
        break;
    case 27:
        min = -1;
        max = 1;
        old = Get7C_20_4A7FE4(rec);
        break;
    case 28:
        old = Get7C_22_4A7FE4(rec);
        break;
    case 29:
        min = -1;
        old = Get7C_14_4A7FE4(rec);
        break;
    case 30:
        min = -1;
        old = Get7C_8_4A7FE4(rec);
        break;
    case 31:
        min = -1;
        old = Get7C_6_4A7FE4(rec);
        break;
    case 32:
        min = -1;
        old = Get7C_18_4A7FE4(rec);
        break;
    case 33:
        min = -1;
        old = Get78_30_4A7FE4(rec);
        break;
    case 34:
        min = -1;
        old = Get7C_2_4A7FE4(rec);
        break;
    case 35:
        min = -1;
        old = Get7C_4_4A7FE4(rec);
        break;
    case 36:
        old = Get80_3_4A7FE4(rec);
        break;
    case 37:
        old = Get7C_27_4A7FE4(rec);
        break;
    case 38:
        old = Get80_2_4A7FE4(rec);
        break;
    case 39:
        old = Get80_1_4A7FE4(rec);
        break;
    case 40:
        old = Get7C_26_4A7FE4(rec);
        break;
    case 41:
        old = Get7C_23_4A7FE4(rec);
        break;
    case 42:
        old = Get7C_24_4A7FE4(rec);
        break;
    case 43:
        old = Get80_4_4A7FE4(rec);
        break;
    case 44:
        old = Get80_0_4A7FE4(rec);
        break;
    case 45:
        old = Get7C_11_4A7FE4(rec);
        break;
    case 46:
        old = Get7C_28_4A7FE4(rec);
        break;
    case 47:
        old = Get7C_30_4A7FE4(rec);
        break;
    case 48:
        old = Get7C_25_4A7FE4(rec);
        break;
    }
    bothWays = Life_GetAbility(idx) != 0;
    cur = ((u16 *)((u8 *)exp + 0x14))[idx];
    if (bothWays) {
        if (isSigned) {
            if ((delta > 0 && old >= max && cur >= 9999) || (delta < 0 && old <= min && cur == 0)) {
                { Exp4A7FE4 *e = (Exp4A7FE4 *)Life_GetDayExp(); e->skill[idx] = 0; }
                return 0;
            }
        } else if ((delta > 0 && (u8)oldRank >= max && cur >= 9999) || (delta < 0 && (u8)oldRank <= min && cur == 0)) {
            { Exp4A7FE4 *e = (Exp4A7FE4 *)Life_GetDayExp(); e->skill[idx] = 0; }
            return 0;
        }
    } else {
        if (isSigned) {
            if (delta < 0 && old <= min && cur == 0) {
                { Exp4A7FE4 *e = (Exp4A7FE4 *)Life_GetDayExp(); e->skill[idx] = 0; }
                return 0;
            }
        } else if (delta < 0 && (u8)oldRank <= min && cur == 0) {
            { Exp4A7FE4 *e = (Exp4A7FE4 *)Life_GetDayExp(); e->skill[idx] = 0; }
            return 0;
        }
    }
    t = delta + cur;
    rank = oldRank;
    v = old;
    if (t > 9999) {
        while (t >= 9999) {
            if (isSigned) {
                if ((s8)v >= max) {
                    t = 9999;
                    break;
                }
                v = (s8)Min4A7BCC((s8)v + 1, max);
            } else {
                if ((u8)rank >= max) {
                    t = 9999;
                    break;
                }
                rank = (u8)Min4A7BCC((u8)rank + 1, max);
            }
            t -= 9999;
        }
    } else if (t < 0) {
        while (t < 0) {
            if (isSigned) {
                if ((s8)v <= min) {
                    t = 0;
                    break;
                }
                v = (s8)Max4A7BCC((s8)v - 1, min);
            } else {
                if ((u8)rank <= min) {
                    t = 0;
                    break;
                }
                rank = (u8)Max4A7BCC((u8)rank - 1, min);
            }
            t += 9999;
        }
    }
    exp->skill[idx] = Min4A7BCC((u16)t, 9999);
    switch (idx) {
    case 0:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a70_25 = w;
        break;
    case 1:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a70_27 = w;
        break;
    case 2:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a74_1 = w;
        break;
    case 3:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_12 = w;
        break;
    case 4:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_13 = w;
        break;
    case 5:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_9 = w;
        break;
    case 6:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_8 = w;
        break;
    case 7:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_5 = w;
        break;
    case 8:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_7 = w;
        break;
    case 9:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 2) w = 2;
        rec->a70_17 = w;
        break;
    case 10:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 2) w = 2;
        rec->a70_10 = w;
        break;
    case 11:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_6 = w;
        break;
    case 12:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_16 = w;
        break;
    case 13:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_0 = w;
        break;
    case 14:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_15 = w;
        break;
    case 15:
        w = rank;
        if ((u8)w > 3) w = 3;
        rec->a70_21 = w;
        break;
    case 16:
        w = rank;
        if ((u8)w > 3) w = 3;
        rec->a70_19 = w;
        break;
    case 17:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_4 = w;
        break;
    case 18:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_14 = w;
        break;
    case 19:
        w = rank;
        if ((u8)w > 3) w = 3;
        rec->a70_29 = w;
        break;
    case 20:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_24 = w;
        break;
    case 21:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a70_23 = w;
        break;
    case 22:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a74_4 = w;
        break;
    case 23:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a74_3 = w;
        break;
    case 24:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a74_10 = w;
        break;
    case 25:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 4) w = 4;
        rec->a74_7 = w;
        break;
    case 26:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a7C_12 = w;
        break;
    case 27:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a7C_20 = w;
        break;
    case 28:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a7C_22 = w;
        break;
    case 29:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a7C_14 = w;
        break;
    case 30:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a7C_8 = w;
        break;
    case 31:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a7C_6 = w;
        break;
    case 32:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a7C_18 = w;
        break;
    case 33:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a78_30 = w;
        break;
    case 34:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a7C_2 = w;
        break;
    case 35:
        w = v;
        if ((s8)w < -1) w = -1;
        if ((s8)w > 1) w = 1;
        rec->a7C_4 = w;
        break;
    case 36:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a80_3 = w;
        break;
    case 37:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a7C_27 = w;
        break;
    case 38:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a80_2 = w;
        break;
    case 39:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a80_1 = w;
        break;
    case 40:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a7C_26 = w;
        break;
    case 41:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a7C_23 = w;
        break;
    case 42:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a7C_24 = w;
        break;
    case 43:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a80_4 = w;
        break;
    case 44:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a80_0 = w;
        break;
    case 45:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a7C_11 = w;
        break;
    case 46:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a7C_28 = w;
        break;
    case 47:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a7C_30 = w;
        break;
    case 48:
        w = v;
        if ((s8)w < 0) w = 0;
        if ((s8)w > 1) w = 1;
        rec->a7C_25 = w;
        break;
    }
    if ((u8)rank != (u8)oldRank || (s8)v != old) {
        return 1;
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset


u8 PackedPlayer_GetPitchType(void *, u8);
u8 PackedPlayer_GetPitchLevel(void *, u8);
u8 Life_SumPitchLevels(void);
void PackedPlayer_SetPitchLevel(void *, u8, u8);
#pragma use_lmw_stmw on
#pragma function_align 4
/* Adds experience to one of the pitches of the MLB Life player and raises or lowers its level. */
s32 LifeGrowth_AddPitchExp(u8 idx, s16 amount) {
    void *a = Life_GetPlayerRecord();
    u8 *b = Life_GetAbilityExp();
    u8 cur;
    u8 level;
    u8 max = 7;
    s32 val;
    s32 total;
    s8 diff;
    u8 slots;
    u8 *d;

    if (PackedPlayer_GetPitchType(a, idx) == 2) {
        max = 3;
        amount /= 2;
        ((s16 *)((u8 *)Life_GetDayExp() + 0x76))[idx] = amount;
    }
    cur = PackedPlayer_GetPitchLevel(a, idx);
    val = *(u16 *)(b + (u32)idx * 2 + 0x76);
    if ((amount > 0 && cur >= max && val == 9999) || (amount < 0 && cur <= 1 && val == 0)) {
        u8 *c = Life_GetDayExp();
        ((s16 *)(c + 0x76))[idx] = 0;
        return 0;
    }
    level = cur;
    total = amount + val;
    if (total > 9999) {
        while (total >= 9999) {
            if (level >= max) {
                total = 9999;
                break;
            }
            level = (level + 1 < max) ? level + 1 : max;
            total -= 9999;
        }
    } else if (total < 0) {
        while (total < 0) {
            if (level <= 1) {
                total = 0;
                break;
            }
            level = (level - 1 > 1) ? level - 1 : 1;
            total += 9999;
        }
    }
    val = (u16)total;
    ((u16 *)(b + 0x76))[idx] = (val < 9999) ? val : 9999;
    if (cur == 1 && level == 0) {
        level = 1;
    }
    slots = Life_SumPitchLevels();
    d = Life_GetGrowthLimits();
    diff = level - cur;
    if (slots + diff <= d[0x14]) {
        PackedPlayer_SetPitchLevel(a, idx, level);
        return 1;
    }
    if (diff > 0) {
        ((u16 *)(b + 0x76))[idx] = 9999;
    }
    return 0;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
/* The nine marks of a player that go from bad (-1) to good (1). */
typedef struct {
    u8 pad0[0x64];
    u32 a64_0 : 27; s32 a64_27 : 2; s32 a64_29 : 2; u32 a64_31 : 1;
    s32 a68_0 : 2; s32 a68_2 : 2; s32 a68_4 : 2; s32 a68_6 : 2; s32 a68_8 : 2; s32 a68_10 : 2; s32 a68_12 : 2; u32 a68_14 : 18;
} Marks4A91D4;
typedef struct { u16 pad0[0x48]; u16 mark[9]; } Exp4A91D4;
static inline s8 Get0_4A91D4(Marks4A91D4 *p) { return p->a64_27; }
static inline s8 Get1_4A91D4(Marks4A91D4 *p) { return p->a64_29; }
static inline s8 Get2_4A91D4(Marks4A91D4 *p) { return p->a68_0; }
static inline s8 Get3_4A91D4(Marks4A91D4 *p) { return p->a68_2; }
static inline s8 Get4_4A91D4(Marks4A91D4 *p) { return p->a68_4; }
static inline s8 Get5_4A91D4(Marks4A91D4 *p) { return p->a68_6; }
static inline s8 Get6_4A91D4(Marks4A91D4 *p) { return p->a68_8; }
static inline s8 Get7_4A91D4(Marks4A91D4 *p) { return p->a68_10; }
static inline s8 Get8_4A91D4(Marks4A91D4 *p) { return p->a68_12; }
#define COUNT4A91D4(get) \
    mark = get(rec); \
    if (mark > 0) { \
    good++; \
} else if (mark < 0) { \
    bad++; \
}
#define SET4A91D4(field) \
    w = (s8)v; \
    if (w < -1) { \
    w = -1; \
} \
    if (w > 1) { \
    w = 1; \
} \
    rec->field = w
/* Adds experience to one of the marks; it goes up or down a step for every 9999 points. With six good (or bad) marks no other
   one can get there. Says whether the mark has changed. */
s32 LifeGrowth_AddPositionExp(s32 idx, s32 delta) {
    Marks4A91D4 *rec;
    Exp4A91D4 *exp;
    s32 old;
    s32 v;
    s32 w;
    s32 mark;
    s32 cur;
    s32 good;
    s32 bad;
    s32 t;
    rec = (Marks4A91D4 *)Life_GetPlayerRecord();
    exp = (Exp4A91D4 *)Life_GetAbilityExp();
    old = 0;
    switch (idx) {
    case 0: old = Get0_4A91D4(rec); break;
    case 1: old = Get1_4A91D4(rec); break;
    case 2: old = Get2_4A91D4(rec); break;
    case 3: old = Get3_4A91D4(rec); break;
    case 4: old = Get4_4A91D4(rec); break;
    case 5: old = Get5_4A91D4(rec); break;
    case 6: old = Get6_4A91D4(rec); break;
    case 7: old = Get7_4A91D4(rec); break;
    case 8: old = Get8_4A91D4(rec); break;
    }
    cur = exp->mark[idx];
    if ((delta > 0 && old >= 1 && cur == 9999) || (delta < 0 && old <= -1 && cur == 0)) {
        { Exp4A91D4 *e = (Exp4A91D4 *)Life_GetDayExp(); e->mark[idx] = 0; }
        return 0;
    }
    t = delta + cur;
    v = old;
    if (t > 9999) {
        while (t >= 9999) {
            if ((s8)v >= 1) {
                t = 9999;
                break;
            }
            v = (s8)Min4A7BCC((s8)v + 1, 1);
            t -= 9999;
        }
    } else if (t < 0) {
        while (t < 0) {
            if ((s8)v <= -1) {
                t = 0;
                break;
            }
            v = (s8)Max4A7BCC((s8)v - 1, -1);
            t += 9999;
        }
    }
    ((u16 *)((u8 *)exp + 0x90))[idx]  = Min4A7BCC((u16)t, 9999);
    if ((s8)v != old) {
        good = 0;
        bad = 0;
        COUNT4A91D4(Get0_4A91D4);
        COUNT4A91D4(Get1_4A91D4);
        COUNT4A91D4(Get2_4A91D4);
        COUNT4A91D4(Get3_4A91D4);
        COUNT4A91D4(Get4_4A91D4);
        COUNT4A91D4(Get5_4A91D4);
        COUNT4A91D4(Get6_4A91D4);
        COUNT4A91D4(Get7_4A91D4);
        COUNT4A91D4(Get8_4A91D4);
        if (good >= 6 && (s8)v == 1) {
            v = 0;
        }
        if (bad >= 6 && (s8)v == -1) {
            v = 0;
        }
    }
    switch (idx) {
    case 0: SET4A91D4(a64_27); break;
    case 1: SET4A91D4(a64_29); break;
    case 2: SET4A91D4(a68_0); break;
    case 3: SET4A91D4(a68_2); break;
    case 4: SET4A91D4(a68_4); break;
    case 5: SET4A91D4(a68_6); break;
    case 6: SET4A91D4(a68_8); break;
    case 7: SET4A91D4(a68_10); break;
    case 8: SET4A91D4(a68_12); break;
    }
    return (s8)v != old;
}
#undef COUNT4A91D4
#undef SET4A91D4
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma function_align reset


const P4A6540 lbl_1_rodata_2DF78[6] = { { 102, 3 }, { 103, 6 }, { 104, 7 }, { 105, 11 }, { 106, 33 }, { 107, 40 } };
u32 gLifeRecordBeforeDay[9];
