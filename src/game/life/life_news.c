/* LifeNews, LifeWildCardBlocks and LifeDivisionWinnerBlocks. Code from 0x475B40 to 0x477F28 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/life_division_winner_block_data.h"
#include "game/life/life_division_winner_blocks_data.h"
#include "game/life/life_wild_card_block_data.h"
#include "game/life/life_wild_card_blocks_data.h"
#include "game/life/types.h"
#include "engine/memory.h"
#include "game/life/life_choice_list.h"
#include "game/life/life_player.h"
#include "game/season/all_star_data.h"
#include "game/season/team_score_list.h"
#include "game/season/trade.h"
#include "game/season/season_dates.h"
#include "game/life/life_event_ids.h"

#pragma cplusplus on
inline void operator delete(void *p) { Memory_Delete(p); }
#pragma cplusplus reset

/* Text number lists of a shared header: every original source file in this area carries its own copy. */
extern const u8 lbl_1_rodata_2B928[];
#pragma cplusplus on
inline void fn_1_4615B0_call(VObj4615B0 *self) {
    self->vf10(0);
}
inline void VObj4615B0_vf10(VObj4615B0 *self, int a) {
    self->vf10(a);
}
static inline void *Obj462108_vf14(void *p) {
    return (*(Obj462108 **)p)->vf14();
}
inline void *Obj464214_vf14(Obj464214 **p) {
    return (*p)->vf14();
}
static inline void *Obj46CD30_vf14(void *p) {
    return (*(Obj46CD30 **)p)->vf14();
}
#pragma cplusplus reset
#pragma pack(push, 1)
#pragma pack(pop)
extern void *SeasonMessage_GetQueue(void);
extern void LifeTalk_QueueLine(s32, s32);
extern s32 MessageQueue_GetCount(void);
extern void LifeNews_TellOwnTeam(void);
extern void LifeTalk_QueueNews(s32, s32);
extern void LifeItemEntry_Create(void *);
void *LifeDivisionWinnerBlock_Create(LifeDivisionWinnerBlock *);
void *TeamIdStore_GetAt(void *, void *);
int LifeDivisionWinnerBlocks_Clear(void *);

extern void LifeTalk_QueueStory(s32, s32);

void *Season_GetCalendar(void);
void LifeTalk_SetNumber(s32, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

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

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

s32 Season_GetToday(void);
void *Schedule_FindTeamGame();
s32 Schedule_GetWinnerTeam(void *);

s32 Season_GetYearIndex(void);
s32 Life_GetPlayerId(void);
s32 Season_IsInPeriod(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

s32 Schedule_GetGameTeam(void *, s32);
s32 Postseason_GetSeriesTeam(s32, s32);
s32 Season_CalcEventDate(void *, s32, s32);
s32 Season_GetEventDate(void *, s32);
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma readonly_strings on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma readonly_strings reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

extern void fn_1_4649B0(s32, u16);

#pragma use_lmw_stmw reset
int Schedule_HasGame(void *a);

s32 Team_GetLeague(void *);

s32 Season_GetLastSeasonIndex(void *);
void *fn_1_62B6A4(void);
s32 Season_FindOpeningDay(s32, s32);
void Life_AddRankPoints(s32);
void Life_AddFans(s32);
void *Postseason_GetSeriesOfYear(u8, s32);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on
extern void LifeTalk_SetText(s32 a, s32 arg1);

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma dont_inline reset
#pragma use_lmw_stmw reset

void LifeTalk_QueueStory(s32, s32);
void LifeTalk_SetNumber(s32, u32);
void LifeTalk_SetText(s32 a, s32 arg1);

void LifeTalk_QueueLine(s32, s32);
s32 Season_IsInPeriod(void *, s32, s32);
s32 Season_GetToday(void);
void *Season_GetCalendar(void);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* The news of the day keep these: which award news were shown, the players of the two lists and the day each was filled. */
typedef struct NewsNode6 { void *vtbl; void *next; void *prev; s32 value[6]; } NewsNode6;
typedef struct NewsNode2 { void *vtbl; void *next; void *prev; s32 value[2]; } NewsNode2;
typedef struct NewsList6 { void *vtbl; s32 count; s32 nodes; s32 used; NewsNode6 first; } __attribute__((aligned(8))) NewsList6;
typedef struct NewsList2 { void *vtbl; s32 count; s32 nodes; s32 used; NewsNode2 first; } __attribute__((aligned(8))) NewsList2;
#pragma cplusplus on
u8 lbl_1_bss_1D780;
u8 gap_05_0001D781_bss;
static u8 lbl_1_bss_1D782;
static u8 lbl_1_bss_1D783;
static u8 lbl_1_bss_1D784;
u8 gap_05_0001D785_bss;
static u8 gLifeNewsIsSeriesMvp;
static u8 lbl_1_bss_1D787;
static u32 lbl_1_bss_1D788[3];
static NewsList6 gLifeNewsDivisionWinners;
static u32 lbl_1_bss_1D7D0[3];
static NewsList2 gLifeNewsWildCards;
static s32 gLifeNewsDivisionWinnersDay;
static s32 gLifeNewsWildCardsDay;
#pragma cplusplus reset
#pragma use_lmw_stmw on
/* Counts what a team won and lost in a series up to a day; true when that day's game gave one side the series. */
s32 Postseason_CheckSeriesOnDay(s32 team, u32 day, s32 *games, s32 count, u8 *won, u8 *lost) {
    s32 i;
    s32 played;
    u32 gameDay;
    void *game;
    s32 half;

    played = 0;
    *won = 0;
    *lost = 0;
    for (i = 0; i < count; i++) {
        gameDay = Season_GetEventDate(Season_GetCalendar(), games[i]);
        game = Schedule_FindTeamGame(gameDay, team);
        if (game != 0 && Schedule_HasGame(game) != 0) {
            if (team == Schedule_GetWinnerTeam(game)) {
                (*won)++;
            } else {
                (*lost)++;
            }
            played = 1;
        }
        if (day == gameDay) {
            break;
        }
        played = 0;
    }
    if (i == count || !played) {
        return 0;
    }
    half = (count + 1) / 2;
    if (half == *won || half == *lost) {
        return 1;
    }
    return 0;
}
#pragma use_lmw_stmw reset

/* Starts the news of the day, or passes to the next one. */
void LifeNews_AddHeading(void) {
    SeasonMessage_GetQueue();
    if (lbl_1_bss_1D787 == MessageQueue_GetCount()) {
        LifeNews_TellOwnTeam();
        LifeTalk_QueueNews(EV_MS_START, 0);
    } else {
        LifeTalk_QueueNews(EV_MS_NEXT, 0);
    }
}
s32 Season_IsEventDay(void *, s32, u32);
s32 Life_FindClubIndex(u8);
s32 Schedule_GetAllStarGame(void);
u8 Schedule_GetScore(u8 *, s32);
s32 TeamRecord_GetWins(void *);
u32 Team_GetDivisionPlace(s32);
s32 Team_IsLastInDivision(void *);
s32 Postseason_IsWildCard(s32, s32);
u32 TeamMonth_GetWins(s32, u8);
u32 TeamMonth_GetLosses(s32, u8);
void *MonthlyAward_GetPlayer(void *, s32, s32);
void *MonthlyAward_GetRookie(void *, s32);
void *MonthlyAward_GetReliever(void *);
s32 WeeklyAward_Get(s32, s32, s32);
s32 AwardEntry_IsPlayer(void *, u16);
void *Season_GetLeagueData(void);
s32 Season_GetTeamEntry(void *, u32);
s32 TeamEntry_GetLeague(s32);
s32 TeamEntry_GetDivision(s32);
void LifeTalk_SetTeam(s32, u32);
/* A round of the finals: its number, the two series that played today and the texts of the news. */
typedef struct RoundNews {
    s32 round;
    s32 series[2];
    s32 openText;
    s32 scoreText;
    s32 noneText;
    s32 oneText;
    s32 twoText;
} __attribute__((aligned(8))) RoundNews;
void LifeRoundNews_Init(s32 *);
int LifeDivisionWinnerList_GetCount(int *);
void *LifeDivisionWinnerList_GetAt(void *, u32);
void LifeDivisionWinnerList_Clear(void *);
int LifeWildCardList_GetCount(int *);
s32 *LifeWildCardList_GetAt(void *, u32);
int LifeWildCardList_Clear(void *);
void LifeNews_TellSeries(RoundNews *);
/* A series of the finals: its two teams and which of them won. */
typedef struct SeriesRecord {
    u32 unk0;
    u32 unk4;
    s32 team[2];
    s32 unk10 : 25;
    s32 winner : 3;
    s32 unk10b : 4;
} SeriesRecord;
/* The first and the last day of the five rounds of the exhibition games. */
typedef struct RoundDays { s32 day[5]; } RoundDays;
__declspec(section ".rodata") static RoundDays firstRoundDays = { { 1, 2, 3, 4, 5 } };
__declspec(section ".rodata") static RoundDays lastRoundDays = { { 6, 7, 8, 9, 10 } };
/* The names of the three divisions, as text numbers, for each league. */
typedef struct DivisionNames { u16 text[3][8]; } DivisionNames;
__declspec(section ".rodata") static DivisionNames divisionNames = { {
    { 0xE0, 0xFC, 0x10E, 0x10F, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF }, /* East */
    { 0xDE, 0x100, 0x109, 0x10F, 0x10D, 0xFC, 0x107, 0xFFFF }, /* Central */
    { 0xF2, 0x100, 0x10E, 0x10F, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF }, /* West */
} };
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
/* The news of the day: goes through the calendar and tells everything that happens today. */
void LifeNews_TellDay(void *arg0) {
    u32 today;
    s32 year;
    s32 yearsPlayed;

    gap_05_0001D781_bss = 0;
    lbl_1_bss_1D782 = 0;
    lbl_1_bss_1D783 = 0;
    lbl_1_bss_1D780 = 0;
    gap_05_0001D785_bss = 0;
    lbl_1_bss_1D784 = 0;
    gLifeNewsIsSeriesMvp = 0;
    today = Season_GetToday();
    year = Season_GetLastSeasonYear(Season_GetCalendar());
    yearsPlayed = Season_GetYearIndex();
    SeasonMessage_GetQueue();
    lbl_1_bss_1D787 = MessageQueue_GetCount();

    fn_1_62B6A4();
    if (today == Season_FindOpeningDay(2, 3) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_OPENING_EVE, 0);
        LifeTalk_SetNumber(0, year);
        if (yearsPlayed == 0) {
            LifeTalk_SetTeam(0, Life_FindClubIndex(2));
        } else {
            SeriesRecord *last = (SeriesRecord *)Postseason_GetSeriesOfYear((u8)(yearsPlayed - 1), 6);
            LifeTalk_SetTeam(0, last->team[last->winner]);
        }
    }
    fn_1_62B6A4();
    if (today == Season_FindOpeningDay(2, 3)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_OPENING, 0);
        LifeTalk_SetNumber(0, year);
    }
    if (today == Season_CalcOffsetDate((s32)Season_GetCalendar(), 0)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_ALLSTAR_VOTE_START, 0);
    }
    {
        RoundDays firstDays = firstRoundDays;
        RoundDays lastDays = lastRoundDays;
        u8 i;
        for (i = 0; i < 5; i++) {
            if (today == Season_CalcOffsetDate((s32)Season_GetCalendar(), firstDays.day[i])) {
                LifeNews_AddHeading();
                LifeTalk_QueueNews(EV_MS_ALLSTAR_VOTE_MID_AL, 0);
                LifeTalk_SetNumber(0, i + 1);
            }
            if (today == Season_CalcOffsetDate((s32)Season_GetCalendar(), lastDays.day[i])) {
                LifeNews_AddHeading();
                LifeTalk_QueueNews(EV_MS_ALLSTAR_VOTE_MID_NL, 0);
                LifeTalk_SetNumber(0, i + 1);
            }
        }
    }
    if (today == Season_CalcOffsetDate((s32)Season_GetCalendar(), 12)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_ALLSTAR_VOTE_RESULT, 0);
        if (AllStar_IsVoteWinner(Life_GetPlayerId())) {
            lbl_1_bss_1D784 = 1;
        }
    }
    if (today == Season_CalcEventDate(Season_GetCalendar(), 1, -1) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_ALLSTAR_OPENING, 0);
    }
    if (today == Season_CalcEventDate(Season_GetCalendar(), 1, -1)) {
        void *game;
        u16 player;
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_ALLSTAR_RESULT, 0);
        game = (void *)Schedule_GetAllStarGame();
        LifeTalk_SetNumber(0, Schedule_GetScore(game, 0));
        LifeTalk_SetNumber(1, Schedule_GetScore(game, 1));
        player = AllStar_GetMvpId();
        fn_1_4649B0(0, player);
        if (player == (u16)Life_GetPlayerId()) {
            gap_05_0001D785_bss = 1;
        }
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 40)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_TRADE_LIMIT, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 41)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_TRADE_END, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 19)) {
        u32 wins;
        u32 losses;
        u32 place;
        s32 team;
        LifeNews_AddHeading();
        wins = TeamRecord_GetWins((void *)Life_GetPlayerTeam());
        losses = TeamRecord_GetLosses(Life_GetPlayerTeam());
        place = Team_GetDivisionPlace(Life_GetPlayerTeam());
        team = Life_GetPlayerTeam();
        if (place == 1) {
            LifeTalk_QueueNews(EV_MS_TEAM_SEA_END_1, 0);
        } else if (Team_IsLastInDivision((void *)Life_GetPlayerTeam())) {
            LifeTalk_QueueNews(EV_MS_TEAM_SEA_END_2, 0);
        } else if (Postseason_IsWildCard(Team_GetLeague((void *)team), team)) {
            LifeTalk_QueueNews(EV_MS_TEAM_SEA_END_3, 0);
        } else {
            LifeTalk_QueueNews(EV_MS_TEAM_SEA_END_4, 0);
        }
        LifeTalk_SetNumber(0, wins);
        LifeTalk_SetNumber(1, losses);
        LifeTalk_SetNumber(2, place);
    }
    if (today == gLifeNewsDivisionWinnersDay && LifeDivisionWinnerList_GetCount((int *)&gLifeNewsDivisionWinners) != 0) {
        u8 i;
        for (i = 0; i < (u32)LifeDivisionWinnerList_GetCount((int *)&gLifeNewsDivisionWinners); i++) {
            s32 league;
            s32 division;
            LifeNews_AddHeading();
            league = TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)));
            division = TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)));
            if (league == 0) {
                LifeTalk_QueueNews(EV_MS_DIV_CHAMP_AL, 0);
            } else {
                LifeTalk_QueueNews(EV_MS_DIV_CHAMP_NL, 0);
            }
            LifeTalk_SetTeam(0, *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i));
            {
                struct { DivisionNames table; } __attribute__((aligned(8))) names;
                names.table = divisionNames;
                LifeTalk_SetText(0, (s32)names.table.text[division]);
            }
        }
        gLifeNewsDivisionWinnersDay = 0;
        LifeDivisionWinnerList_Clear(&gLifeNewsDivisionWinners);
    }
    if (today == gLifeNewsWildCardsDay && LifeWildCardList_GetCount((int *)&gLifeNewsWildCards) != 0) {
        u8 i;
        for (i = 0; i < (u32)LifeWildCardList_GetCount((int *)&gLifeNewsWildCards); i++) {
            s32 league;
            s32 division;
            LifeNews_AddHeading();
            league = TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)));
            division = TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)));
            if (league == 0) {
                LifeTalk_QueueNews(EV_MS_DIV_WC_AL, 0);
                LifeTalk_SetTeam(0, *LifeWildCardList_GetAt(&gLifeNewsWildCards, i));
            } else {
                LifeTalk_QueueNews(EV_MS_DIV_WC_NL, 0);
                LifeTalk_SetTeam(0, *LifeWildCardList_GetAt(&gLifeNewsWildCards, i));
            }
        }
        gLifeNewsWildCardsDay = 0;
        LifeWildCardList_Clear(&gLifeNewsWildCards);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 0) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_DIV_OPENING_EVE, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 0)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_DIV_OPENING, 0);
        LifeTalk_SetNumber(0, year);
    }
    {
        s32 days[5] = { 0, 1, 2, 3, 4 };
        u8 i;
        for (i = 0; i < 5; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), days[i])) {
                RoundNews news;
                LifeRoundNews_Init((s32 *)&news);
                news.round = i + 1;
                if (Team_GetLeague((void *)Life_GetPlayerTeam()) == 0) {
                    news.series[0] = 0;
                    news.series[1] = 1;
                } else {
                    news.series[0] = 2;
                    news.series[1] = 3;
                }
                news.openText = 0x25;
                news.scoreText = 0x24;
                news.noneText = 0x28;
                news.oneText = 0x26;
                news.twoText = 0x27;
                LifeNews_TellSeries(&news);
            }
        }
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 5) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_LC_OPENING_EVE, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 5)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_LC_OPENING, 0);
        LifeTalk_SetNumber(0, year);
    }
    {
        s32 days[7] = { 5, 6, 7, 8, 9, 10, 11 };
        u8 i;
        for (i = 0; i < 7; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), days[i])) {
                RoundNews news;
                LifeRoundNews_Init((s32 *)&news);
                news.round = i + 1;
                news.series[0] = 4;
                news.series[1] = 5;
                news.openText = 0x2B;
                news.scoreText = 0x24;
                news.noneText = 0x2E;
                news.oneText = 0x2C;
                news.twoText = 0x2D;
                LifeNews_TellSeries(&news);
            }
        }
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 12) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_WS_OPENING_EVE, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 12)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_WS_OPENING, 0);
        LifeTalk_SetNumber(0, year);
    }
    {
        s32 days[7] = { 12, 13, 14, 15, 16, 17, 18 };
        u8 i;
        for (i = 0; i < 7; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), days[i])) {
                RoundNews news;
                LifeRoundNews_Init((s32 *)&news);
                news.round = i + 1;
                news.series[0] = 6;
                news.series[1] = 8;
                news.openText = 0x31;
                news.scoreText = 0x24;
                news.noneText = 0x33;
                news.oneText = 0x32;
                LifeNews_TellSeries(&news);
            }
        }
    }
    if (Season_IsRuleDay((s32)Season_GetCalendar(), 4, today)) {
        LifeNews_AddHeading();
        if (yearsPlayed == 0) {
            LifeTalk_QueueNews(EV_MS_MOTHER_DAY, 0);
        } else {
            LifeTalk_QueueNews(EV_MS_MOTHER_DAY2, 0);
        }
    }
    if (Season_IsRuleDay((s32)Season_GetCalendar(), 5, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_FATHER_DAY, 0);
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x2E, today)) {
        LifeNews_AddHeading();
        if (yearsPlayed == 0) {
            LifeTalk_QueueNews(EV_MS_HALLOWEEN, 0);
        } else {
            LifeTalk_QueueNews(EV_MS_HALLOWEEN2, 0);
        }
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x2F, today)) {
        LifeNews_AddHeading();
        if (yearsPlayed == 0) {
            LifeTalk_QueueNews(EV_MS_THNX_GIVING, 0);
        } else {
            LifeTalk_QueueNews(EV_MS_THNX_GIVING2, 0);
        }
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x30, today)) {
        LifeNews_AddHeading();
        if (yearsPlayed == 0) {
            LifeTalk_QueueNews(EV_MS_XMAS, 0);
        } else {
            LifeTalk_QueueNews(EV_MS_XMAS2, 0);
        }
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 38) - 1) {
        s32 wins;
        s32 losses;
        s32 place;
        s32 diff;
        LifeNews_AddHeading();
        wins = TeamMonth_GetWins(Life_GetPlayerTeam(), 4);
        losses = TeamMonth_GetLosses(Life_GetPlayerTeam(), 4);
        place = Team_GetDivisionPlace(Life_GetPlayerTeam());
        LifeTalk_QueueNews(EV_MS_TEAM_RECORD_HEAER, 0);
        LifeTalk_SetNumber(0, 4);
        LifeTalk_SetNumber(1, place);
        LifeTalk_SetNumber(2, wins);
        LifeTalk_SetNumber(3, losses);
        diff = wins - losses;
        if (diff >= 8) {
            LifeTalk_QueueNews(EV_MS_TEAM_RECORD_4_1, 0);
        } else if (diff >= 0) {
            LifeTalk_QueueNews(EV_MS_TEAM_RECORD_4_2, 0);
        } else {
            LifeTalk_QueueNews(EV_MS_TEAM_RECORD_4_3, 0);
        }
    }
    {
        struct { s32 day[4]; } __attribute__((aligned(8))) months = { { 39, 40, 41, 42 } };
        s32 month;
        u8 i;
        for (i = 0; i < 4; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), months.day[i]) - 1) {
                u32 wins;
                u32 losses;
                u32 place;
                LifeNews_AddHeading();
                month = i + 5;
                wins = TeamMonth_GetWins(Life_GetPlayerTeam(), month);
                losses = TeamMonth_GetLosses(Life_GetPlayerTeam(), month);
                place = Team_GetDivisionPlace(Life_GetPlayerTeam());
                LifeTalk_QueueNews(EV_MS_TEAM_RECORD_HEAER, 0);
                LifeTalk_SetNumber(0, month);
                LifeTalk_SetNumber(1, place);
                LifeTalk_SetNumber(2, wins);
                LifeTalk_SetNumber(3, losses);
                if (wins != 0 && losses == 0) {
                    LifeTalk_QueueNews(EV_MS_TEAM_RECORD_ALL_WIN, 0);
                    LifeTalk_SetNumber(0, wins);
                } else if (wins == 0 && losses != 0) {
                    LifeTalk_QueueNews(EV_MS_TEAM_RECORD_ALL_LOSE, 0);
                    LifeTalk_SetNumber(0, losses);
                } else if (wins > losses || place <= 2) {
                    LifeTalk_QueueNews(EV_MS_TEAM_RECORD_1, 0);
                } else {
                    LifeTalk_QueueNews(EV_MS_TEAM_RECORD_2, 0);
                }
            }
        }
    }
    {
        s32 days[6] = { 38, 39, 40, 41, 42, 43 };
        u8 i;
        for (i = 0; i < 6; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), days[i])) {
                s32 pitcher;
                u8 *prize;
                s32 me;
                LifeNews_AddHeading();
                LifeTalk_QueueNews(EV_MS_MONTH_MVP, 0);
                pitcher = !Life_IsPitcher();
                prize = (u8 *)MonthlyAward_GetPlayer((void *)i, pitcher, Life_GetPlayerLeague());
                me = Life_GetPlayerId();
                if (AwardEntry_IsPlayer(prize, me)) {
                    gap_05_0001D781_bss = 1;
                }
                prize = (u8 *)MonthlyAward_GetReliever((void *)i);
                me = Life_GetPlayerId();
                if (AwardEntry_IsPlayer(prize, me)) {
                    lbl_1_bss_1D782 = 1;
                }
                prize = (u8 *)MonthlyAward_GetRookie((void *)i, Life_GetPlayerLeague());
                me = Life_GetPlayerId();
                if (AwardEntry_IsPlayer(prize, me)) {
                    lbl_1_bss_1D783 = 1;
                }
            }
        }
    }
    if (WeeklyAward_IsToday()) {
        u8 i;
        u8 *prize;
        s32 me;
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_WEEK_MVP, 0);
        for (i = 0; i < 2; i++) {
            prize = (u8 *)WeeklyAward_Get(WeeklyAward_GetWeekNumber(), (u8)i, Life_GetPlayerLeague());
            me = Life_GetPlayerId();
            if (AwardEntry_IsPlayer(prize, me)) {
                lbl_1_bss_1D780 = 1;
                break;
            }
        }
    }
    if (Season_IsRuleDay((s32)Season_GetCalendar(), 8, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_TITLE_CONTEST_AL_1, 0);
    }
    if (Season_IsRuleDay((s32)Season_GetCalendar(), 9, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_TITLE_CONTEST_NL_1, 0);
    }
    if (Season_IsRuleDay((s32)Season_GetCalendar(), 10, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_TITLE_CONTEST_AL_2, 0);
    }
    if (Season_IsRuleDay((s32)Season_GetCalendar(), 11, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_TITLE_CONTEST_NL_2, 0);
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x13, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(EV_MS_INDIVIDUAL_TITLE_ANNOUNCED, 0);
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset

typedef struct LifeRoundNews {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 10 */ s32 unk10;
    /* 14 */ s32 unk14;
    /* 18 */ s32 unk18;
    /* 1C */ s32 unk1C;
} LifeRoundNews;

void LifeRoundNews_Init(s32 *arg0) {
    ((LifeRoundNews *)arg0)->unk0 = 0;
    ((LifeRoundNews *)arg0)->unkC = 0xFFFF;
    ((LifeRoundNews *)arg0)->unk10 = 0xFFFF;
    ((LifeRoundNews *)arg0)->unk14 = 0xFFFF;
    ((LifeRoundNews *)arg0)->unk18 = 0xFFFF;
    ((LifeRoundNews *)arg0)->unk1C = 0xFFFF;
    ((LifeRoundNews *)arg0)->unk4 = 8;
    ((LifeRoundNews *)arg0)->unk8 = 8;
}

int LifeDivisionWinnerBlocks_GetCount(int *arg0);
int LifeDivisionWinnerList_GetCount(int *arg0) { return LifeDivisionWinnerBlocks_GetCount(arg0); }

void *LifeDivisionWinnerBlocks_GetAt(void *arg0, u32 idx);
void *LifeDivisionWinnerList_GetAt(void *arg0, u32 idx) { return LifeDivisionWinnerBlocks_GetAt(arg0, idx); }

void LifeDivisionWinnerList_Clear(void *arg0) {
    LifeDivisionWinnerBlocks_Clear(arg0);
}
void *TeamIdList_Create(void *);
void *TeamIdList_Destroy(void *, s32);
void TeamIdList_Add(void *, void *);
u32 TeamIdList_GetCount(void *);
s32 *fn_1_476F74(void *, u32);
int fn_1_476F4C(void *);
s32 Postseason_FindSeriesGame(s32, s32);
s32 Postseason_GetSeriesEndDay(s32);
s32 Postseason_GetSeriesWinner(s32);
void *Postseason_GetMvp(void);
s32 Postseason_IsMvp(u16);
typedef struct TeamList { void *vtbl; s32 count; s32 nodes; s32 used; void *nodeVtbl; void *next; void *prev; s32 value[64]; } __attribute__((aligned(8))) TeamList;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 *LifeWildCardBlocks_GetAt(void *, u32);
int LifeWildCardList_GetCount(int *arg0) { return LifeWildCardBlocks_GetCount(arg0); }

s32 *LifeWildCardList_GetAt(void *arg0, u32 arg1) { return LifeWildCardBlocks_GetAt(arg0, arg1); }

int LifeWildCardBlocks_Clear(void *);
int LifeWildCardList_Clear(void *arg0) { return LifeWildCardBlocks_Clear(arg0); }

#pragma use_lmw_stmw on
/* Tells how a postseason series ended and who was its MVP. */
void LifeNews_TellSeries(RoundNews *news) {
    s32 today;
    s32 played;
    s32 i;
    s32 j;
    s32 series;
    s32 game;
    TeamList winners;
    s32 winner;

    today = Season_GetToday();
    gLifeNewsIsSeriesMvp = 0;
    TeamIdList_Create(&winners);
    played = 0;
    for (i = 0; i < 2; i++) {
        if (Postseason_FindSeriesGame(today, news->series[i])) {
            played = 1;
        }
    }
    if (!played) {
        TeamIdList_Destroy(&winners, -1);
        return;
    }
    LifeNews_AddHeading();
    LifeTalk_QueueNews(news->openText, 0);
    LifeTalk_SetNumber(0, news->round);
    for (j = 0; j < 2; j++) {
        series = news->series[j];
        game = Postseason_FindSeriesGame(today, series);
        if (game != 0) {
            LifeTalk_QueueNews(news->scoreText, 0);
            LifeTalk_SetTeam(0, Schedule_GetGameTeam((void *)game, 1));
            LifeTalk_SetTeam(1, Schedule_GetGameTeam((void *)game, 0));
            LifeTalk_SetNumber(0, Schedule_GetScore((void *)game, 1));
            LifeTalk_SetNumber(1, Schedule_GetScore((void *)game, 0));
            if (today == Postseason_GetSeriesEndDay(series)) {
                winner = Postseason_GetSeriesWinner(series);
                TeamIdList_Add(&winners, &winner);
            }
        }
    }
    if (fn_1_476F4C(&winners)) {
        LifeTalk_QueueNews(news->noneText, 0);
    } else if (TeamIdList_GetCount(&winners) == 1) {
        LifeTalk_QueueNews(news->oneText, 0);
        LifeTalk_SetTeam(0, *fn_1_476F74(&winners, 0));
        fn_1_4649B0(0, *(u16 *)((u8 *)Postseason_GetMvp() + 0x1E));
        if (Postseason_IsMvp(Life_GetPlayerId())) {
            gLifeNewsIsSeriesMvp = 1;
        }
    } else if (TeamIdList_GetCount(&winners) == 2) {
        LifeTalk_QueueNews(news->twoText, 0);
        LifeTalk_SetTeam(0, *fn_1_476F74(&winners, 0));
        LifeTalk_SetTeam(1, *fn_1_476F74(&winners, 1));
    }
    TeamIdList_Destroy(&winners, -1);
}
#pragma use_lmw_stmw reset

int fn_1_476F4C(void *list) {
    return !TeamIdList_GetCount(list);
}

extern int LifeDivisionWinnerBlocks_PushBack();
extern s32 *fn_1_477DDC(void *, u32);
extern int LifeWildCardBlocks_PushBack();
extern void *LifeWildCardBlock_Create(LifeWildCardBlock *);
static inline void fn_1_477_push(void *self, s32 v) {
    *(s32 *)(*(char **)((char *)self + 0x18) + *(s32 *)((char *)self + 0xc) * 4 + 0xc) = v;
    *(s32 *)((char *)self + 0xc) += 1;
    *(s32 *)((char *)self + 4) += 1;
}
/* A text shown with its colour. */
typedef struct NewsText { u16 id; u8 unk2; u8 colour; } NewsText;
void fn_1_46499C(NewsText);
/* The award news: the monthly prizes, the records and the yearly ones the player won. */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void LifeDivisionWinnerList_PushBack(u8 *, s32 *);
extern void LifeWildCardList_PushBack(u8 *, s32 *);
extern s32 *LifeWildCardBlocks_GetAt(void *, u32);
s32 *fn_1_477DDC(void *, u32);
s32 *fn_1_476F74(void *list, u32 index) { return fn_1_477DDC(list, index); }

#pragma use_lmw_stmw on
/* Tells the prizes he won himself and gives their reward: rank points, fans and an article. */
void LifeNews_TellOwnPrizes(void *arg0) {
    u32 i;
    s32 month;
    s32 today;

    SeasonMessage_GetQueue();
    if (MessageQueue_GetCount() > lbl_1_bss_1D787) {
        LifeTalk_QueueNews(EV_MS_END, 0);
    }
    if (lbl_1_bss_1D784) {
        LifeTalk_QueueLine(EV_GAME_ELECTED_ALL_STAR, 0);
    }
    lbl_1_bss_1D784 = 0;
    if (gap_05_0001D785_bss) {
        LifeTalk_QueueStory(EV_ALLSTAR_MVP, 0);
        {
            s32 prizes[8] = { 0x91, 0x3A, 0x7B, 0x8E, 0x72, 0x55, 0x58, 6 };
            NewsText text;
            for (i = 0; i < 7; i++) {
                if (!Life_HasItem(prizes[i], 1, 1)) {
                    break;
                }
            }
            LifeTalk_SetText(0, (s32)LifeItem_GetNameWithArticle(prizes[i], 0));
            LifeItemEntry_Create(&text);
            text.id = prizes[i];
            text.colour = 15;
            fn_1_46499C(text);
        }
    }
    if (gap_05_0001D781_bss || lbl_1_bss_1D782 || lbl_1_bss_1D783 || lbl_1_bss_1D780) {
        LifeTalk_QueueLine(EV_BG_JOY_IN, 0);
    }
    month = 0;
    today = Season_GetToday();
    {
        s32 awardDays[6] = { 21, 22, 23, 24, 25, 26 };
        u8 i;
        for (i = 0; i < 6; i++) {
            if (Season_IsInPeriod(Season_GetCalendar(), awardDays[i], today)) {
                month = i + 4;
            }
        }
    }
    if (gap_05_0001D781_bss) {
        if (Life_IsPitcher()) {
            LifeTalk_QueueLine(EV_GAME_A_MONTHLY_MVP_P, 0);
        } else {
            LifeTalk_QueueLine(EV_GAME_A_MONTHLY_MVP_F, 0);
        }
        LifeTalk_SetNumber(0, month);
        Life_AddRankPoints(20);
        Life_AddFans(10000);
    }
    if (lbl_1_bss_1D782) {
        LifeTalk_QueueLine(EV_GAME_A_MONTHLY_SAVE_PITCHER, 0);
        LifeTalk_SetNumber(0, month);
        Life_AddRankPoints(20);
        Life_AddFans(10000);
    }
    if (lbl_1_bss_1D783) {
        LifeTalk_QueueLine(EV_GAME_A_MONTHLY_ROOKIE, 0);
        LifeTalk_SetNumber(0, month);
        Life_AddRankPoints(20);
        Life_AddFans(10000);
    }
    if (lbl_1_bss_1D780) {
        s32 week;
        LifeTalk_QueueLine(EV_GAME_A_WEEKLY_MVP, 0);
        week = WeeklyAward_GetLastWeek();
        LifeTalk_SetNumber(0, week == 24 ? (u8)week : (u8)(week + 1));
        Life_AddRankPoints(5);
        Life_AddFans(2000);
    }
    if (gap_05_0001D781_bss || lbl_1_bss_1D782 || lbl_1_bss_1D783 || lbl_1_bss_1D780) {
        LifeTalk_QueueLine(EV_GAME_MVP_AFTER, 0);
        LifeTalk_QueueLine(EV_BG_JOY_OUT, 0);
    }
    if (gLifeNewsIsSeriesMvp) {
        LifeTalk_QueueStory(EV_PLAYOFF_MVP, 0);
        {
            s32 prizes[10] = { 0x7B, 0x8E, 0x91, 0x72, 0xAA, 0x3A, 0x55, 0x58, 0x99, 6 };
            NewsText text;
            s32 i;
            for (i = 0; i < 9; i++) {
                if (!Life_HasItem(prizes[i], 1, 1)) {
                    break;
                }
            }
            LifeTalk_SetText(0, (s32)LifeItem_GetNameWithArticle(prizes[i], 0));
            LifeItemEntry_Create(&text);
            text.id = prizes[i];
            text.colour = 15;
            fn_1_46499C(text);
        }
    }
    gap_05_0001D781_bss = 0;
    lbl_1_bss_1D782 = 0;
    lbl_1_bss_1D783 = 0;
    lbl_1_bss_1D780 = 0;
    gap_05_0001D785_bss = 0;
    gLifeNewsIsSeriesMvp = 0;
}
#pragma use_lmw_stmw reset

void LifeNews_AddDivisionWinner(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 v = arg0;
    LifeDivisionWinnerList_PushBack((u8 *)&gLifeNewsDivisionWinners, &v);
    gLifeNewsDivisionWinnersDay = Season_GetToday();
}

void LifeDivisionWinnerList_PushBack(u8 *a, s32 *b) { LifeDivisionWinnerBlocks_PushBack(a, b); }

void LifeNews_AddWildCard(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 v = arg0;
    LifeWildCardList_PushBack((u8 *)&gLifeNewsWildCards, &v);
    gLifeNewsWildCardsDay = Season_GetToday();
}
s32 Postseason_IsQualifierAt(void *, void *, s32);
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

void LifeWildCardList_PushBack(u8 *a, s32 *b) { LifeWildCardBlocks_PushBack(a, b); }

#pragma opt_lifetimes off
#pragma use_lmw_stmw on
/* What the news say about the player's own team. */
void LifeNews_TellOwnTeam(void) {
    s32 team;
    s32 today;
    s32 league;
    s32 division; /* later the number of the league series */
    u8 won;
    u8 lost;

    team = Life_GetPlayerTeam();
    today = Season_GetToday();
    Season_GetYearIndex();
    Season_GetLastSeasonIndex(Season_GetCalendar());
    Life_IsPlayerInMajors();
    league = Life_GetPlayerLeague();
    division = Life_GetPlayerDivision();
    Life_GetPlayerId();

    if ((u32)gLifeNewsDivisionWinnersDay == (u32)today && LifeDivisionWinnerList_GetCount((int *)&gLifeNewsDivisionWinners) != 0) {
        u8 i;
        for (i = 0; i < (u32)LifeDivisionWinnerList_GetCount((int *)&gLifeNewsDivisionWinners); i++) {
            s32 otherLeague = TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)));
            s32 otherDivision = TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)));
            if (otherLeague == Life_GetPlayerLeague() && otherDivision == Life_GetPlayerDivision()) {
                if (team == *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)) {
                    LifeTalk_QueueLine(EV_GAME_A_AFTER_AREA_WINNER2_1, 0);
                } else {
                    if (Life_IsPlayerInMajors()) {
                        LifeTalk_QueueLine(EV_GAME_A_AFTER_AREA_WINNER5, 0);
                    } else {
                        LifeTalk_QueueLine(EV_GAME_A_AFTER_AREA_WINNER4_1, 0);
                    }
                    LifeTalk_SetTeam(0, *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i));
                }
            }
        }
    }

    if ((u32)gLifeNewsWildCardsDay == (u32)today && LifeWildCardList_GetCount((int *)&gLifeNewsWildCards) != 0) {
        u8 i;
        for (i = 0; i < (u32)LifeWildCardList_GetCount((int *)&gLifeNewsWildCards); i++) {
            s32 otherLeague = TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)));
            s32 otherDivision = TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)));
            if (otherLeague == Life_GetPlayerLeague() && Team_GetDivisionPlace(team) != 1) {
                if (team == *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)) {
                    LifeTalk_QueueLine(EV_GAME_A_AFTER_WILDE_CARD1_1, 0);
                } else {
                    if (Life_IsPlayerInMajors()) {
                        LifeTalk_QueueLine(EV_GAME_A_AFTER_WILDE_CARD4, 0);
                    } else {
                        LifeTalk_QueueLine(EV_GAME_A_AFTER_WILDE_CARD3_1, 0);
                    }
                    LifeTalk_SetTeam(0, *LifeWildCardList_GetAt(&gLifeNewsWildCards, i));
                }
            }
        }
    }

    if (Season_IsInPeriod(Season_GetCalendar(), 2, today) && Postseason_IsQualifierAt((void *)league, (void *)division, team)) {
        s32 games[5] = { 0, 1, 2, 3, 4 };
        if (Postseason_CheckSeriesOnDay(team, today, games, 5, &won, &lost)) {
            if (won == 3) {
                if (lost == 0) {
                    LifeTalk_QueueLine(EV_GAME_A_DIVISION_SERIES_WIN_2, 0);
                } else {
                    LifeTalk_QueueLine(EV_GAME_A_DIVISION_SERIES_WIN_1, 0);
                }
            } else {
                if (won == 0) {
                    LifeTalk_QueueLine(EV_GAME_A_DIVISION_SERIES_LOSE_2, 0);
                } else {
                    LifeTalk_QueueLine(EV_GAME_A_DIVISION_SERIES_LOSE_1, 0);
                }
            }
            LifeTalk_SetNumber(0, won);
            LifeTalk_SetNumber(1, lost);
        }
    }

    if (Season_IsInPeriod(Season_GetCalendar(), 3, today)) {
        division = 5;
        if (league == 0) {
            division = 4;
        }
        if (team == Postseason_GetSeriesTeam(division, 0) || team == Postseason_GetSeriesTeam(division, 1)) {
            s32 games[7] = { 5, 6, 7, 8, 9, 10, 11 };
            if (Postseason_CheckSeriesOnDay(team, today, games, 7, &won, &lost)) {
                if (won == 4) {
                    if (lost == 0) {
                        LifeTalk_QueueLine(EV_GAME_A_LEAGUESERIES_WIN_2, 0);
                    } else {
                        LifeTalk_QueueLine(EV_GAME_A_LEAGUESERIES_WIN_1, 0);
                    }
                } else {
                    if (won == 0) {
                        LifeTalk_QueueLine(EV_GAME_A_LEAGUESERIES_LOSE_2, 0);
                    } else {
                        LifeTalk_QueueLine(EV_GAME_A_LEAGUESERIES_LOSE_1, 0);
                    }
                }
                LifeTalk_SetNumber(0, won);
                LifeTalk_SetNumber(1, lost);
            }
        }
    }

    if (Season_IsInPeriod(Season_GetCalendar(), 4, today)) {
        if (team == Postseason_GetSeriesTeam(6, 0) || team == Postseason_GetSeriesTeam(6, 1)) {
            s32 games[7] = { 12, 13, 14, 15, 16, 17, 18 };
            if (Postseason_CheckSeriesOnDay(team, today, games, 7, &won, &lost)) {
                if (won == 4) {
                    if (lost == 0) {
                        LifeTalk_QueueLine(EV_GAME_A_WORLD_SERIES_WIN2, 0);
                    } else {
                        LifeTalk_QueueLine(EV_GAME_A_WORLD_SERIES_WIN1, 0);
                    }
                } else {
                    if (won == 0) {
                        LifeTalk_QueueLine(EV_GAME_A_WORLD_SERIES_LOSE_2, 0);
                    } else {
                        LifeTalk_QueueLine(EV_GAME_A_WORLD_SERIES_LOSE_1, 0);
                    }
                }
                LifeTalk_SetNumber(0, won);
                LifeTalk_SetNumber(1, lost);
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

typedef struct LifeNews {
    /* 00 */ s32 unk0;
} LifeNews;

int LifeWildCardBlocks_PushBack(void *arg0, const s32 *arg1) {
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 4 + 0xc) = ((LifeNews *)arg1)->unk0;
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 2) {
        LifeWildCardBlocks_AddBlock(arg0);
    }
    return 1;
}

int LifeWildCardBlocks_AddBlock(void *arg0);
int LifeDivisionWinnerBlocks_AddBlock(void *arg0);
s32 *LifeWildCardBlocks_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 1;
    u32 off = arg1 & 1;
    char *node = (void *)&((LifeWildCardBlocks *)arg0)->lifeWildCardBlock;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int LifeWildCardBlocks_GetCount(int* arg0) { return (int)((LifeWildCardBlocks *)arg0)->count; }

#pragma cplusplus on
extern "C" int LifeWildCardBlocks_Clear(void *arg0) {
    VObj46CF4C *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj46CF4C **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int LifeWildCardBlocks_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = LifeWildCardBlock_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    ((LifeWildCardBlocks *)node)->unk8 = *(void **)((char *)arg0 + 0x18);
    ((LifeWildCardBlocks *)node)->count = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

int LifeDivisionWinnerBlocks_PushBack(void *arg0, const s32 *arg1) {
    *(s32 *)(((char *)((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk8) + ((LifeDivisionWinnerBlocks *)arg0)->unkC * 4 + 0xc) = ((LifeNews *)arg1)->unk0;
    *(s32 *)&((LifeDivisionWinnerBlocks *)arg0)->count += 1;
    if (++((LifeDivisionWinnerBlocks *)arg0)->unkC >= 6) {
        LifeDivisionWinnerBlocks_AddBlock(arg0);
    }
    return 1;
}

void *LifeDivisionWinnerBlocks_GetAt(void *arg0, u32 idx) {
    u32 n = idx / 6;
    char *node = (void *)&((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock;
    u32 i;
    idx -= n * 6;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + idx * 4 + 0xc;
}

int LifeDivisionWinnerBlocks_GetCount(int* arg0) { return (int)((LifeDivisionWinnerBlocks *)arg0)->count; }

#pragma cplusplus on
extern "C" int LifeDivisionWinnerBlocks_Clear(void *arg0) {
    VObj46CF4C *p;
    *(s32 *)(((char *)((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk8) + 4) = 0;
    ((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk8 = 0;
    p = ((VObj46CF4C *)((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk4);
    if (p != 0) {
        p->vf08(1);
    }
    *(void * *)&((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk8 = &((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock;
    ((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk4 = &((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock;
    ((LifeDivisionWinnerBlocks *)arg0)->count = 0;
    *(s32 *)&((LifeDivisionWinnerBlocks *)arg0)->unk8 = 1;
    ((LifeDivisionWinnerBlocks *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int LifeDivisionWinnerBlocks_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x24, 1);
    if (node != 0) {
        node = LifeDivisionWinnerBlock_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    ((LifeDivisionWinnerBlocks *)node)->unk8 = ((void *)((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk8);
    ((LifeDivisionWinnerBlocks *)node)->count = &((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock;
    *(void **)((char *)*(void **)((char *)arg0 + OFFSET_OF(LifeDivisionWinnerBlocks, lifeDivisionWinnerBlock.unk8)) + 4) = node;
    *(void * *)&((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk8 = node;
    *(s32 *)&((LifeDivisionWinnerBlocks *)arg0)->unk8 += 1;
    ((LifeDivisionWinnerBlocks *)arg0)->unkC = 0;
    return 1;
}

s32 *fn_1_477DDC(void *list, u32 index) {
    return (s32 *)TeamIdStore_GetAt(list, (void *)index);
}

extern void *lbl_1_data_13AE94[];
void *LifeDivisionWinnerBlock_Create(LifeDivisionWinnerBlock *self) {
    self->vtable = ((u32 *)lbl_1_data_13AE94);
    self->unk8 = (s32)self;
    *(s32 *)&self->unk4 = (s32)self;
    return self;
}

#pragma cplusplus on
struct fn_1_477DF8_cls {
    virtual ~fn_1_477DF8_cls();
};
#pragma cplusplus on
extern "C" void *LifeDivisionWinnerBlock_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_477DF8_cls *p;
        ((LifeDivisionWinnerBlock *)arg0)->vtable = ((u32 *)lbl_1_data_13AE94);
        p = ((fn_1_477DF8_cls *)((LifeDivisionWinnerBlock *)arg0)->unk4);
        if (p != 0) {
            delete p;
            ((LifeDivisionWinnerBlock *)arg0)->unk4 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13AE88[];
void *LifeWildCardBlock_Create(LifeWildCardBlock *self) {
    self->vtable = ((u32 *)lbl_1_data_13AE88);
    self->unk8 = (s32)self;
    *(s32 *)&self->unk4 = (s32)self;
    return self;
}

#pragma cplusplus on
extern "C" void *LifeWildCardBlock_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj46065C *p;
        ((LifeWildCardBlock *)arg0)->vtable = ((u32 *)lbl_1_data_13AE88);
        p = ((VObj46065C *)((LifeWildCardBlock *)arg0)->unk4);
        if (p != 0) {
            delete p;
            ((LifeWildCardBlock *)arg0)->unk4 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
void *lbl_1_data_13AE88[3] = { 0, 0, (void *)LifeWildCardBlock_Destroy };
void *lbl_1_data_13AE94[3] = { 0, 0, (void *)LifeDivisionWinnerBlock_Destroy };
