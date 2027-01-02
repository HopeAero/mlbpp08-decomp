/* Postseason, MonthStats and WeekStats. Code from 0x60CA80 to 0x613658 of ovl_main. */
#include "common.h"
#include "game/season/today_park_entry_data.h"
#include "game/season/set_level_data.h"
#include "game/season/find_slot_data.h"
#include "game/season/record_data.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/season/today_park_store_data.h"
#include "game/season/l612_a14_data.h"
#include "game/roster/player_stats.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/count_panel.h"
#include "engine/gfx/random.h"
#include "game/league/league_options_menu.h"
#include "game/league/league_stats_menu.h"
#include "game/menu/display_style_menu.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/roster/player_pack.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/skip_days_menu.h"
#include "game/season/performance_score.h"
#include "game/season/postseason_and_records.h"
#include "game/season/team_news.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/season_change_gauge.h"
#include "game/season/ui/weekly_award_row.h"
#include "game/ui/label_and_slides.h"
#include "game/league/league_team_entry_menu.h"
#include "game/league/league_flow.h"
#include "game/menu/lineup_menu.h"
#include "game/season/contract.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/menu/shared_screens.h"
#include "game/season/trade.h"
#include "game/season/season_event_ids.h"

/* Free Number Chunk: 0x7DC bytes. */
typedef struct FreeNumberChunk {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    u8 padC[0x7D0];
} FreeNumberChunk;

/* Leaders Ranker: 0x8 bytes. */
typedef struct LeadersRanker {
    /* 00 */ void *vtable;
    /* 04 */ void *unk4;
} LeadersRanker;

/* Today Park Picture: 0xF0 bytes. */
typedef struct TodayParkPicture {
    u8 pad0[0xDC];
    /* DC */ void *empty;
    /* E0 */ s32 unkE0;
    /* E4 */ s32 unkE4;
    u8 padE8[0x8];
} TodayParkPicture;
extern void Player_KeepLastTitles(void *);
extern void Player_SetTitlePlace(void *, s32, s32);
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
extern u32 lbl_1_data_156E48[2] ;
extern u32 positionTex644[2] ; /* main position: [0] fielder, [1] pitcher */
extern u32 handsTex644[6] ; /* throws * 3 + bats */
extern u32 skinTex644[6] ; /* skin tone */
extern u32 starTex644[2] ;
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
extern s32 lbl_1_data_155BE8[3] ;
 /* March exhibition events 16-19 */
extern const u8 lbl_1_rodata_3F1A0[16];
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
extern s32 Season_GetShortYear(void);

/* First and last day of a week of the season calendar. */
static inline s32 WeekStartDay(s32 week) {
    extern s32 Season_GetLastSeasonIndex(void *);
    extern s32 Season_CalcEventDate(void *, s32, s32);
    s32 day;
    s32 base = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    s32 offset = week * 7;
    day = offset + Season_CalcEventDate(Season_GetCalendar(), 2, base) - 6;
    if (day >= Season_CalcEventDate(Season_GetCalendar(), 3, base)) {
        day += 7;
    }
    return day;
}

static inline s32 WeekEndDay(s32 week) {
    extern s32 Season_GetLastSeasonIndex(void *);
    extern s32 Season_CalcEventDate(void *, s32, s32);
    s32 day;
    s32 base = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    s32 offset = week * 7;
    day = offset + Season_CalcEventDate(Season_GetCalendar(), 2, base) - 6;
    if (day >= Season_CalcEventDate(Season_GetCalendar(), 3, base)) {
        day += 7;
    }
    return day + 6;
}

extern u32 Season_GetToday(void);
s32 Team_GetLeague(void *);

s32 PlayerRanking_GetScore(void *, s32);
u16 PlayerRanking_GetPlayer(void *, s32);
#pragma cplusplus on
 /* the season retire candidates */
   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern u32 fn_1_107A00(s32, s32, s32);
extern void *Season_GetChangeFlags(void);
struct Bits60EB { u32 pad : 10; u32 hi : 7; u32 lo : 7; u32 rest : 8; };
#pragma cplusplus on
inline void *operator new(unsigned long, void *p) { return p; }
#pragma cplusplus reset
static inline void E62AF7C_init(E62AF7C *e) {
    s32 j;
    for (j = 0; j < 7; j++) {
        e->a[j] = 0x92;
        e->b[j] = 0x2c;
    }
    e->c = 0;
    e->d = 0;
}
extern s32 Season_IsPostseason(void *);
void *BracketLines_Destroy(void *, s32);
/* record list refreshed by RenewalPlayerList_DrawVisibleRows: ten visible rows */
extern s32 lbl_1_data_156970[3]; /* picture for values[0] above, equal to or below values[1] */
extern s32 lbl_1_data_15697C[1];
#pragma cplusplus on
typedef void (Obj63999C::*Obj63999CFn)();
#pragma cplusplus reset
extern void *Roster_GetManager(void);
extern s32 BracketLine_Update(u8 *arg0);
extern s32 BracketLine_IsTeam(void *, s32);
extern void BracketLine_SetSide(void *, s32, s32);
extern void BracketSegment_PlaceFirst(void *);
extern void BracketSegment_Place(void *, s32, s32);
extern u32 lbl_1_data_156E48[2];
extern void *lbl_1_data_155120[];
extern void *lbl_1_data_155190[];
#pragma cplusplus on
struct VObj611718 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct Unk610F98Cls {
    virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual s32 vf8(void *);
};
#pragma cplusplus reset
extern void Schedule_MakeEventGame(void *, s32, s32, s32);
extern int FreeNumberList_FreeAll(void *);
extern int FreeNumberList_Append(void *, u16 *);
extern void *FreeNumberList_Init(void *);
extern void *lbl_1_data_154EE0[];
extern void Roster_CollectUsedNumbers(void *, void *);
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
extern void Roster_SetFreeAgentTable(void *, s32);
extern void *lbl_1_bss_13428;
extern u64 *lbl_1_bss_13434;
extern int NumberMap_IsEmpty();
extern void *PackedPlayer_IsUsed();
extern void PlayerTables_CopyRoster(void *, void *, void *, s32);
extern void PackedPlayer_ClearSeasonFigures(void *);
extern void *lbl_1_bss_1343C;
extern u16 gSeasonFirstPlayerId;
extern s32 gSeasonPlayerCount;
extern void *lbl_1_data_1550E0[];
extern void *lbl_1_data_154F94[];
#pragma cplusplus on
/* The table descriptor Season_ConnectPlayerTables fills in on its stack (same layout). Declared as a C++ type: its
 * assignment from a const source is member-wise, all loads before the stores (PlayerTables_SetPlaces). */
struct SeasonTableDesc {
    void *players;
    void *rosters;
    void *freeAgents;
    u32 slotsPerTeam;
    u32 capacity;
    u32 freeAgentSlots;
    u16 firstId;
    u16 lastId;
};
struct L611_Dst { u32 pad; SeasonTableDesc desc; };
#pragma cplusplus reset
/* The league editor's team slots: 2 leagues x 3 divisions x 7, and how they were on entering the screen. */
extern const s32 lbl_1_rodata_3EEF0[];
extern const s32 lbl_1_rodata_3EF10[];
extern s32 Season_CalcEventDate(void *, s32, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern u32 lbl_1_data_155188[2];
extern s32 Postseason_GetSeriesTeam(void *, s32);
extern s32 *Postseason_GetSeries(s32);
extern void *PlayerTable_GetById();
extern void PackedPlayer_SetRecordTeam(void *, u32);
extern s32 Season_GetClubId(u32);
extern u32 PackedPlayer_GetProYears(void *);
extern s32 Season_IsTeamPlace();
u32 Season_GetPlayerProYears(u32 arg0);
extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();
extern s32 Roster_CountPlayers();
extern void *Roster_GetSlot();
extern u16 Roster_GetSlotPlayerId();
extern void Player_SetPlayedMark();
extern s32 MatchTeam_GetSeasonTeam();
extern s32 Season_IsSpringTraining(void *);
extern void PackedPlayer_SetRookie(void *, s32);
extern void Contract_TakeYear();
void Contract_TakeYearFromTeam(void *arg0);
#pragma cplusplus on
extern "C" void (L62EB20_Obj::*lbl_1_data_1560E0[])();
#pragma cplusplus reset
extern u16 gPlayerPostseasonStatsFirstId;
extern s32 gPlayerPostseasonStatsSize;
extern u8 *gPlayerPostseasonStats;
static inline void L60F_AddCap(s32 diff, s32 off, s32 add) {
    struct Bits60F0 *p;
    s32 v;
    s32 sum;
    s32 idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (struct Bits60F0 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx + off);
    v = 99;
    sum = add + (s32)p->val;
    if (sum < 99) {
        v = sum;
    }
    p->val = v;
}
extern int Stats_CalcRate(int, int);
extern int Stats_CalcRateFloat(int, int);
extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
typedef struct L60E_Rec30 { u32 pad[12]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L60E_Rec30;
typedef struct L60E_Top1C { u32 pad[7]; u32 top:10; u32 rest:22; } L60E_Top1C;
typedef struct L60E_Top30 { u32 pad[12]; u32 top:10; u32 rest:22; } L60E_Top30;
typedef struct L60E_Lo1C { u32 pad[7]; u32 hi:24; u32 v:7; u32 lo:1; } L60E_Lo1C;
typedef struct L60E_Lo30 { u32 pad[12]; u32 hi:24; u32 v:7; u32 lo:1; } L60E_Lo30;
extern s32 Season_IsArrangePlace();
extern L632_Ent *Postseason_GetSeriesOfYear(u8, s32);
extern s32 Season_GetYear();
extern void TeamIdList_Add(void*, void*);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern void *Schedule_GetSlot(void *, s32);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    ((L612A14 *)p)->vtable = ((u8 *)lbl_1_data_155190);
    ((L612A14 *)p)->unkDC = 0;
    ((L612A14 *)p)->unkE0 = 0;
    return p;
}
void *Postseason_GetMvp(void);
u8 *AllStar_GetMvp(void);
extern void *lbl_1_data_154F14[];
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
extern s32 Roster_GetTeamSize(s32, s32);
extern s32 Roster_GetPlayerIdAt(s32, s32, s32);
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
s32 Scene_IsFileLoaded(void *, s32);
void TodayParkPicture_ListToday(void *);
void TodayParkIter_Init(void *, s32, s32);
void *TodayParkIter_Get(void *);
void TodayParkPicture_Show(TodayParkPicture *, s32, s32);
void TodayParkList_Begin(void *, u32);
s32 Schedule_GetGameTeam(void *, s32);
void *TitleRankList_Init(void *);
extern void *lbl_1_data_154E70[];
#include "unk8003E330.h"
#include "pair.h"

/* Prepares the part that gives injuries in Season. */
Unk8003E330* SeasonInjury_Create(Unk8003E330* arg0) {
    register Unk8003E330* result = arg0;
    InjuryRules_Create(result);
    result->unk0 = ((u8 *)lbl_1_data_154E70);
    return result;
}

/* Puts away the part that gives injuries in Season. */
s32 SeasonInjury_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        InjuryRules_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *Player_GetTeam(void *);
extern "C" void *SeasonMessage_GetQueue(void);
/* Tells the user that a player of his has healed, whether he can already play or is still on the injured list. */
extern "C" void SeasonInjury_AnnounceHealed(s32 arg0, s32 arg1, u8 *arg2) {
    if ((s32)Player_GetTeam((void *)arg1) == (s32)Season_GetUserTeam() && Condition_GetInjuryType((u32 *)((s32)(arg2 + 4))) != 0) {
        if (Condition_GetListDays(arg2 + 4) <= 1) {
            u8 *obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(SEV_PLAYER_CURE_OUT_DL, 0);
            *(s16 *)(obj + 4) = (s16)arg1;
        } else {
            u8 *obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(SEV_PLAYER_CURE_IN_DL, 0);
            *(s16 *)(obj + 4) = (s16)arg1;
        }
        DayEvents_AddUserFlag((u32 *)Season_GetChangeFlags(), 0x10);
    } else {
        DayEvents_AddLeagueFlag((u32 *)Season_GetChangeFlags(), 0x10);
    }
}

extern "C" s32 Condition_GetInjuryDays(s32);
/* Tells the user what happens when the days of a player of his on the injured list end: he comes back or has to
   stay. */
extern "C" void SeasonInjury_AnnounceListEnd(s32 arg0, s32 arg1, u8 *arg2) {
    s32 r;
    if ((s32)Player_GetTeam((void *)arg1) == (s32)Season_GetUserTeam()) {
        r = Injury_PutOnList((void *)arg0, (void *)arg1, arg2 + 4, 0);
        if ((u32)Condition_GetInjuryDays((s32)(arg2 + 4)) <= 1) {
            u8 *obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(SEV_OUT_DL_CURE, 0);
            *(s16 *)(obj + 4) = (s16)arg1;
        } else if (r != 0) {
            u8 *obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(SEV_OUT_DL_NO_CURE, 0);
            *(s16 *)(obj + 4) = (s16)arg1;
        }
    }
}
#pragma cplusplus reset

/* Tells whether injuries can happen, by the options of Season. */
s32 SeasonInjury_IsOn(void) {
    s32 SeasonOptions_AreInjuriesOn();
    return SeasonOptions_AreInjuriesOn() != 0;
}

void fn_1_60CCE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 == (s32)Season_GetUserTeam()) {
        DayEvents_AddUserFlag(Season_GetChangeFlags(), 8);
    } else {
        DayEvents_AddLeagueFlag(Season_GetChangeFlags(), 8);
    }
}

extern s32 Player_WasUpBeforeSeptember(s32);
int SeasonInjury_CanHappen(s32 arg0, s32 arg1) {
    return !Player_WasUpBeforeSeptember(arg1);
}

extern s32 Season_IsOffSeason(void *);
extern void *Player_GetTeam(void *);
extern void *SeasonMessage_GetQueue(void);
extern s32 Condition_GetInjuryDays(s32);
/* Tells whether today injuries keep a player out only a while: any day from the season to the postseason. */
int SeasonInjury_IsSeasonTime(void) {
    return !Season_IsOffSeason(Season_GetCalendar());
}

#pragma push
#pragma ppc_iro_level 0
/* Rolls 0 to 99 for the injury of a player, or 0 if he is in a trade being negotiated. */
s32 SeasonInjury_RollChance(s32 arg0, s32 arg1) {
    if (TradeOffer_HasPlayer(arg1) != 0) {
        return 0;
    }
    return Random_GetBelow(100);
}
#pragma pop
int fn_1_60CDCC(void) {
    return 1;
}

#pragma cplusplus on
/* Tells the user that a player of his will be out for a long time, with days and injury. */
extern "C" void SeasonInjury_AnnounceLong(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    u8 *obj;
    if (arg3 != 0) {
        if ((s32)Player_GetTeam(arg2) == (s32)Season_GetUserTeam()) {
            obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(SEV_PLAYER_NO_DL, 0);
            *(s16 *)(obj + 4) = (s16)(s32)arg2;
            *(s32 *)(obj + 0x18) = Condition_GetInjuryDays(arg1) - 1;
            *(s32 *)(obj + 0x1c) = Condition_GetInjuryType((u32 *)arg1);
        }
    }
}

/* Tells the user that a player of his will be out for more than forty days. */
extern "C" void SeasonInjury_AnnounceVeryLong(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    u8 *obj;
    if (arg3 != 0) {
        if ((s32)Player_GetTeam(arg2) == (s32)Season_GetUserTeam()) {
            obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(SEV_PLAYER_DL, 0);
            *(s16 *)(obj + 4) = (s16)(s32)arg2;
            *(s32 *)(obj + 0x18) = Condition_GetInjuryDays(arg1) - 1;
            *(s32 *)(obj + 0x1c) = Condition_GetInjuryType((u32 *)arg1);
        }
    }
}

extern "C" u8 *gRecordBook;

/* Gives one of the ten marks of a season batting table of the record book. */
extern "C" u8 *Record_GetSeasonBatting(s32 arg0, s32 arg1) {
    return gRecordBook + arg0 * 0x1E0 + (arg1 - 1) * 0x30;
}

/* Gives one of the ten marks of a season pitching table of the record book. */
extern "C" u8 *Record_GetSeasonPitching(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x1E00 + arg0 * 0x1E0)[(arg1 - 1) * 0x30];
}

/* Gives one of the ten marks of a career batting table of the record book. */
extern "C" u8 *Record_GetCareerBatting(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x3C00 + arg0 * 0x1E0)[(arg1 - 1) * 0x30];
}

/* Gives one of the ten marks of a career pitching table of the record book. */
extern "C" u8 *Record_GetCareerPitching(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x5FA0 + arg0 * 0x1E0)[(arg1 - 1) * 0x30];
}

#pragma dont_inline on
/* Gives one of the ten places of a list of feats of batters. */
extern "C" void *Record_GetMatchFeatBatter(void *arg0, int arg1) {
    return &(gRecordBook + 0x7BC0 + ((s32)arg0 - 0x13) * 0x1E0)[(arg1 - 1) * 0x30];
}

#pragma dont_inline on
/* Gives one of the ten places of a list of feats of pitchers. */
extern "C" void *Record_GetMatchFeatPitcher(void *arg0, int arg1) {
    return &(gRecordBook + 0x88E0 + ((s32)arg0 - 0xF) * 0x1E0)[(arg1 - 1) * 0x30];
}
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on
/* Gives one of the ten places of the lists of triple crown, 40-40 and 30-30. */
extern "C" u8 *Record_GetYearFeatBatter(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x8CA0 + (arg0 - 0x1A) * 0x1B8)[(arg1 - 1) * 0x2C];
}
#pragma dont_inline reset

/* Gives one of the ten places of the list of pitchers' triple crowns. */
extern "C" u8 *Record_GetYearFeatPitcher(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x91C8 + (arg0 - 0x11) * 0x1B8)[(arg1 - 1) * 0x2C];
}

extern "C" void AllStar_RemovePlayer(void *);
extern "C" s32 SeasonAwardEntry_IsForPlayer(void *, int);
extern "C" void TeamNews_ForgetPlayer(void *, void *);
extern "C" void Record_ForgetPlayer(void *, int, void *, int, int);
/* Takes a player off awards, lists, histories and records because he is deleted. */
extern "C" void Season_ForgetPlayer(void *arg0, void *arg1) {
    int i;
    void *p;
    AllStar_RemovePlayer(arg1);
    p = Postseason_GetMvp();
    if (SeasonAwardEntry_IsForPlayer(p, (int)arg1)) {
        AwardEntry_ClearPlayer(p);
    }
    p = AllStar_GetMvp();
    if (SeasonAwardEntry_IsForPlayer(p, (int)arg1)) {
        AwardEntry_ClearPlayer(p);
    }
    TeamNews_ForgetPlayer(arg0, arg1);
    for (i = 1; i <= 10; i++) {
        Record_ForgetPlayer(arg0, 0, arg1, 0x10, i);
        Record_ForgetPlayer(arg0, 1, arg1, 0x10, i);
    }
}

#pragma use_lmw_stmw on
/* Takes a player off the injuries, moves and trades kept for each of the 32 teams. */
extern "C" void TeamNews_ForgetPlayer(void *arg0, void *arg1) {
    int i;
    int n;
    for (i = 0; i <= 0x1F; i++) {
        n = TeamNews_GetTradeCount(i);
        for (int j = 0; j < n; j++) {
            void *p = TeamNews_GetTrade(i, j);
            if (SeasonAwardEntry_IsForPlayer(p, (int)arg1)) {
                AwardEntry_ClearPlayer(p);
            }
        }
        n = TeamNews_GetLevelMoveCount(i);
        for (int k = 0; k < n; k++) {
            void *q = TeamNews_GetLevelMove(i, k);
            if (SeasonAwardEntry_IsForPlayer(q, (int)arg1)) {
                AwardEntry_ClearPlayer(q);
            }
        }
        n = TeamNews_GetInjuryCount(i);
        for (int m = 0; m < n; m++) {
            void *r = TeamNews_GetInjury(i, m);
            if (SeasonAwardEntry_IsForPlayer(r, (int)arg1)) {
                AwardEntry_ClearPlayer(r);
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on
void *lbl_1_data_154E70[16] = {
    0, 0, (void *)SeasonInjury_Destroy, (void *)SeasonInjury_AnnounceHealed, (void *)SeasonInjury_AnnounceListEnd,
    (void *)fn_1_60CCE8, (void *)SeasonInjury_AnnounceLong, (void *)SeasonInjury_AnnounceVeryLong,
    (void *)SeasonInjury_CanHappen, (void *)SeasonInjury_IsOn, (void *)SeasonInjury_IsSeasonTime, (void *)fn_1_60CDCC,
    (void *)fn_1_39D9DC, (void *)SeasonInjury_RollChance, (void *)InjuryRules_AdjustChance, (void *)InjuryRules_HealsFaster
};

/* Turns the marks of a deleted player in one book of records into those of nobody. */
extern "C" void Record_ForgetPlayer(void *arg0, int arg1, void *arg2, int arg3, int arg4) {
    struct Entry {
        u8 unk0[0x26];
        u16 unk26;
        union {
            struct {
                u8 unk28;
                u8 unk29;
                u8 unk2A[2];
            } bytes;
            struct {
                u32 unk28_0 : 16;
                u32 unk28_16 : 4;
                u32 unk28_20 : 12;
            } bits;
        } unk28;
    };
    Entry *p;
    int i;
    for (i = 0; i < arg3; i++) {
        switch ((u32)arg1) {
        case 0:
            p = (Entry *)Record_GetSeasonBatting(i, arg4);
            break;
        case 1:
            p = (Entry *)Record_GetSeasonPitching(i, arg4);
            break;
        case 2:
            p = (Entry *)Record_GetCareerBatting(i, arg4);
            break;
        case 3:
            p = (Entry *)Record_GetCareerPitching(i, arg4);
            break;
        case 4:
            p = (Entry *)Record_GetMatchFeatBatter((void *)(i + 0x13), arg4);
            break;
        case 5:
            p = (Entry *)Record_GetMatchFeatPitcher((void *)(i + 0xf), arg4);
            break;
        case 6:
            p = (Entry *)Record_GetYearFeatBatter(i + 0x1a, arg4);
            break;
        case 7:
            p = (Entry *)Record_GetYearFeatPitcher(i + 0x11, arg4);
            break;
        }
        if (p->unk26 == (u32)arg2) {
            p->unk28.bits.unk28_16 = 2;
            p->unk26 = 0;
            p->unk28.bytes.unk29 = 2;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern "C" int Roster_IsNumberFree(void *arg0, u16 arg1) {
    u8 local[0x10];
    u8 found[4];
    u8 end[4];
    u16 key;
    int r;
    if (arg1 == 0xFFF) {
        return 0;
    }
    NumberMap_Create(local);
    Roster_CollectUsedNumbers(arg0, local);
    key = arg1 & 0x3FF;
    NumberMap_End(end, local);
    NumberMap_Find(found, local, &key);
    r = NumberMap_AreSame(found, end);
    NumberMap_Destroy(local, -1);
    return r;
}

extern "C" u16 PlayerTable_GetUniformNumber(u16);
extern "C" void Team_GetRetiredNumbers(s32, s32 *);
extern "C" void Roster_CollectUsedNumbers(void *arg0, void *arg1) {
    s32 team = (s32)arg0;
    s32 i;
    s32 n;
    u32 ids[102];
    u8 res[4];
    u8 res2[4];
    u16 key;
    u16 val;
    u16 key2;
    u16 val2;
    NumberMap_Clear(arg1);
    if (team == 0x2C) {
        return;
    }
    n = Roster_CountPlayers(team);
    for (i = 0; i < n; i++) {
        u16 id = Roster_GetPlayerIdAt(team, i, 1);
        if (id != 0) {
            val = PlayerTable_GetUniformNumber(id) & 0x3FF;
            key = val;
            NumberMap_Insert(res, arg1, &key, &val);
        }
    }
    n = Team_CountRetiredNumbers(Season_GetClubId(team));
    Team_GetRetiredNumbers(Season_GetClubId(team), (s32 *)ids);
    for (i = 0; i < n; i++) {
        val2 = ids[i];
        key2 = val2;
        NumberMap_Insert(res2, arg1, &key2, &val2);
    }
}
extern "C" int FreeNumberList_IsEmpty(void);
extern "C" void *FreeNumberList_Destroy(register void *arg0, register int arg1);
extern "C" int FreeNumberList_At(int *arg0);
extern "C" int FreeNumberList_Add(void *arg0, u16 *arg1);
extern "C" void FreeNumberList_Clear(void *arg0);
extern "C" void *FreeNumberList_Create(void *arg0);
/* Picks at random a uniform number that nobody in the team has. */
extern "C" s32 Roster_PickFreeNumber(s32 x) {

    if (x == 0x2C) {
        return 0xFFF;
    }
    u8 obj[16];
    u8 cont[0x7F0];
    NumberMap_Create(obj);
    Roster_CollectUsedNumbers((void *)x, obj);
    FreeNumberList_Create(cont);
    int FreeNumberList_GetSize(void *);
    u32 tbl[2] = {100, 1000};
    u32 r = 0xFFF;
    u32 i;
    u32 j;
    for (i = 0; i < 2; i++) {
        FreeNumberList_Clear(cont);
        for (j = 1; j < tbl[i]; j++) {
            u8 o10[4];
            u8 o0c[4];
            u16 v = j;
            NumberMap_End(o0c, obj);
            NumberMap_Find(o10, obj, &v);
            if (NumberMap_AreSame(o10, o0c)) {
                u16 w = j;
                FreeNumberList_Add(cont, &w);
            }
        }
        if (((s32 (*)(s32))FreeNumberList_IsEmpty)((s32)(cont)) == 0) {
            s32 n = Random_GetBelow(FreeNumberList_GetSize(cont));
            r = *(u16 *)((int (*)(void *, s32))FreeNumberList_At)(cont, n);
            break;
        }
    }
    if (r == 0xFFF) {
        FreeNumberList_Destroy(cont, -1);
        NumberMap_Destroy(obj, -1);
        return 0xFFF;
    }
    s32 rnd = Random_GetBelow(100);
    if (r < 10) {
        if (rnd < 0x50) {
            r |= 0x400;
        } else if (rnd < 0x5A) {
            r |= 0x800;
        } else {
            r |= 0xC00;
        }
    } else if (r < 100) {
        if (rnd < 0x5A) {
            r |= 0x800;
        } else {
            r |= 0xC00;
        }
    } else if (r < 100) {
        r |= 0xC00;
    } else {
        FreeNumberList_Destroy(cont, -1);
        NumberMap_Destroy(obj, -1);
        return 0xFFF;
    }
    FreeNumberList_Destroy(cont, -1);
    NumberMap_Destroy(obj, -1);
    return r;
}

typedef struct FreeNumberList {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 count;
    /* 0008 */ s32 blockCount;
    /* 000C */ s32 lastCount;
    /* 0010 */ u8 firstBlock[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *lastBlock;
    /* 001C */ u8 pad1C[0x7D0];
    /* 07EC */ void *unk7EC;
} FreeNumberList;
extern "C" void *FreeNumberList_Create(void *arg0) {
    ((FreeNumberList *)arg0)->unk7EC = ((u8 *)lbl_1_data_154EE0);
    FreeNumberList_Init(arg0);
    return arg0;
}

#pragma cplusplus reset

void *FreeNumberList_Release(void *, int);
void *FreeNumberList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        FreeNumberList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void FreeNumberList_Clear(void *arg0) {
    FreeNumberList_FreeAll(arg0);
}

int FreeNumberList_Add(void *arg0, u16 *arg1) {
    return FreeNumberList_Append(arg0, arg1);
}

int FreeNumberList_IsEmpty(void) {
    return !FreeNumberList_GetSize();
}

int FreeNumberList_GetSize(int *arg0) {
    return FreeNumberList_GetCount(arg0);
}

int FreeNumberList_At(int *arg0) {
    return FreeNumberList_GetAt(arg0);
}

extern s32 Roster_PickFreeNumber(s32);
extern void PlayerTable_SetUniformNumber(u16, u16);
/* Gives new uniform numbers to all the players of a team. */
void Roster_RenumberTeam(s32 arg0)
{
    s32 i, j, n, id, v;
    u16 sid;
    n = Roster_CountPlayers(arg0);
    for (i = 0; i < n; i++) {
        sid = Roster_GetPlayerIdAt(arg0, i, 1);
        if (sid) {
            PlayerTable_SetUniformNumber(sid, 0xfff);
        }
    }
    for (j = 0; j < n; j++) {
        id = Roster_GetPlayerIdAt(arg0, j, 1);
        if ((u16)id) {
            v = Roster_PickFreeNumber(arg0);
            PlayerTable_SetUniformNumber(id, v);
        }
    }
}

/* Notes that the players of a match have been in the majors this year. */
void Season_MarkPlayed(u8 *arg0) {
    u16 id;
    u32 i;
    MatchTeam_GetSeasonTeam();
    if (Season_IsTeamPlace() != 0) {
        void *p = Season_GetCalendar();
        if (Season_IsSpringTraining(p) == 0) {
            for (i = 0; i < 0x28; i++) {
                id = *(u16 *)(arg0 + 0xF8);
                if (id != 0 && PlayerTable_GetById(id) != NULL) {
                    Player_SetPlayedMark(id);
                }
                arg0 += 0x2C;
            }
        }
    }
}

extern void Season_ClearTeamPlayedMarks();
extern void Player_ClearPlayedMark();
extern s32 Player_HasPlayedThisYear();

/* Clears at the start of the season the mark of having played this year. */
void Season_ClearPlayedMarks(void) {
    s32 *p = Season_GetTeamList();
    u32 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        Season_ClearTeamPlayedMarks(*p);
        p++;
    }
    Season_ClearTeamPlayedMarks(0x20);
}

/* Clears the mark of having played this year of a team's players. */
void Season_ClearTeamPlayedMarks(void *arg0) {
    s32 n = Roster_CountPlayers(arg0);
    s32 i;
    for (i = 0; i < n; i++) {
        if (Roster_GetSlot(arg0, i) != NULL) {
            u16 id = Roster_GetSlotPlayerId();
            if (id != 0) {
                Player_ClearPlayedMark(id);
            }
        }
    }
}

void Season_AddTeamProYears(void *);
void Season_UpdateTeamRookies(void *);
int FreeNumberList_GetAt(int *);
int FreeNumberList_GetCount(int *);
/* Gives one more professional year to everyone who played last season. */
void Season_AddProYears(void) {
    s32 *p = Season_GetTeamList();
    u32 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        Season_AddTeamProYears((void *)*p);
        p++;
    }
    Season_AddTeamProYears((void *)0x20);
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
/* Gives one more professional year to the players of a team who played, 99 at most. */
void Season_AddTeamProYears(void *arg0) {
    s32 n = Roster_CountPlayers(arg0);
    s32 i;
    for (i = 0; i < n; i++) {
        if (Roster_GetSlot(arg0, i) != NULL) {
            u16 id = Roster_GetSlotPlayerId();
            if (id != 0) {
                void *pl = PlayerTable_GetById(id);
                if (pl != NULL) {
                    if (Player_HasPlayedThisYear(id) != 0 && (u8)PackedPlayer_GetProYears(pl) < 99) {
                        PackedPlayer_SetProYears(pl, (u8)(PackedPlayer_GetProYears(pl) + 1));
                    }
                    Player_ClearPlayedMark(id);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Decides again who is a rookie in all the teams. */
void Season_UpdateRookies(void) {
    u32 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        Season_UpdateTeamRookies((void *)i);
    }
    Season_UpdateTeamRookies((void *)0x20);
}

#pragma optimize_for_size reset
#pragma use_lmw_stmw on
/* Marks as rookies the players of a team with no professional years. */
void Season_UpdateTeamRookies(void *arg0) {
    u32 n = Roster_CountPlayers(arg0);
    u32 i;
    for (i = 0; i < n; i++) {
        void *a = Roster_GetSlot(arg0, i);
        if (a != NULL) {
            u16 id = Roster_GetSlotPlayerId(a);
            if (id != 0) {
                void *pl = PlayerTable_GetById(id);
                if (pl != NULL) {
                    if ((u8)Season_GetPlayerProYears(id) == 0) {
                        PackedPlayer_SetRookie(pl, 1);
                    } else {
                        PackedPlayer_SetRookie(pl, 0);
                    }
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
u32 Season_GetPlayerProYears(u32 arg0) {
    u8 *p = PlayerTable_GetById(arg0);
    if (p != NULL) {
        return PackedPlayer_GetProYears(p);
    }
    return 0;
}

/* Takes one year off the contracts of all the players with a club. */
void Contract_TakeYearFromAll(void) {
    s32 *p = Season_GetTeamList();
    u32 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        Contract_TakeYearFromTeam((void *)*p);
        p++;
    }
}

/* Takes one year off the contracts of a team's players. */
void Contract_TakeYearFromTeam(void *arg0) {
    s32 n;
    s32 i;
    u16 id;
    if (Season_IsTeamPlace() != 0) {
        n = Roster_CountPlayers(arg0);
        for (i = 0; i < n; i++) {
            if (Roster_GetSlot(arg0, i) != NULL) {
                id = Roster_GetSlotPlayerId();
                if (id != 0) {
                    Contract_TakeYear(id);
                }
            }
        }
    }
}

extern void *lbl_1_data_154EEC[];
void *FreeNumberList_Init(void *);
void *FreeNumberChunk_Create(void *);
void *FreeNumberList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_154EEC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    FreeNumberChunk_Create(((FreeNumberList *)arg0)->firstBlock);
    return arg0;
}

int FreeNumberList_FreeAll(void *);
void *FreeNumberChunk_Destroy(void *, s32);
void *FreeNumberList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((FreeNumberList *)arg0)->vtable = ((u8 *)lbl_1_data_154EEC);
        FreeNumberList_FreeAll(arg0);
        *(int *)(((char *)((FreeNumberList *)arg0)->lastBlock) + 4) = 0;
        *(int *)((u8 *)&((FreeNumberList *)arg0)->lastBlock) = 0;
        FreeNumberChunk_Destroy(((FreeNumberList *)arg0)->firstBlock, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int FreeNumberList_Append(void *__restrict p, u16 *__restrict arg1) {
    s32 *__restrict arg0 = (s32 *)p;
    s32 n;
    s32 t;
    ((u16 *)arg0[6])[arg0[3] + 6] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 1000) {
        FreeNumberList_AddBlock(arg0);
    }
    return 1;
}

extern int FreeNumberList_GetSlot();
extern int FreeNumberList_AddBlock(void *);
int FreeNumberList_GetAt(int *arg0) {
    return FreeNumberList_GetSlot(arg0);
}

int FreeNumberList_GetCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};
extern "C" int FreeNumberList_FreeAll(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((FreeNumberList *)arg0)->lastBlock) + 4) = 0;
    *(s32 *)((u8 *)&((FreeNumberList *)arg0)->lastBlock) = 0;
    p = ((VObj08 *)((FreeNumberList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((FreeNumberList *)arg0)->lastBlock = ((FreeNumberList *)arg0)->firstBlock;
    ((FreeNumberList *)arg0)->unk14 = ((FreeNumberList *)arg0)->firstBlock;
    ((FreeNumberList *)arg0)->count = 0;
    ((FreeNumberList *)arg0)->blockCount = 1;
    ((FreeNumberList *)arg0)->lastCount = 0;
    return 1;
}
#pragma cplusplus reset

extern void *FreeNumberChunk_Create(void *);
int FreeNumberList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x7dc, 1);
    if (node != 0) {
        node = FreeNumberChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((FreeNumberList *)arg0)->lastBlock;
    (*(void **)&((ListBlock *)node)->next) = ((FreeNumberList *)arg0)->firstBlock;
    *(void **)((char *)((FreeNumberList *)arg0)->lastBlock + 4) = node;
    ((FreeNumberList *)arg0)->lastBlock = node;
    ((FreeNumberList *)arg0)->blockCount += 1;
    ((FreeNumberList *)arg0)->lastCount = 0;
    return 1;
}

extern void *lbl_1_data_154EF8[];
void *FreeNumberChunk_Create(void *arg0) {
    FreeNumberChunk *self = (FreeNumberChunk *)arg0;
    self->vtable = ((u32 *)lbl_1_data_154EF8);
    self->unk8 = (s32)self;
    self->unk4 = (s32)self;
    return self;
}

#pragma cplusplus on
extern "C" void *FreeNumberChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_154EF8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int FreeNumberList_GetSlot(int *arg0, u32 idx) {
    u32 n = idx / 1000;
    char *node = (char *)arg0 + OFFSET_OF(FreeNumberList, firstBlock);
    u32 i;
    idx -= n * 1000;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (int)(node + idx * 2 + OFFSET_OF(ListBlock, items));
}

u32 LastSeason_GetAtBats(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.batting.atBats;
}

u32 LastSeason_GetHits(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.batting.hits;
}

/* Gives the home runs of last season. */
u32 LastSeason_GetHomeRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.batting.homeRuns;
}

/* Gives the runs batted in of last season. */
u32 LastSeason_GetRunsBattedIn(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.batting.runsBattedIn;
}

/* Gives the stolen bases of last season. */
u32 LastSeason_GetSteals(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.batting.steals;
}

/* Gives the batting average of last season. */
int LastSeason_GetAverage(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRate((p[0] >> 12) & 0x3FF, p[0] >> 22);
}

u32 fn_1_60E1E8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.batting.plateAppearances;
}

/* Gives the wins of a pitcher of last season. */
u32 LastSeason_GetWins(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.wins;
}

/* Gives the losses of a pitcher of last season. */
u32 LastSeason_GetLosses(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.losses;
}

/* Gives the earned run average, 9.99 at most of last season. */
u32 LastSeason_GetEra(u32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.era;
}

/* Gives the earned run average as a number with decimals of last season. */
f32 LastSeason_GetEraFloat(s32 arg0) {
    extern const f32 lbl_1_rodata_3EE10[];
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (f32)(((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.era) * lbl_1_rodata_3EE10[0];
}

u32 LastSeason_GetGamesPitched(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.games;
}

u32 LastSeason_GetStarts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.starts;
}

/* Gives the saves of a pitcher of last season. */
u32 LastSeason_GetSaves(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.saves;
}

u32 fn_1_60E3D8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.hits;
}

u32 fn_1_60E410(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.homeRuns;
}

u32 fn_1_60E448(u32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return p[4] >> 22;
}

/* Gives the strikeouts of a pitcher of last season. */
u32 LastSeason_GetStrikeouts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.strikeouts;
}

/* Gives the share of games won by a pitcher of last season. */
int LastSeason_GetWinRate(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRateFloat(p[2] >> 25, (p[2] >> 25) + ((p[2] >> 18) & 0x7F));
}

int fn_1_60E4F8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRate((p[3] >> 15) & 0x3FF, (p[2] >> 11) & 0x7F);
}

int fn_1_60E538(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRateFloat((p[3] >> 15) & 0x3FF, (p[2] >> 11) & 0x7F);
}

u32 LastSeason_GetOuts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.pitching.outs;
}

int fn_1_60E5B0(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRateFloat((p[0x10 / 4] >> 12) & 0x3FF, p[0x10 / 4] >> 22);
}

u32 fn_1_60E5EC(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    u32 v;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    if (((p[0x8 / 4] >> 11) & 0x7F) == 0) {
        return 0;
    }
    v = (p[0x10 / 4] >> 22) * 10000 / (((p[0x10 / 4] >> 2) & 0x3FF) / 3) * 9;
    if (v % 10 >= 5) {
        return v / 10 + 1;
    }
    return v / 10;
}

u32 LastSeason_GetStrikeoutsPerNine(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    u32 v;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    if (((p[0x8 / 4] >> 11) & 0x7F) == 0) {
        return 0;
    }
    v = ((p[0x10 / 4] >> 12) & 0x3FF) * 10000 / (((p[0x10 / 4] >> 2) & 0x3FF) / 3) * 9;
    if (v % 10 >= 5) {
        return v / 10 + 1;
    }
    return v / 10;
}

u32 fn_1_60E73C(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    u32 v;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    if (((p[0x8 / 4] >> 11) & 0x7F) == 0) {
        return 0;
    }
    v = ((p[0xC / 4] >> 5) & 0x3FF) * 10000 / (((p[0x10 / 4] >> 2) & 0x3FF) / 3) * 9;
    if (v % 10 >= 5) {
        return v / 10 + 1;
    }
    return v / 10;
}

u32 fn_1_60E7E8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return ((p[0x18 / 4] >> 2) & 0x3FF) + ((p[0x18 / 4] >> 12) & 0x3FF) + (p[0x18 / 4] >> 22);
}

u32 fn_1_60E830(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.fielding.putouts;
}

u32 fn_1_60E868(u32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.fielding.assists;
}

u32 fn_1_60E8A0(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->lastSeason.fielding.errors;
}

int fn_1_60E8D8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    u32 s;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    s = ((p[0x18 / 4] >> 12) & 0x3FF) + ((p[0x18 / 4] >> 2) & 0x3FF);
    return Stats_CalcRateFloat(s, s + (p[0x18 / 4] >> 22));
}

/* Puts to zero a player's figures of the month. */
void MonthStats_Clear(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    memset(&((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month, 0, 0x14);
}

/* Puts to zero a player's figures of the week. */
void WeekStats_Clear(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    memset(&((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week, 0, 0x14);
}

/* Adds the at-bats of a match to those of the month and of the week. */
void PeriodStats_AddAtBats(s32 arg0, s32 arg1) {
    s32 idx;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    PlayerPastStats *p;
    PlayerPastStats *q;
    s32 v;
    idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx);
    v = arg1 + p->month.atBats;
    p->month.atBats = (v < 0x3E7) ? v : 0x3E7;
    if (diff < 0) {
        diff = 0;
    }
    q = (PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    v = arg1 + q->week.atBats;
    q->week.atBats = (v < 0x3E7) ? v : 0x3E7;
}

/* Gives the at-bats of this month. */
u32 MonthStats_GetAtBats(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.atBats;
}

/* Gives the at-bats of this week. */
u32 WeekStats_GetAtBats(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.atBats;
}

/* Adds the hits of a match to those of the month and of the week. */
void PeriodStats_AddHits(s32 arg0, s32 arg1) {
    s32 idx;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    PlayerPastStats *p;
    PlayerPastStats *q;
    s32 v;
    idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx);
    v = arg1 + p->month.hits;
    p->month.hits = (v < 0x63) ? v : 0x63;
    if (diff < 0) {
        diff = 0;
    }
    q = (PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    v = arg1 + q->week.hits;
    q->week.hits = (v < 0x63) ? v : 0x63;
}

/* Gives the hits of this month. */
u32 MonthStats_GetHits(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.hits;
}

/* Gives the hits of this week. */
u32 WeekStats_GetHits(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.hits;
}

/* Adds the runs batted in of a match to those of the month and of the week. */
void PeriodStats_AddRunsBattedIn(s32 arg0, s32 arg1) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 c1 = diff;
    s32 c2;
    PeriodStats *p;
    if (c1 < 0) {
        c1 = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * c1))->month;
    p->runsBattedIn = (arg1 + (s32)p->runsBattedIn < 99) ? arg1 + (s32)p->runsBattedIn : 99;
    c2 = diff;
    if (c2 < 0) {
        c2 = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * c2))->week;
    p->runsBattedIn = (arg1 + (s32)p->runsBattedIn < 99) ? arg1 + (s32)p->runsBattedIn : 99;
}

/* Gives the runs batted in of this month. */
u32 MonthStats_GetRunsBattedIn(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.runsBattedIn;
}

/* Gives the runs batted in of this week. */
u32 WeekStats_GetRunsBattedIn(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.runsBattedIn;
}

/* Adds the home runs of a match to those of the month and of the week. */
void PeriodStats_AddHomeRuns(s32 arg0, s32 arg1) {
    s32 idx;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    PlayerPastStats *p;
    PlayerPastStats *q;
    s32 v;
    idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx);
    v = arg1 + p->month.homeRuns;
    p->month.homeRuns = (v < 0x63) ? v : 0x63;
    if (diff < 0) {
        diff = 0;
    }
    q = (PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    v = arg1 + q->week.homeRuns;
    q->week.homeRuns = (v < 0x63) ? v : 0x63;
}

/* Gives the home runs of this month. */
u32 MonthStats_GetHomeRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.homeRuns;
}

/* Gives the home runs of this week. */
u32 WeekStats_GetHomeRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.homeRuns;
}

/* Adds the stolen bases of a match to those of the month and of the week. */
void PeriodStats_AddSteals(s32 arg0, s32 arg1) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = arg1 + p->steals;
    p->steals = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = arg1 + p->steals;
    p->steals = v < 99 ? v : 99;
}

/* Gives the stolen bases of this month. */
u32 MonthStats_GetSteals(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.steals;
}

/* Gives the stolen bases of this week. */
u32 WeekStats_GetSteals(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.steals;
}

void PeriodStats_AddOnBasePct(void) {
}

f32 MonthStats_GetOnBasePct(void) {
    extern const f32 lbl_1_rodata_3EE14[];
    return lbl_1_rodata_3EE14[0];
}

f32 WeekStats_GetOnBasePct(void) {
    extern const f32 lbl_1_rodata_3EE14[];
    return lbl_1_rodata_3EE14[0];
}

/* Gives the batting average of this month. */
int MonthStats_GetAverage(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRate((p[0x1C / 4] >> 15) & 0x7F, p[0x1C / 4] >> 22);
}

/* Gives the batting average of this week. */
int WeekStats_GetAverage(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRate((p[0x30 / 4] >> 15) & 0x7F, p[0x30 / 4] >> 22);
}

void fn_1_60EFA4(s32 arg0, s32 arg1) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = arg1 + p->runs;
    p->runs = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = arg1 + p->runs;
    p->runs = v < 99 ? v : 99;
}

u32 fn_1_60F04C(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.runs;
}

u32 fn_1_60F084(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.runs;
}

/* Adds the walks of a match to those of the month and of the week. */
void PeriodStats_AddWalks(s32 arg0, s32 arg1) {
    s32 idx;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    PeriodStats *p;
    idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx))->month;
    p->walks = (arg1 + (s32)p->walks < 99) ? arg1 + (s32)p->walks : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    p->walks = (arg1 + (s32)p->walks < 99) ? arg1 + (s32)p->walks : 99;
}

/* Gives the walks of this month. */
u32 MonthStats_GetWalks(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.walks;
}

/* Gives the walks of this week. */
u32 WeekStats_GetWalks(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.walks;
}

void PeriodStats_AddPlateAppearances(s32 arg0, s32 arg1) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = arg1 + p->plateAppearances;
    p->plateAppearances = v < 999 ? v : 999;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = arg1 + p->plateAppearances;
    p->plateAppearances = v < 999 ? v : 999;
}

u32 MonthStats_GetPlateAppearances(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.plateAppearances;
}

u32 WeekStats_GetPlateAppearances(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.plateAppearances;
}

/* Adds the outs of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddOuts(s32 arg0, s32 arg1) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = arg1 + p->outs;
    p->outs = v < 999 ? v : 999;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = arg1 + p->outs;
    p->outs = v < 999 ? v : 999;
}

/* Gives the outs of a pitcher of this month. */
s32 MonthStats_GetOuts(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.outs;
}

/* Gives the outs of a pitcher of this week. */
s32 WeekStats_GetOuts(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.outs;
}

/* Adds the earned runs of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddEarnedRuns(s32 arg0, s32 arg1) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = arg1 + p->earnedRuns;
    p->earnedRuns = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = arg1 + p->earnedRuns;
    p->earnedRuns = v < 99 ? v : 99;
}

/* Gives the earned runs of a pitcher of this month. */
u32 MonthStats_GetEarnedRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.earnedRuns;
}

/* Gives the earned runs of a pitcher of this week. */
u32 WeekStats_GetEarnedRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.earnedRuns;
}

/* Adds the wins of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddWins(s32 arg0) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = p->wins + 1;
    p->wins = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = p->wins + 1;
    p->wins = v < 99 ? v : 99;
}

/* Gives the wins of a pitcher of this month. */
u32 MonthStats_GetWins(u16 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.wins;
}

/* Gives the wins of a pitcher of this week. */
u32 WeekStats_GetWins(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.wins;
}

/* Adds the losses of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddLosses(s32 arg0) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = p->losses + 1;
    p->losses = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = p->losses + 1;
    p->losses = v < 99 ? v : 99;
}

/* Gives the losses of a pitcher of this month. */
u32 MonthStats_GetLosses(u16 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.losses;
}

/* Gives the losses of a pitcher of this week. */
u32 WeekStats_GetLosses(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.losses;
}

/* Adds the saves of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddSaves(s32 arg0) {
    PlayerPastStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (PlayerPastStats *)(&((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month);
    v = p->lastSeason.pitching.saves + 1;
    p->lastSeason.pitching.saves = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (PlayerPastStats *)(&((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week);
    v = p->lastSeason.pitching.saves + 1;
    p->lastSeason.pitching.saves = v < 99 ? v : 99;
}

/* Gives the saves of a pitcher of this month. */
u32 MonthStats_GetSaves(u16 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.saves;
}

/* Gives the saves of a pitcher of this week. */
u32 WeekStats_GetSaves(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.saves;
}

/* Adds the games of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddGames(s32 arg0) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = p->games + 1;
    p->games = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = p->games + 1;
    p->games = v < 99 ? v : 99;
}

int Stats_CalcCappedRate(int, int);
/* Gives the games of a pitcher of this month. */
u32 MonthStats_GetGames(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.games;
}

/* Gives the games of a pitcher of this week. */
u32 WeekStats_GetGames(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.games;
}

/* Adds the starts of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddStarts(s32 arg0) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = p->starts + 1;
    p->starts = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = p->starts + 1;
    p->starts = v < 99 ? v : 99;
}

/* Gives the starts of a pitcher of this month. */
u32 MonthStats_GetStarts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.starts;
}

/* Gives the starts of a pitcher of this week. */
u32 WeekStats_GetStarts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.starts;
}

/* Gives the earned run average of this month. */
int MonthStats_GetEra(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcCappedRate(((p[0x24 / 4] >> 15) & 0x7F) * 27, p[0x24 / 4] >> 22);
}

/* Gives the earned run average of this week. */
int WeekStats_GetEra(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcCappedRate(((p[0x38 / 4] >> 15) & 0x7F) * 27, p[0x38 / 4] >> 22);
}

/* Gives the games of this month in which a pitcher came in from the bullpen. */
u32 MonthStats_GetReliefGames(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 w;
    if (diff < 0) {
        diff = 0;
    }
    w = ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x28 / 4];
    return ((w >> 18) & 0x7F) - ((w >> 11) & 0x7F);
}

/* Gives the games of this week in which a pitcher came in from the bullpen. */
u32 WeekStats_GetReliefGames(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 w;
    if (diff < 0) {
        diff = 0;
    }
    w = ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x3C / 4];
    return ((w >> 18) & 0x7F) - ((w >> 11) & 0x7F);
}

static inline u32 get60FB_rec2C(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.saveChances;
}

static inline u32 get60FB_rec28(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.saves;
}

/* Gives the save chances a pitcher has lost this month. */
s32 MonthStats_GetBlownSaves(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    return get60FB_rec2C(arg0) - get60FB_rec28(arg0);
}

/* Adds the strikeouts of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddStrikeouts(s32 arg0, s32 arg1) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = arg1 + p->strikeouts;
    p->strikeouts = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = arg1 + p->strikeouts;
    p->strikeouts = v < 99 ? v : 99;
}

/* Gives the strikeouts of a pitcher of this month. */
u32 MonthStats_GetStrikeouts(u16 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.strikeouts;
}

/* Gives the strikeouts of a pitcher of this week. */
u32 WeekStats_GetStrikeouts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.strikeouts;
}

void fn_1_60FD08(s32 arg0, s32 arg1) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = arg1 + p->hitBatters;
    p->hitBatters = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = arg1 + p->hitBatters;
    p->hitBatters = v < 99 ? v : 99;
}

u32 fn_1_60FDB0(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.hitBatters;
}

u32 fn_1_60FDE8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.hitBatters;
}

void fn_1_60FE20(s32 arg0, s32 arg1) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = arg1 + p->walksAllowed;
    p->walksAllowed = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = arg1 + p->walksAllowed;
    p->walksAllowed = v < 99 ? v : 99;
}

u32 fn_1_60FEC8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.walksAllowed;
}

u32 fn_1_60FF00(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.walksAllowed;
}

void fn_1_60FF38(s32 arg0, s32 arg1) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = arg1 + p->hitsAllowed;
    p->hitsAllowed = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = arg1 + p->hitsAllowed;
    p->hitsAllowed = v < 99 ? v : 99;
}

u32 fn_1_60FFE0(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.hitsAllowed;
}

u32 fn_1_610018(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.hitsAllowed;
}

/* Adds the save chances of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddSaveChances(s32 arg0) {
    PeriodStats *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d))->month;
    v = p->saveChances + 1;
    p->saveChances = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = &((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week;
    v = p->saveChances + 1;
    p->saveChances = v < 99 ? v : 99;
}

/* Gives the save chances of a pitcher of this month. */
u32 MonthStats_GetSaveChances(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.saveChances;
}

/* Gives the save chances of a pitcher of this week. */
u32 WeekStats_GetSaveChances(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->week.saveChances;
}

#pragma dont_inline on
void *RankEntry_Clear(void *arg0) {
    memset(arg0, 0, 0xc);
    return arg0;
}
#pragma dont_inline reset

/* One ranked player: id, place and value. */
extern const s32 gTitleStatIds[10];
extern const s32 lbl_1_rodata_3EE40[2];
RankEntry *RankEntry_Set(RankEntry *arg0, u16 id, s32 rank, s32 value) {
    arg0->id = id;
    arg0->rank = rank;
    arg0->value = value;
    return arg0;
}

#pragma cplusplus on
class Obj6101C0Base {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Obj6101C0 {
public:
    void *vtable;
    Obj6101C0Base *unk4;
};
class VObj_61024C {
public:
    virtual void vf08();
    virtual void vf0C();
};
#pragma cplusplus reset
extern void *lbl_1_data_154F08[];
extern void *gLeadersRanker[];
extern void LeadersRanker_CreateList(void *);
extern void *PlayerRanking_Create();

#pragma dont_inline on
void **LeadersRanker_Create(void **arg0) {
    extern void *lbl_1_data_154F08[];
    *arg0 = ((unsigned char *)lbl_1_data_154F08);
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *LeadersRanker_Destroy(void *self, s32 arg1) {
    if (self != 0) {
        Obj6101C0Base *p = ((Obj6101C0 *)self)->unk4;
        ((LeadersRanker *)self)->vtable = ((unsigned char *)lbl_1_data_154F08);
        if (p != 0) {
            if (p != 0) {
                p->vf10(1);
            }
            ((Obj6101C0 *)self)->unk4 = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Makes the helper that ranks the players for the titles. */
extern "C" void *Leaders_NewRanker(void) {
    VObj_61024C *p = (VObj_61024C *)Memory_New(8);
    if (p != 0) {
        p = (VObj_61024C *)LeadersRanker_Create((void **)p);
    }
    gLeadersRanker[0] = p;
    if (p != 0) {
        LeadersRanker_CreateList(p);
    }
    return gLeadersRanker[0];
}
#pragma cplusplus reset

void* Leaders_GetRanker(void);
void* Leaders_GetRanker(void) {
    return gLeadersRanker[0];
}

#pragma cplusplus on
/* Throws away the helper that ranks the players for the titles. */
extern "C" void Leaders_FreeRanker(void) {
    VDel5557D4 *p = *(VDel5557D4 **)gLeadersRanker;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gLeadersRanker[0] = 0;
    }
}
#pragma cplusplus reset

void LeadersRanker_CreateList(void *arg0) {
    void *p = Memory_New(0x1ADC);
    if (p != 0) {
        p = PlayerRanking_Create();
    }
    ((LeadersRanker *)arg0)->unk4 = p;
}

#pragma cplusplus on
extern "C" void PlayerRanking_FillFromLeague(void *, s32);
extern "C" void PlayerRanking_SortByStat(void *, s32, s32, s32);
extern "C" s32 PlayerRanking_GetRankedCount(void *);
extern "C" s32 PlayerRanking_GetRank(void *, s32);
extern "C" int TitleRankList_Clear(void *arg0);
extern "C" int TitleRankList_Add(void *arg0, int arg1);
#pragma push
#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on
/* Ranks the players of a league in a statistic and gives those up to a place. */
extern "C" void Leaders_RankTitle(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, void *arg5) {
    Obj6101C0 *self = (Obj6101C0 *)arg0;
    s32 i;
    s32 count;
    TitleRankList_Clear(arg5);
    self->unk4->vf0C();
    PlayerRanking_FillFromLeague(self->unk4, arg1);
    PlayerRanking_SortByStat(self->unk4, gTitleStatIds[arg2], lbl_1_rodata_3EE40[(s32)arg3], 0);
    count = PlayerRanking_GetRankedCount(self->unk4);
    for (i = 0; i < count; i++) {
        RankEntry entry;
        u16 id = PlayerRanking_GetPlayer(self->unk4, i);
        s32 rank = PlayerRanking_GetRank(self->unk4, i);
        if (rank >= arg4) {
            break;
        }
        TitleRankList_Add(arg5, (int)RankEntry_Set(&entry, id, rank, PlayerRanking_GetScore(self->unk4, i)));
    }
}
#pragma pop
#pragma cplusplus reset

int TitleRankList_Clear(void *arg0) {
    return TitleRankList_FreeAll(arg0);
}

int TitleRankList_Add(void *arg0, int arg1) {
    return TitleRankList_Append(arg0, arg1);
}

extern void Leaders_RankTitle(void *, s32, s32, void *, s32, void *);
extern void *TitleRankList_Create(void *);
extern void *TitleRankList_Destroy(void *, int);
extern void TitleRankList_Begin(void *, u32);
extern void *TitleRankIter_Get(void *);
extern void TitleRankIter_Next(s32 *);
extern void TitleRankList_End(void *, void *);
extern int TitleRankIter_NotEqual(void);
#pragma use_lmw_stmw on
/* At the end of the season notes the three best of each league in the nine titles. */
void Leaders_GiveTitles(void *arg0, void *arg1) {
    s32 i;
    s32 j;
    s32 n;
    s32 teams;
    s32 a;
    s32 b;
    u8 buf[0x320];
    s32 it[2];
    s32 end[2];
    teams = Season_CountTeams();
    for (i = 0; i < teams; i++) {
        n = Roster_CountPlayers(i);
        for (j = 0; j < n; j++) {
            Player_KeepLastTitles((void *)(u16)fn_1_107A00(i, j, 0x2c));
        }
    }
    for (a = 0; a < 2; a++) {
        for (b = 0; b < 9; b++) {
            TitleRankList_Create(buf);
            Leaders_RankTitle(arg0, a, b, arg1, 3, buf);
            for (TitleRankList_Begin(it, (u32)buf); TitleRankList_End(end, buf), ((s32 (*)(void *, void *))TitleRankIter_NotEqual)(it, end); TitleRankIter_Next(it)) {
                void *p = TitleRankIter_Get(it);
                Player_SetTitlePlace((void *)*(u16 *)p, b, *(s32 *)((u8 *)p + 4));
            }
            TitleRankList_Destroy(buf, -1);
        }
    }
}
#pragma use_lmw_stmw reset

int TitleRankIter_NotEqual(void) {
    return !TitleRankIter_Equal();
}

typedef struct TitleRankIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} TitleRankIter;
extern int TitleRankIter_Equal();
int TitleRankIter_Equal(void *arg0, void *arg1) {
    u32 first = ((TitleRankIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

typedef struct TitleRankList {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x300];
    /* 031C */ u32 unk31C;
} TitleRankList;
void *TitleRankList_Create(void *arg0) {
    ((TitleRankList *)arg0)->unk31C = (u32)((u8 *)lbl_1_data_154F14);
    TitleRankList_Init(arg0);
    return arg0;
}

void *TitleRankList_Release(void *, int);
void *TitleRankList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        TitleRankList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void TitleRankIter_Init(void *arg0, s32 arg1, s32 arg2);
int TitleRankList_GetCount(int *arg0);
s32 TitleRankList_GetSize(int *arg0);
void TitleRankList_Begin(void *arg0, u32 arg1) {
    TitleRankIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void TitleRankIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((TitleRankIter *)arg0)->unk0 = arg1;
    *(s32 *)&((TitleRankIter *)arg0)->unk4 = arg2;
}
#pragma dont_inline reset

extern void *TitleRankList_GetSlot(void *, void *);
void *TitleRankIter_Get();
void *TitleRankIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((TitleRankIter *)arg0)->unk4);
    register void *value = ((void *)((TitleRankIter *)base)->unk0);
    return TitleRankList_GetSlot(field, value);
}

void TitleRankIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void TitleRankList_End(void *arg0, void *arg1) {
    TitleRankIter_Init(arg0, TitleRankList_GetSize(arg1), (s32)arg1);
}

s32 TitleRankList_GetSize(int *arg0) {
    return TitleRankList_GetCount(arg0);
}

extern void *lbl_1_data_154F20[];
void *TitleRankList_Init(void *);
void *TitleRankChunk_Create(void *);
void *TitleRankList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_154F20);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    TitleRankChunk_Create(((TitleRankList *)arg0)->obj10);
    return arg0;
}

int TitleRankList_FreeAll(void *);
void *TitleRankChunk_Destroy(void *, s32);
void *TitleRankList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_154F20);
        TitleRankList_FreeAll(arg0);
        *(int *)(((char *)((TitleRankList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((TitleRankList *)arg0)->unk18) = 0;
        TitleRankChunk_Destroy(((TitleRankList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void RankEntry_Copy(void *, const void *);
int TitleRankList_AddBlock(void *);
int TitleRankList_Append(void *arg0, int arg1) {
    RankEntry_Copy((char *)((TitleRankList *)arg0)->unk18 + ((TitleRankList *)arg0)->unkC * 12 + 12, (const void *)arg1);
    ((TitleRankList *)arg0)->unk4 += 1;
    ((TitleRankList *)arg0)->unkC += 1;
    if (((TitleRankList *)arg0)->unkC >= 0x40) {
        TitleRankList_AddBlock(arg0);
    }
    return 1;
}

void *TitleRankList_GetSlot(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 index = (u32)arg1 & 0x3F;
    void *node = ((TitleRankList *)arg0)->obj10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 12 + 12;
}

int TitleRankList_GetCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
extern "C" int TitleRankList_FreeAll(void *arg0) {
    L62E_VObj *p;
    *(s32 *)(((char *)((TitleRankList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((TitleRankList *)arg0)->unk18) = 0;
    p = ((L62E_VObj *)((TitleRankList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((TitleRankList *)arg0)->unk18 = ((TitleRankList *)arg0)->obj10;
    ((TitleRankList *)arg0)->unk14 = ((TitleRankList *)arg0)->obj10;
    ((TitleRankList *)arg0)->unk4 = 0;
    ((TitleRankList *)arg0)->unk8 = 1;
    ((TitleRankList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int TitleRankList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x30c, 1);
    if (node != 0) {
        node = TitleRankChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((TitleRankList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((TitleRankList *)arg0)->obj10;
    *(void **)((char *)((TitleRankList *)arg0)->unk18 + 4) = node;
    ((TitleRankList *)arg0)->unk18 = node;
    ((TitleRankList *)arg0)->unk8 += 1;
    ((TitleRankList *)arg0)->unkC = 0;
    return 1;
}

void RankEntry_Copy(void *arg0, const void *arg1) {
    ((RankEntry *)arg0)->id = M2C_FIELD(arg1, u16 *, 0);
    ((RankEntry *)arg0)->rank = M2C_FIELD(arg1, s32 *, 4);
    ((RankEntry *)arg0)->value = M2C_FIELD(arg1, s32 *, 8);
}

typedef struct TitleRankChunk {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ u8 objC[0x300];
    /* 030C */ u8 obj30C[0x4];
} TitleRankChunk;
extern void *lbl_1_data_154F2C[];
extern void *RankEntry_Clear(void *);
extern s32 PackedPlayer_GetBirthDay(void *);
extern s32 PackedPlayer_GetBirthMonth(void *);
extern s32 PackedPlayer_GetBirthYear(void *);
extern void Player_CalcAge(u16, u8, u8, u16, u8, u8);
void *TitleRankChunk_Create(void *arg0) {
    char *p = (char *)arg0 + OFFSET_OF(TitleRankChunk, objC);
    ((TitleRankChunk *)arg0)->vtable = ((u8 *)lbl_1_data_154F2C);
    do {
        RankEntry_Clear(p);
        p += 0xC;
    } while (p < (char *)arg0 + OFFSET_OF(TitleRankChunk, obj30C));
    ((TitleRankChunk *)arg0)->unk8 = arg0;
    ((TitleRankChunk *)arg0)->unk4 = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *TitleRankChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj610A34 *obj = ((VObj610A34 *)((TitleRankChunk *)arg0)->unk4);
        ((TitleRankChunk *)arg0)->vtable = ((u8 *)lbl_1_data_154F2C);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((VObj610A34 *)((TitleRankChunk *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
static void fn_1_610A34_old(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj624D54 *obj = *(VObj624D54 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_154F2C);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08();
            }
            *(VObj624D54 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

extern void *lbl_1_data_154F38[];
/* Prepares the part that answers for the Season mode about players and teams. */
Unk8003E330* SeasonMode_Create(Unk8003E330* arg0) {
    register void* table;
    GameMode_Create(arg0);
    table = ((u8 *)lbl_1_data_154F38);
    arg0->unk0 = table;
    return arg0;
}

/* Puts away the part that answers for the Season mode. */
s32 SeasonMode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GameMode_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void* Season_GetPlayerAge(void*);
void* SeasonMode_GetTeamOfPlayer(void* arg0, void* arg1) {
    return Season_GetPlayerAge(arg1);
}

#pragma use_lmw_stmw on
/* Works out a player's age today. */
void Player_GetAge(void *arg0, void *arg1) {
    s32 c;
    u8 b;
    u8 a;
    Season_GetCalendar();
    a = PackedPlayer_GetBirthDay(arg1);
    b = PackedPlayer_GetBirthMonth(arg1);
    c = PackedPlayer_GetBirthYear(arg1);
    Player_CalcAge(
        Season_GetYear(),
        Season_GetMonth(Season_GetCalendar()),
        Season_GetDayOfMonth(Season_GetCalendar()),
        c, b, a
    );
}

extern u16 Player_GetBirthDay(u8 *);
extern u16 Player_GetBirthMonth(u8 *);
extern s32 Player_GetBirthYear(void *);
/* Works out today's age of a player who is not in the season. */
void SeasonMode_GetLooseAge(void *arg0, void *arg1) {
    s32 c;
    u8 b;
    u8 a;
    Season_GetCalendar();
    a = Player_GetBirthDay(arg1);
    b = Player_GetBirthMonth(arg1);
    c = Player_GetBirthYear(arg1);
    Player_CalcAge(
        Season_GetYear(),
        Season_GetMonth(Season_GetCalendar()),
        Season_GetDayOfMonth(Season_GetCalendar()),
        c, b, a
    );
}

/* Works out today's age from a date of birth. */
void SeasonMode_CalcAge(void *arg0, u8 a1, u8 a2, u8 a3) {
    u8 e, d;
    Season_GetCalendar();
    d = Season_GetDayOfMonth(Season_GetCalendar());
    e = Season_GetMonth(Season_GetCalendar());
    Player_CalcAge(Season_GetYear(), e, d, a1, a2, a3);
}

extern u32 PlayerTable_GetBatterStars(void *);
extern u32 PlayerTable_GetPitcherStars(void *);
/* Gives the potential of a player, as a batter or as a pitcher. */
void SeasonMode_GetStars(void *arg0, void *arg1) {
    if (PlayerTable_IsFielder(arg1) != 0) {
        PlayerTable_GetBatterStars(arg1);
    } else {
        PlayerTable_GetPitcherStars(arg1);
    }
}

/* Gives today's year, month and day. */
void SeasonMode_GetDate(void *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    *arg1 = Season_GetShortYear();
    *arg2 = Season_GetMonth(Season_GetCalendar());
    *arg3 = Season_GetDayOfMonth(Season_GetCalendar());
}

/* Clears a counter of a player's condition during the season. */
void SeasonMode_ResetCounter(void *arg0, void *arg1, s32 arg2) {
    if (Season_IsOffSeason(Season_GetCalendar()) == 0) {
        Player_SetConditionCounter(arg1, arg2, 0);
    }
}

#pragma use_lmw_stmw reset
extern void* Player_GetTeam(void*);
void* SeasonMode_GetPlayerTeam(void* arg0, void* arg1) {
    return Player_GetTeam(arg1);
}

/* Tells in which place of his team's list a player is. */
s32 SeasonMode_FindSlotIndex(s32 arg0, u32 arg1) {
    s32 p = (s32)Player_GetTeam((void *)arg1);
    s32 n = Roster_GetTeamSize(p, 0x2c);
    s32 i;
    for (i = 0; i < n; i++) {
        if (arg1 == (u16)fn_1_107A00(p, i, 0x2c)) return i;
    }
    return 0;
}

/* Gives a player's record the club of a team, that is, its uniform. */
void SeasonMode_DressPlayer(void *arg0, void *arg1, u32 arg2) {
    void *p = PlayerTable_GetById(arg2);
    PackedPlayer_SetRecordTeam(p, (u8)Season_GetClubId((u32)arg1));
}

void SeasonMode_GetPlayerLeague(s32 arg0, void *arg1) {
    Team_GetLeague(Player_GetTeam(arg1));
}

void *SeasonMode_GetUserTeam(void) {
    return Season_GetUserTeam();
}

#pragma cplusplus on
struct VCls610EF0 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual u32 vf28();
};
extern "C" s32 Season_GetClubId(u32);
extern "C" void SeasonMode_GetUserClub(VCls610EF0 *arg0) {
    Season_GetClubId(arg0->vf28());
}
#pragma cplusplus reset

extern s32 Contract_GetSalary();
u16 SeasonMode_GetSalary(void *arg0, void *arg1) {
    return Contract_GetSalary(arg1);
}

extern s32 SeasonMode_GetContractYears(void *, void *);
extern int Contract_GetYears(void *);
s32 SeasonMode_GetContractYears(void *arg0, void *arg1) {
    return (u8)Contract_GetYears(arg1);
}

extern s32 SeasonMode_GetYearsWithTeam(void *, void *);
extern int Contract_GetYearsWithTeam(void *);
s32 SeasonMode_GetYearsWithTeam(void *arg0, void *arg1) {
    return (u8)Contract_GetYearsWithTeam(arg1);
}

#pragma cplusplus on
/* Gives the place of a player in the list of his team. */
extern "C" void SeasonMode_GetRosterSlot(Unk610F98Cls *self, void *arg1) {
    s32 temp = Roster_FindPlayerSlotIndex(arg1);
    Roster_GetSlot(self->vf8(arg1), temp);
}
#pragma cplusplus reset

typedef struct PlayerTables {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 *unk4;
    /* 0008 */ u64 *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
    /* 0014 */ s32 unk14;
    /* 0018 */ u8 pad18[0x4];
    /* 001C */ u16 unk1C;
    /* 001E */ u8 pad1E[0x2];
    /* 0020 */ u8 obj20[0x4];
} PlayerTables;
/* Prepares the part that copies the players of the game into a new season. */
void *PlayerTables_Create(void *arg0) {
    ((PlayerTables *)arg0)->vtable = ((u8 *)lbl_1_data_154F94);
    NumberMap_Create(((PlayerTables *)arg0)->obj20);
    return arg0;
}

void *PlayerTables_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        NumberMap_Destroy(((PlayerTables *)arg0)->obj20, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Tells where the tables of players of the season are: records, teams, sizes and first number. */
extern "C" void PlayerTables_SetPlaces(L611_Dst *arg0, const SeasonTableDesc *desc) {
    arg0->desc = *desc;
}
#pragma cplusplus reset

/* Points the tables of players and line-ups to the block of Season. */
void Season_SetupPlayerTables(u32 *arg0) {
    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xB0, 0);
    PlayerTable_SetRecordsFrom4001(0);
    PlayerTable_SetRecordsFrom5001(0);
    PlayerTable_SetRecordsFrom5321(0);
    Roster_SetTeamTable((void *)arg0[2], 8, (u32)arg0[4], 0);
    Roster_SetFreeAgentTable((void *)arg0[3], (u32)arg0[6]);
}

extern void *memcpy(void *, const void *, unsigned long);
extern void Roster_SetSlotPlayerId(u16 *, u16);
#pragma opt_propagation off
/* Copies the list of players of a team giving them the season's numbers. */
void PlayerTables_CopyRoster(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 i;
    memcpy(arg1, arg2, arg3 * 8);
    for (i = 0; i < arg3; i++) {
        int id = ((int (*)(void *))Roster_GetSlotPlayerId)(arg1);
        if ((u16)id != 0) {
            id += ((PlayerTables *)arg0)->unk1C;
            Roster_SetSlotPlayerId((u16 *)arg1, id - 1);
        }
        arg1 = (u8 *)arg1 + 8;
    }
}
#pragma opt_propagation reset
void Roster_SetSlotPlayerId(u16 *arg0, u16 arg1) {
    *arg0 = arg1;
}

#pragma use_lmw_stmw on
#pragma inline_depth(0)
/* Copies the lists of the thirty clubs and of the players without a club at the start of a season. */
void PlayerTables_CopyAllRosters(void *arg0) {
    s32 off;
    u64 *base;
    s32 i;
    s32 j;
    s32 n;
    for (i = 0, off = 0; i < ((PlayerTables *)arg0)->unk14; i++) {
        PackedPlayer_ClearSeasonFigures(((PlayerTables *)arg0)->unk4 + off);
        off += 0xB0;
    }
    off = 0;
    for (j = 0; j < 0x1E; j++) {
        n = j * ((PlayerTables *)arg0)->unk10;
        base = ((PlayerTables *)arg0)->unk8;
        PlayerTables_CopyRoster(arg0, base + n, lbl_1_bss_13434 + off, 0x28);
        memset(base + (n + 0x28), 0, (((PlayerTables *)arg0)->unk10 - 0x28) * 8);
        off += 0x28;
    }
    Roster_SetFreeAgentTable((void *)((u32)lbl_1_bss_1343C), 0xC8);
    PlayerTables_CopyRoster(arg0, ((PlayerTables *)arg0)->unkC, lbl_1_bss_1343C, Roster_CountPlayers(0x20));
    Roster_SetFreeAgentTable((void *)(*(u32 *)((u8 *)&((PlayerTables *)arg0)->unkC)), 0x1F4);
}
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

extern void PackedPlayer_SetId(void *, u16);
#pragma cplusplus on
/* Copies the records of the players of the game into the season. */
extern "C" void PlayerTables_CopyPlayers(VObj624D54 *self) {
    s32 off = 0;
    s32 i = 0;
    for (; i < 0x514; i++) {
        u16 id = i + 1;
        PlayerTable_GetById(id);
        if (PackedPlayer_IsUsed()) {
            memcpy(((PlayerTables *)self)->unk4 + off, PlayerTable_GetById(id), 0xB0);
            PackedPlayer_SetId((u16 *)(((PlayerTables *)self)->unk4 + off), i + ((PlayerTables *)self)->unk1C);
        }
        off += 0xB0;
    }
    self->vf14();
}
#pragma cplusplus reset
extern void Condition_BuildTable(s32);
/* Looks for the free numbers of player of the season and prepares the conditions. */
void PlayerTables_FindFreeIds(void *arg0) {
    Roster_FindFreeIds(Roster_GetManager(), ((PlayerTables *)arg0)->unk4, ((u32)((PlayerTables *)arg0)->unk14));
    Condition_BuildTable(0x580);
}

#pragma opt_common_subs off
#pragma opt_loop_invariants off
/* Notes which players exist in the season at this moment. */
void PlayerTables_NoteExisting(char *owner) {
    s32 index;
    u16 entryId;
    u8 iterator[4];
    if (NumberMap_IsEmpty(((PlayerTables *)owner)->obj20) == 0) {
        NumberMap_Clear(((PlayerTables *)owner)->obj20);
    }
    for (index = 0; index < gSeasonPlayerCount; index++) {
        entryId = index + gSeasonFirstPlayerId;
        PlayerTable_GetById(entryId);
        if (PackedPlayer_IsUsed() != 0) {
            NumberMap_Insert(iterator, ((PlayerTables *)owner)->obj20, &entryId, &entryId);
        }
    }
}
typedef struct Roster {
    /* 0000 */ u8 pad0[0x20];
    /* 0020 */ u8 obj20[0x4];
} Roster;
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdListIter_Next(void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);
extern void NumberMap_Erase(void *, void *);
extern void NumberMap_Begin(s32 *, void *);
extern u16 *NumberMapIter_GetNode(void *);
extern s32 *NumberMapIter_Next(s32 *);
extern s32 lbl_1_data_154F90[];
/* Deletes the players who are on no team and not among the free agents. */
void Roster_DeleteLostPlayers(char *arg0) {
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    u8 found[4];
    s32 tmp;
    u8 last[4];
    u16 id;
    s32 k;
    s32 n;
    s32 a;
    s32 j;
    TeamIdList_Create(buf);
    n = Season_CountTeams();
    k = 0;
    while (k < n) {
        tmp = k;
        TeamIdList_Add(buf, &tmp);
        k++;
    }
    TeamIdList_Add(buf, ((u8 *)lbl_1_data_154F90));
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        a = *(s32 *)TeamIdListIter_GetItem(it);
        n = Roster_CountPlayers(a);
        for (j = 0; j < n; j++) {
            id = fn_1_107A00(a, j, 0x2C);
            NumberMap_Erase(((Roster *)arg0)->obj20, &id);
        }
    }
    for (NumberMap_Begin((s32 *)found, ((Roster *)arg0)->obj20); NumberMap_End(last, ((Roster *)arg0)->obj20), NumberMap_AreDifferent(found, last); NumberMapIter_Next((s32 *)found)) {
        Roster_DeletePlayer(Roster_GetManager(), *NumberMapIter_GetNode(found));
    }
    NumberMap_Clear(((Roster *)arg0)->obj20);
    TeamIdList_Destroy(buf, -1);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on
#pragma use_lmw_stmw on
/* Copies the lists of players of the real clubs, leaving those of Arrange teams. */
void PlayerTables_CopyClubRosters(void *arg0) {
    u64 *base;
    s32 i;
    s32 n;
    s32 off;
    for (i = 0; i < 0x1E; i++) {
        if (!Season_IsArrangePlace(i)) {
            n = i * 0x2C;
            off = (Season_GetClubId(i) - 1) * 0x28;
            base = ((PlayerTables *)arg0)->unk8;
            PlayerTables_CopyRoster(arg0, base + n, lbl_1_bss_13434 + off, 0x28);
            memset(base + (n + 0x28), 0, 0x20);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
int NumberMap_IsEmpty(void) {
    return !NumberMap_GetCount();
}

/* Prepares the picture of a stadium with nothing in it. */
void *TodayParkPicture_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1550E0);
    *(s32 *)((u8 *)&((TodayParkPicture *)arg0)->empty) = 0;
    ((TodayParkPicture *)arg0)->unkE0 = 0x1E;
    ((TodayParkPicture *)arg0)->unkE4 = 2;
    return arg0;
}

#pragma cplusplus on
/* Puts away the picture of a stadium. */
extern "C" void *TodayParkPicture_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj611718 *obj = ((VObj611718 *)((TodayParkPicture *)arg0)->empty);
        *(void **)arg0 = ((u8 *)lbl_1_data_1550E0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((TodayParkPicture *)arg0)->empty = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Makes the picture of the stadium of today's game. */
extern "C" void *TodayParkPicture_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = TodayParkPicture_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj624D54 *)p)->vf3C();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Builds the picture of a stadium and shows the first of the day. */
void TodayParkPicture_Build(TodayParkPicture *self) {
    u8 buf[0x220];
    s32 pair[2];
    s32 *a;
    s32 *b;
    TodayParkList_Create(buf);
    TodayParkPicture_ListToday(buf);
    self->empty = Picture_AddEmpty(self);
    TodayParkList_Begin(pair, (u32)buf);
    a = TodayParkIter_Get(pair);
    b = TodayParkIter_Get(pair);
    TodayParkPicture_Show(self, *b, a[1]);
    TodayParkList_Destroy(buf, -1);
}

void TodayParkList_Begin(void *arg0, u32 arg1) {
    TodayParkIter_Init(arg0, 0, arg1);
}

typedef struct TodayParkIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
} TodayParkIter;
void TodayParkIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((TodayParkIter *)arg0)->unk0 = arg1;
    ((TodayParkIter *)arg0)->unk4 = arg2;
}

void *TodayParkIter_Get();
void *TodayParkIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((TodayParkIter *)arg0)->unk4);
    register void *value = ((void *)((TodayParkIter *)base)->unk0);
    return (void *)TodayParkChunk_GetAt(field, (u32)value);
}

static inline void SetAnim_6118D8(void *widget, s32 kind, s32 variant) {
    Picture_Load(widget, gParkPictureLayouts[kind], ((s32 (*)[2])gParkPictureIds)[kind][variant]);
}

/* Shows a stadium by day or by night, if its file is loaded. */
void TodayParkPicture_Show(TodayParkPicture *self, s32 arg1, s32 arg2) {
    void *p = Scene_GetManager();
    if (Scene_IsFileLoaded(p, gParkPictureLayouts[arg1])) {
        self->unkE0 = arg1;
        self->unkE4 = arg2;
        SetAnim_6118D8(self->empty, self->unkE0, self->unkE4);
    }
}

/* Asks for the file of the picture of a stadium. */
s32 TodayParkPicture_AddFile(s32 arg0) {
    s32 v = gParkPictureLayouts[arg0];
    Scene_AddFile(Scene_GetManager(), v);
    return v;
}

void TodayParkList_End(void *arg0, void *arg1);
void ParkPicture_Load(void *arg0, void *arg1_, s32 arg2) {
    s32 arg1 = (s32)arg1_;
    Picture_Load(arg0, gParkPictureLayouts[arg1], ((s32 *)((u8 *)gParkPictureIds + arg1 * 8))[arg2]);
}

void TodayParkIter_Next(s32 *arg0);
#pragma dont_inline on
/* Asks for the files of the stadiums where there are games to show today. */
void TodayParkPicture_AddTodaysFiles(void *arg0) {
    int TodayParkIter_NotEqual();
    u8 buf[0x220];
    s32 pair[2];
    s32 end[2];
    s32 v;
    IntList_Empty(arg0);
    TodayParkList_Create(buf);
    TodayParkPicture_ListToday(buf);
    for (TodayParkList_Begin(pair, (u32)buf); TodayParkList_End(end, buf), TodayParkIter_NotEqual(pair, end); TodayParkIter_Next(pair)) {
        v = gParkPictureLayouts[*(s32 *)TodayParkIter_Get(pair)];
        Scene_AddFile(Scene_GetManager(), v);
        IntList_Add(arg0, &v);
    }
    TodayParkList_Destroy(buf, -1);
}
#pragma dont_inline reset
int TodayParkIter_NotEqual(void) {
    return !TodayParkIter_Equal();
}

extern int TodayParkIter_Equal();
int TodayParkIter_Equal(void *arg0, void *arg1) {
    u32 first = ((u32)((TodayParkIter *)arg0)->unk4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void TodayParkIter_Next(s32 *arg0) {
    *arg0 += 1;
}

#pragma dont_inline on
void TodayParkList_End(void *arg0, void *arg1) {
    TodayParkIter_Init(arg0, TodayParkList_GetCount(arg1), (s32)arg1);
}

extern void IntList_Begin(void *, u32);
extern void IntListIter_Next(s32 *);
extern s32 IntListIter_NotEqual(void *, void *);
/* Lets go of the files of all the stadiums of the day but the first. */
s32 TodayParkPicture_FreeOthers(void *arg0) {
    s32 cur[2];
    s32 it[2];
    s32 end[2];
    u32 first;
    IntList_Last(it, arg0);
    first = *IntListIter_Get((void * *)it);
    for (IntList_Begin(cur, (u32)arg0); IntList_End(end, arg0), IntListIter_NotEqual(cur, end); IntListIter_Next(cur)) {
        if (first != (u32)*IntListIter_Get((void * *)cur)) {
            s32 *p = IntListIter_Get((void * *)cur);
            fn_1_DA87C(Scene_GetManager(), *p);
        }
    }
    return 1;
}

#pragma dont_inline reset
typedef struct { s32 a, b; } T611C0C;
#define CT(t, a, b) ((void *(*)(void *, s32, s32))TodayParkEntry_Init)(t, a, b)
#define F6316(x) ((s32 (*)(void *))Season_GetTeamStadium)(x)
#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Schedule_IsGameState(void *, s32);
/* Lists the stadiums to show today: the user's park, or those of the postseason's games. */
void TodayParkPicture_ListToday(void *o) {
    s32 Postseason_GetSeriesWinner(s32 arg0);
    s32 Postseason_IsSeriesClosed(s32 arg0);
    int TodayParkList_IsEmpty(void);
    s32 Schedule_IsNightGame(void *);
    s32 Season_GetTeamStadium(s32 arg0);
    void TodayParkEntry_Init(void *arg0, s32 arg1, s32 arg2);
    TodayParkList_Clear(o);
    if (Season_IsInPeriod(Season_GetCalendar(), 0xE, (s32)Season_GetToday()) == 0) {
        T611C0C t;
        TodayParkList_Add(o, CT(&t, F6316(Season_GetUserTeam()), 1));
    } else {
        u32 i;
        for (i = 0; i < 4; i++) {
            void *p = Schedule_GetSlot((void *)Season_GetToday(), i);
            if (Schedule_IsGameState(p, 1)) {
                T611C0C t2;
                s32 a = F6316((void *)Schedule_GetGameTeam(p, 0));
                TodayParkList_Add(o, CT(&t2, a, ((s32 (*)(void *))Schedule_IsNightGame)(p)));
            }
        }
        if (((s32 (*)(void *))TodayParkList_IsEmpty)(o)) {
            T611C0C t3;
            s32 team = 0;
            s32 kind = 1;
            if (Postseason_IsSeriesClosed(6)) {
                team = F6316((void *)Postseason_GetSeriesWinner(6));
            } else {
                u32 d;
                u32 k;
                for (d = Season_GetToday() + 1; d < 0xF5; d++) {
                    for (k = 0; k < 4; k++) {
                        void *q = Schedule_GetSlot((void *)d, k);
                        if (Schedule_IsGameState(q, 1)) {
                            team = F6316((void *)Schedule_GetGameTeam(q, 0));
                            kind = ((s32 (*)(void *))Schedule_IsNightGame)(q);
                            break;
                        }
                    }
                }
                if (team == 0) {
                    team = F6316(Season_GetUserTeam());
                }
            }
            TodayParkList_Add(o, CT(&t3, team, kind));
        }
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void TodayParkEntry_Init(void *arg0, s32 arg1, s32 arg2) {
    ((TodayParkEntry *)arg0)->unk0 = arg1;
    ((TodayParkEntry *)arg0)->unk4 = arg2;
}

int TodayParkList_Clear(void *arg0) {
    return TodayParkStore_Clear(arg0);
}

int TodayParkList_Add(void *arg0, void *arg1) {
    return TodayParkStore_Append(arg0, arg1);
}

int TodayParkList_IsEmpty(void) {
    return !TodayParkList_GetCount();
}

extern void *lbl_1_data_155148[];
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

void TodayParkEntry_Copy(void *arg0, void *arg1);
int TodayParkStore_Append(void *arg0, void *arg1) {
    void TodayParkEntry_Copy(void *, void *);
    int TodayParkStore_AddBlock(void *);
    TodayParkEntry_Copy(((TodayParkStore *)arg0)->lastBlock + ((TodayParkStore *)arg0)->lastCount * 8 + 0xc, arg1);
    ((TodayParkStore *)arg0)->count += 1;
    if (++((TodayParkStore *)arg0)->lastCount >= 0x40) {
        TodayParkStore_AddBlock(arg0);
    }
    return 1;
}

int TodayParkStore_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x20c, 1);
    if (node != 0) {
        node = TodayParkChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((void *)((TodayParkStore *)arg0)->lastBlock);
    (*(void **)&((ListBlock *)node)->next) = ((TodayParkStore *)arg0)->firstBlock;
    *(void **)((char *)*(void **)&((TodayParkStore *)arg0)->lastBlock + 4) = node;
    ((void *)((TodayParkStore *)arg0)->lastBlock) = node;
    ((TodayParkStore *)arg0)->blockCount += 1;
    ((TodayParkStore *)arg0)->lastCount = 0;
    return 1;
}

#pragma scheduling off
void TodayParkEntry_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
#pragma scheduling reset

#pragma cplusplus on
class Obj614804;
typedef void (Obj614804::*Pmf614804)(int);
class Obj614804 {
public:
    char pad0[0x58];
    Pmf614804 pmf;
};
typedef struct BracketLines {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ void *unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    /* 004C */ s32 unk4C;
    /* 0050 */ s32 unk50;
    /* 0054 */ s32 unk54;
} BracketLines;
extern "C" void *BracketLines_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((BracketLines *)arg0)->unk0 = ((u8 *)lbl_1_data_155120);
    *(s32 *)&((BracketLines *)arg0)->unk38 = 0;
    ((BracketLines *)arg0)->unk3C = 0;
    ((BracketLines *)arg0)->unk40 = 0;
    ((BracketLines *)arg0)->unk44 = 0;
    ((BracketLines *)arg0)->unk48 = 0;
    ((BracketLines *)arg0)->unk4C = 0;
    ((BracketLines *)arg0)->unk50 = 0;
    ((BracketLines *)arg0)->unk54 = 0;
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *BracketLines_Destroy(void *arg0, s32 arg1) {
    long off;
    u32 i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        ((BracketLines *)self)->unk0 = ((u8 *)lbl_1_data_155120);
        for (i = 0, off = 0; i < 8; i++, off += 4) {
            VObj610A34 *q = *(VObj610A34 **)(self + off + OFFSET_OF(BracketLines, unk38));
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(VObj610A34 **)(self + (u32)off + OFFSET_OF(BracketLines, unk38)) = 0;
            }
        }
        UpdateTask_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma optimization_level reset
#pragma cplusplus reset

extern void BracketLine_SetSide(void *, s32, s32);
extern void *BracketLine_New(void *);
#pragma scheduling on
#pragma dont_inline on
/* Makes the eight paths that join the teams of the bracket. */
void BracketLines_Build(u8 *arg0, void *arg1) {
    u8 *p = arg0;
    u32 i;
    for (i = 0; i < 8; i++) {
        void *o = BracketLine_New(arg1);
        ((BracketLines *)p)->unk38 = o;
        Pane_SetRoot(o, 0);
        BracketLine_SetSide(o, i >> 1, i & 1);
        p += 4;
    }
}
#pragma dont_inline reset
#pragma scheduling reset

void BracketLine_SetStretches(void *, s32, s32);
void BracketLine_Start(void *, s32);
void BracketLine_SetLastStretch(void *, s32);
s32 BracketLine_IsTeam(void *, s32);
s32 Postseason_IsSeriesClosed(s32);
s32 Postseason_GetSeriesWinner(s32);
s32 Postseason_GetSeriesLoser(s32);
extern const u32 gRoundSeriesCounts[4];
static inline s32 FindSlot_612178(u8 *self, s32 chara) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (BracketLine_IsTeam(((FindSlot *)self)->unk38[i], chara) != 0) {
            return i;
        }
    }
    return 0;
}
static inline void SetLevel_612178(u8 *self, s32 chara, s32 level) {
    BracketLine_SetLastStretch(((SetLevel *)self)->unk38[FindSlot_612178(self, chara)], level);
}
#pragma cplusplus on
static inline void CallVf20_612178(void *obj, s32 v) {
    ((Obj612178 *)obj)->vf20(v);
}
#pragma cplusplus reset
void BracketLines_Update(void) {
}

void BracketLines_Release(void) {
}

#pragma scheduling on
/* Tells which stretch of its path a team has to light. */
void BracketLines_SetPath(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 3 || arg3 == 3) {
        return;
    }
    BracketLine_SetStretches(*(void * *)((u8 *)&((BracketLines *)arg0)->unk38 + arg1 * 4), arg2, arg3);
    BracketLine_Start(*(void * *)((u8 *)&((BracketLines *)arg0)->unk38 + arg1 * 4), 0);
}
#pragma scheduling reset
s32 BracketLines_UpdateLine(u8 *arg0, s32 arg1) {
    return BracketLine_Update(*(u8 * *)((u8 *)&((BracketLines *)arg0)->unk38 + arg1 * 4));
}

#pragma scheduling on
/* Finds which of the eight paths belongs to a team. */
s32 BracketLines_FindTeam(u8 *arg0, void *arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 8; i++) {
        if (BracketLine_IsTeam(((BracketLines *)p)->unk38, (s32)arg1) != 0) {
            return i;
        }
        p += 4;
    }
    return 0;
}
#pragma scheduling reset

#pragma push
#pragma use_lmw_stmw on
#pragma scheduling on
/* Lights the paths as far as each team has got. */
void BracketLines_ShowWon(u8 *arg0) {
    s32 i;
    s32 j;
    u32 n;
    s32 k;
    s32 chara;
    s32 level;

    if (Season_IsPostseason(Season_GetCalendar()) != 0 || Season_IsOffSeason(Season_GetCalendar()) != 0) {
        for (i = 0; i < 8; i++) {
            BracketLine_SetLastStretch(*(void **)(arg0 + i * 4 + OFFSET_OF(BracketLines, unk38)), 0);
        }
    }
    k = 0;
    for (j = 0; j < 3; j++) {
        for (n = 0; n < gRoundSeriesCounts[j]; n++, k++) {
            if (Postseason_IsSeriesClosed(k) != 0) {
                if (j < 2) {
                    chara = Postseason_GetSeriesWinner(k);
                    level = j + 1;
                    SetLevel_612178(arg0, chara, level);
                }
                CallVf20_612178(arg0, Postseason_GetSeriesLoser(k));
            }
        }
    }
    {
        s32 m;
        for (m = 0; m < 8; m++) {
            BracketLine_Start(*(void **)(arg0 + m * 4 + OFFSET_OF(BracketLines, unk38)), 1);
        }
    }
}
#pragma scheduling reset
#pragma pop

extern void BracketLine_SetVisible(void *, s32);
extern s32 BracketLine_IsTeam(void *, s32);
extern void BracketLine_SetLit(void *, s32);
#pragma scheduling on
#pragma cplusplus on
/* Hides the eight paths of the bracket. */
extern "C" void BracketLines_Hide(void *arg0) {
    s32 i;
    for (i = 0; i < 8; i++) {
        BracketLine_SetVisible(((void * *)&((BracketLines *)arg0)->unk0)[0xE + i], 0);
    }
}
#pragma cplusplus reset
#pragma scheduling reset
#pragma scheduling on
/* Makes the path of a team stand out. */
void BracketLines_BlinkTeam(void *arg0, s32 arg1) {
    s32 i = 0;
    s32 idx;
    void **p = (void **)arg0;
    do {
        if (BracketLine_IsTeam(p[0xE], arg1) != 0) {
            idx = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 8);
    idx = 0;
done:
    BracketLine_SetLit(((void * *)&((BracketLines *)arg0)->unk0)[0xE + idx], 1);
}

/* Makes the path of the winner of a game stand out. */
void BracketLines_BlinkWinner(void *arg0, s32 arg1) {
    s32 i = 0;
    s32 idx;
    void **p = (void **)arg0;
    do {
        if (BracketLine_IsTeam(p[0xE], arg1) != 0) {
            idx = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 8);
    idx = 0;
done:
    BracketLine_SetLit(((void * *)&((BracketLines *)arg0)->unk0)[0xE + idx], 1);
}

#pragma cplusplus on
#pragma scheduling reset
#pragma use_lmw_stmw on
extern "C" void *BracketLine_Destroy(void *arg0, int arg1) {
    long off;
    u32 i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = ((u8 *)lbl_1_data_155148);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            VObj610A34 *q = *(VObj610A34 **)(self + off + 0xDC);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(VObj610A34 **)(self + (u32)off + 0xDC) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma scheduling on

#pragma cplusplus on
#pragma scheduling reset
extern "C" void *BracketLine_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_155148);
        *(s32 *)((u8 *)p + 0xE8) = 0;
        *(s32 *)((u8 *)p + 0xEC) = 0;
        *(s32 *)((u8 *)p + 0xF0) = 2;
        *(s32 *)((u8 *)p + 0xF4) = 0x2C;
        *(s32 *)((u8 *)p + 0xDC) = 0;
        *(s32 *)((u8 *)p + 0xE0) = 0;
        *(s32 *)((u8 *)p + 0xE4) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj624D54 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma scheduling on

typedef struct BracketLine {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ s32 unkF0;
    /* 00F4 */ s32 unkF4;
} BracketLine;
#pragma cplusplus on
#pragma scheduling reset
extern "C" void BracketLine_Build(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        VObj625740 *o = (VObj625740 *)BracketSegment_New(arg0);
        *(VObj625740 **)((u8 *)&((BracketLine *)p)->unkDC) = o;
        Pane_SetRoot(o, 0);
        o->vf10(0);
        p += 4;
    }
}
#pragma cplusplus reset
#pragma scheduling on

#pragma cplusplus on
#pragma dont_inline on
#pragma scheduling reset
extern "C" void BracketLine_SetVisible(void *arg0, s32 arg1) {
    VObj625740 **p = (VObj625740 **)arg0;
    s32 i;
    for (i = 0; i < 3; i++, p++) {
        p[0xDC / 4]->vf10(arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma scheduling on

#pragma cplusplus on
#pragma scheduling reset
/* Gives a path of the bracket its series and side, and the team it belongs to. */
void BracketLine_SetSide(void *arg0, s32 arg1, s32 arg2) {
    s32 v;
    BracketSegment_PlaceFirst(((BracketLine *)arg0)->unkDC);
    BracketSegment_Place(((BracketLine *)arg0)->unkE0, arg1, arg2);
    if (arg1 == 0 || arg1 == 2) {
        v = 1;
    } else {
        v = 0;
    }
    if ((u32)arg1 <= 1) {
        BracketSegment_Place(((BracketLine *)arg0)->unkE4, 4, v);
    } else {
        BracketSegment_Place(((BracketLine *)arg0)->unkE4, 5, v);
    }
    ((BracketLine *)arg0)->unkF4 = Postseason_GetSeriesTeam((void *)arg1, arg2);
}
#pragma cplusplus reset
#pragma scheduling on

#pragma cplusplus on
#pragma dont_inline on
#pragma scheduling reset
extern "C" void BracketLine_SetLit(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 3; i++, p += 4) {
        fn_1_5CA524(((BracketLine *)p)->unkDC, (void *)arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma scheduling on

#pragma cplusplus on
#pragma dont_inline on
#pragma scheduling reset
extern "C" void BracketLine_SetStretches(void *arg0, s32 arg1, s32 arg2) {
    ((BracketLine *)arg0)->unkEC = arg1;
    ((BracketLine *)arg0)->unkF0 = arg2;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma scheduling on

#pragma scheduling reset

void BracketLine_SetLastStretch(void *arg0, s32 arg1) {
    ((BracketLine *)arg0)->unkF0 = arg1;
}

/* Tells whether a path of the bracket belongs to a team. */
s32 BracketLine_IsTeam(void *arg0, s32 arg1) {
    return ((BracketLine *)arg0)->unkF4 == arg1;
}

#pragma scheduling reset

/* Shows the stretches of a path at once, or begins to draw them one after another. */
void BracketLine_Start(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 i = ((BracketLine *)self)->unkEC;
    ((BracketLine *)self)->unkE8 = i;
    if (arg1 != 0) {
        for (; i <= ((BracketLine *)self)->unkF0; i++) {
            ((struct VObj625740 *)*(void **)((u8 *)&((BracketLine *)self)->vtable + i * 4 + OFFSET_OF(BracketLine, unkDC)))->vf10(1);
            BracketSegment_StartDraw(*(void * *)((u8 *)&((BracketLine *)self)->vtable + i * 4 + OFFSET_OF(BracketLine, unkDC)), 1);
        }
    } else {
        for (; i <= ((BracketLine *)self)->unkF0; i++) {
            ((struct VObj625740 *)*(void **)((u8 *)&((BracketLine *)self)->vtable + i * 4 + OFFSET_OF(BracketLine, unkDC)))->vf10(0);
        }
        BracketSegment_StartDraw(*(void * *)((u8 *)&((BracketLine *)self)->unkDC + ((BracketLine *)self)->unkE8 * 4), 0);
        ((struct VObj625740 *)*(void **)((u8 *)&((BracketLine *)self)->vtable + ((BracketLine *)self)->unkE8 * 4 + OFFSET_OF(BracketLine, unkDC)))->vf10(1);
    }
}

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
/* One frame of the drawing of a path; tells whether it goes on. */
extern "C" s32 BracketLine_Update(u8 *arg0) {
    s32 *idx = (s32 *)((u8 *)&((BracketLine *)arg0)->unkE8);
    if (((BracketLine *)arg0)->unkE8 >= ((BracketLine *)arg0)->unkF0 + 1) {
        return 0;
    }
    if (BracketSegment_Update(*(void * *)((u8 *)&((BracketLine *)arg0)->unkDC + ((BracketLine *)arg0)->unkE8 * 4)) == 0) {
        *idx = *idx + 1;
        if (((BracketLine *)arg0)->unkE8 >= ((BracketLine *)arg0)->unkF0 + 1) {
            return 0;
        }
        BracketSegment_StartDraw(*(void * *)((u8 *)&((BracketLine *)arg0)->vtable + OFFSET_OF(BracketLine, unkDC) + ((BracketLine *)arg0)->unkE8 * 4), 0);
        (*(VObj625740 **)(arg0 + OFFSET_OF(BracketLine, unkDC) + ((BracketLine *)arg0)->unkE8 * 4))->vf10(1);
    }
    return 1;
}

#pragma cplusplus reset
#pragma scheduling reset

typedef struct BracketPiece {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ void *unkE0;
} BracketPiece;
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling on
extern "C" void *BracketPiece_Destroy(void *arg0, s32 arg1) {
    long off;
    u32 i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        ((BracketPiece *)self)->vtable = ((u8 *)lbl_1_data_155190);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            VObj610A34 *q = *(VObj610A34 **)(self + off + OFFSET_OF(BracketPiece, unkDC));
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(VObj610A34 **)(self + (u32)off + OFFSET_OF(BracketPiece, unkDC)) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *BracketPiece_New(void *arg0) {
    u8 *obj = (u8 *)Memory_New(0xF0);
    if (obj != 0) {
        Pane_Create(obj);
        ((BracketPiece *)obj)->vtable = ((u8 *)lbl_1_data_155190);
        ((BracketPiece *)obj)->unkDC = 0;
        *(s32 *)&((BracketPiece *)obj)->unkE0 = 0;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VObj624D54 *)obj)->vf3C();
    }
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus on
inline void L612AA0_Call(L612AA0_Obj *self) { self->v2(0); }
#pragma cplusplus reset
#pragma scheduling reset
void BracketPiece_Build(void *arg0) {
    u32 *tbl = lbl_1_data_155188;
    void **p = (void **)arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        p[0xdc / 4] = Picture_AddFromFile(arg0, FILE_season_playoff, *tbl, 0);
        Picture_SetAutoPos(p[0xdc / 4], 0);
        tbl++;
        p++;
    }
    L612AA0_Call(((void * *)&((BracketPiece *)arg0)->vtable)[0xe0 / 4]);
}

#pragma scheduling reset
extern void Picture_SetFlipX(void *, s32);
void BracketPiece_SetFlipX(void *arg0, void *arg1) {
    void **p = (void **)arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        Picture_SetFlipX(p[0xdc / 4], (s32)arg1);
        p++;
    }
}

extern void Picture_SetFlipY(void *, void *);
void BracketPiece_SetFlipY(void *arg0, void *arg1) {
    void **p = (void **)arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        Picture_SetFlipY(p[0xdc / 4], arg1);
        p++;
    }
}

#pragma scheduling reset

extern s32 Season_GetLastSeasonIndex(void *);
extern s32 (*fn_1_613134(void))[8];
extern void Picture_GetData(intptr_t);
void BracketPiece_GetPictureData(u8 *arg0) {
    Picture_GetData(((BracketPiece *)arg0)->unkDC);
}

#pragma cplusplus on
extern "C" void BracketPiece_SetLit(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    (((VObj625740 *)((BracketPiece *)arg0)->unkE0))->vf10(arg1);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Gives a playoff series of a given year. */
L632_Ent *Postseason_GetSeriesOfYear(u8 a, s32 b) {
    char *p = (char *)fn_1_613134() + a * 0xa0;
    return (L632_Ent *)(p + b * 0x14 + 0x288);
}

/* Gives a playoff series of the present season. */
s32 *Postseason_GetSeries(s32 b) {
    s32 a = Season_GetLastSeasonIndex(Season_GetCalendar());
    char *p = (char *)fn_1_613134() + a * 0xa0;
    return (s32 *)(p + b * 0x14 + 0x288);
}
#pragma dont_inline reset

extern M2C_UNK Postseason_CopySeries(void *__restrict arg0, void *__restrict arg1);
/* Writes a playoff series of the present season. */
void Postseason_SetSeries(s32 a, void *b) {
    s32 i;
    char *p;
    i = Season_GetLastSeasonIndex(Season_GetCalendar());
    p = (char *)fn_1_613134() + i * 0xa0;
    Postseason_CopySeries(p + a * 0x14 + 0x288, b);
}

/* Copies the data of a playoff series. */
M2C_UNK Postseason_CopySeries(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
    ((s32 *)arg0)[4] = ((s32 *)arg1)[4];
    return (s32)arg0;
}

extern s32 (*fn_1_613134(void))[8];
extern s32 Season_IsTeamPlace(s32);
extern BOOL Postseason_HasTeamQualified(u8, s32);
extern s32 Schedule_GetGame(s32, s32);
extern void ScheduleGame_Copy(void *, void *);
s32 Postseason_GetWinsOfYear(u8 a, s32 b, s32 c) {
    u8 *p = (u8 *)Postseason_GetSeriesOfYear(a, b) + c; return p[0x10];
}

/* Tells whether one of the eight places of the postseason has a team. */
s32 Postseason_IsPlaceFilled(s32 i) {
    return Season_IsTeamPlace(fn_1_613134()[Season_GetLastSeasonIndex(Season_GetCalendar())][i]);
}

/* Tells whether a team has qualified for this year's postseason. */
void Postseason_IsQualified(void *x_) {
    s32 x = (s32)x_;
    Postseason_HasTeamQualified(Season_GetLastSeasonIndex(Season_GetCalendar()), x);
}

/* Tells if a team reached the playoffs in a year. */
BOOL Postseason_HasTeamQualified(u8 a, s32 b) { u32 i; for (i = 0; i < 8; i++) { if (b == fn_1_613134()[a][i]) return 1; } return 0; }

/* Notes a team that reaches this year's playoffs. */
void Postseason_SetQualifier(s32 arg0, s32 arg1) {
    fn_1_613134()[Season_GetLastSeasonIndex(Season_GetCalendar())][arg0] = arg1;
}

extern s32 Postseason_GetQualifier(u8, s32);
#pragma dont_inline on
/* Gives one of the eight teams qualified this year. */
s32 Postseason_GetQualifierNow(s32 x) {
    return Postseason_GetQualifier(Season_GetLastSeasonIndex(Season_GetCalendar()), x);
}

/* Puts a tiebreaker game in the schedule of a day, with its home team first. */
void Postseason_PlaceTiebreaker(s32 arg0, s32 arg1, s32 arg2) {
    void *p;
    Schedule_MakeEventGame((char *)fn_1_613134() + 0xF08, arg0, arg1, 1);
    p = (void *)Schedule_GetGame(arg2, 0);
    ScheduleGame_Copy(p, (char *)fn_1_613134() + 0xF08);
}

/* Gives the tiebreaker game of a day. */
void *Postseason_GetTiebreaker(s32 arg0) {
    void *p = (void *)Schedule_GetGame(arg0, 0);
    ScheduleGame_Copy((char *)fn_1_613134() + 0xF08, p);
    return (char *)fn_1_613134() + 0xF08;
}

extern void Schedule_SetGameState(void *, int);
void Postseason_ResetTiebreakerState(void) {
    Schedule_SetGameState((char *)fn_1_613134() + 0xF08, 0);
}

/* Tells which of the eight places of the playoffs already have a team. */
u8 Postseason_GetFilledPlaces(void) {
    u8 r = 0;
    u32 i;
    for (i = 0; i < 8; i++) {
        if (Postseason_IsPlaceFilled(i) != 0) {
            r = r | (1 << i);
        }
    }
    return r;
}

/* Notes that a series is decided. */
void Postseason_SetSeriesClosed(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        u16 *p = (u16 *)((char *)fn_1_613134() + 0x284);
        *p = *p | lbl_1_rodata_3EEF0[arg0];
    } else {
        u16 *p = (u16 *)((char *)fn_1_613134() + 0x284);
        *p = *p & lbl_1_rodata_3EEF0[arg0];
    }
}

/* Tells whether a series is already decided. */
s32 Postseason_IsSeriesClosed(s32 arg0) {
    return (lbl_1_rodata_3EEF0[arg0] & *(u16 *)((char *)fn_1_613134() + 0x284)) != 0;
}

s32 (*fn_1_613134(void))[8] { return Postseason_GetData(); }

void Postseason_MarkDivisionSeriesSetUp(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        u16 *p = (u16 *)((char *)fn_1_613134() + 0x284);
        *p = *p | lbl_1_rodata_3EF10[arg0];
    } else {
        u16 *p = (u16 *)((char *)fn_1_613134() + 0x284);
        *p = *p & ~lbl_1_rodata_3EF10[arg0];
    }
}

extern const u32 lbl_1_rodata_3EF18[];
extern s32 Postseason_IsDivisionSeriesSetUp(s32);
s32 Postseason_IsDivisionSeriesSetUp(s32 arg0) {
    return (lbl_1_rodata_3EF18[arg0] & *(u16 *)((char *)fn_1_613134() + 0x284)) != 0;
}

/* Writes the round of the postseason: 0, 1, 2, or 3 outside it. */
void Postseason_SetRound(s32 arg0) {
    *(s32 *)((char *)fn_1_613134() + 0x280) = arg0;
}

/* Tells which round of the playoffs is being played. */
void *Postseason_GetRound(void) {
    return *(void **)((char *)fn_1_613134() + 0x280);
}

/* Tells which team took one of the eight playoff places in a year. */
s32 Postseason_GetQualifier(u8 arg0, s32 arg1) {
    return *(s32 *)((char *)fn_1_613134() + arg0 * 32 + arg1 * 4);
}

/* Adds a win to one side of a playoff series. */
void Postseason_AddWin(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    u8 *p = (u8 *)Postseason_GetSeries(arg0) + arg1;
    p[0x10] = p[0x10] + 1;
}

/* Tells how many matches a side has won in a playoff series. */
s32 Postseason_GetWins(s32 a, s32 b) {
    u8 *p = (u8 *)Postseason_GetSeries(a) + b; return p[0x10];
}

/* Notes which side has won a playoff series. */
void Postseason_SetWinner(s32 a, s32 b) { ((struct { u8 pad[0x10]; u32 x : 25; u32 f : 3; u32 y : 4; } *)Postseason_GetSeries(a))->f = b; }

/* Tells which side has won a playoff series. */
s32 Postseason_GetWinner(s32 a) { return ((struct { u8 pad[0x10]; u32 x : 25; s32 f : 3; u32 y : 4; } *)Postseason_GetSeries(a))->f; }

s32 fn_1_61336C(s32 a) { return ((struct { u8 pad[0x10]; u32 x : 25; s32 f : 3; u32 y : 4; } *)Postseason_GetSeries(a))->f == 0; }

/* Notes the day on which a series ended. */
void Postseason_SetSeriesEndDay(s32 a, s32 b) { ((struct { u8 pad[0x10]; u32 x : 16; u32 g : 9; u32 y : 7; } *)Postseason_GetSeries(a))->g = b; }

u32 Postseason_GetSeriesEndDay(s32 arg0) {
    return (Postseason_GetSeries(arg0)[4] >> 7) & 0x1FF;
}

/* Tells which side of a series a team is, or 2 if it is not in it. */
s32 Postseason_GetTeamSide(s32 arg0, s32 arg1) {
    s32 *p = Postseason_GetSeries(arg0);
    s32 i;
    for (i = 0; i < 2; i++) {
        if (arg1 == p[2 + i]) {
            return i;
        }
    }
    return 2;
}

extern s32 Postseason_GetWinner(s32);
/* Gives the team that won a series, or none. */
s32 Postseason_GetSeriesWinner(s32 arg0) {
    s32 r = Postseason_GetWinner(arg0);
    if (r == 2) {
        return 0x2C;
    }
    return Postseason_GetSeriesTeam((void *)arg0, r);
}

extern s32 fn_1_61336C(s32);
/* Gives the team that lost a series, or none. */
s32 Postseason_GetSeriesLoser(s32 arg0) {
    s32 r = fn_1_61336C(arg0);
    if (r == 2) {
        return 0x2C;
    }
    return Postseason_GetSeriesTeam((void *)arg0, r);
}

/* Writes one of the two teams of a series, with its place and no wins. */
void Postseason_SetSeriesSide(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p = Postseason_GetSeries(arg0);
    if (p != 0) {
        u8 *q = (u8 *)p + arg1;
        p[arg1] = arg3;
        p[arg1 + 2] = arg2;
        q[0x10] = 0;
    }
}

/* Tells which team is on one side of a playoff series. */
s32 Postseason_GetSeriesTeam(void *a, s32 b) {
    return Postseason_GetSeries((s32)a)[b + 2];
}

/* Tells which team was on one side of a playoff series of a given year. */
s32 Postseason_GetSeriesTeamOfYear(u8 arg0, s32 arg1, s32 arg2) {
    return Postseason_GetSeriesOfYear(arg0, arg1)->v[arg2];
}

#pragma dont_inline reset

#pragma dont_inline on
/* Writes the most valuable player of the World Series. */
void Postseason_StoreMvp(void *arg0) {
    AwardEntry_CopyPlayerEntry((char *)fn_1_613134() + 0xF18, arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
/* Gives the most valuable player of the World Series. */
void *Postseason_GetMvp(void) {
    return (char *)fn_1_613134() + 0xF18;
}
#pragma dont_inline reset

/* Tells whether a player was the most valuable of the World Series. */
int Postseason_IsMvp(u16 arg0) {
    return *(u16 *)((char *)Postseason_GetMvp() + 0x1E) == arg0;
}

#pragma dont_inline on

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
const f32 lbl_1_rodata_3EE10[1] = { 0.01f };
const f32 lbl_1_rodata_3EE14[1] = { 0.0f };
const s32 gTitleStatIds[10] = { 15, 6, 7, 11, 33, 34, 35, 40, 49, 0 };
const s32 lbl_1_rodata_3EE40[2] = { 0, 2 };
const s32 gParkPictureLayouts[38] = {
    0, FILE_season_playoff_bg01, FILE_season_playoff_bg02, FILE_season_playoff_bg03, FILE_season_playoff_bg04,
    FILE_season_playoff_bg05, FILE_season_playoff_bg06, FILE_season_playoff_bg07, FILE_season_playoff_bg08,
    FILE_season_playoff_bg09, FILE_season_playoff_bg10, FILE_season_playoff_bg11, FILE_season_playoff_bg12,
    FILE_season_playoff_bg13, FILE_season_playoff_bg14, FILE_season_playoff_bg15, FILE_season_playoff_bg16,
    FILE_season_playoff_bg17, FILE_season_playoff_bg18, FILE_season_playoff_bg19, FILE_season_playoff_bg20,
    FILE_season_playoff_bg21, FILE_season_playoff_bg22, FILE_season_playoff_bg23, FILE_season_playoff_bg24,
    FILE_season_playoff_bg25, FILE_season_playoff_bg26, FILE_season_playoff_bg27, FILE_season_playoff_bg28,
    FILE_season_playoff_bg29, FILE_season_playoff_bg30, FILE_season_playoff_bg31, FILE_season_playoff_bg32,
    FILE_season_playoff_bg33, FILE_season_playoff_bg34, FILE_season_playoff_bg35, FILE_season_playoff_bg36,
    FILE_season_playoff_bg37
};
const u32 gRoundSeriesCounts[4] = { 4, 2, 1, 0 };
const s32 lbl_1_rodata_3EEF0[8] = { 4, 8, 16, 32, 64, 128, 256, 0 };
const s32 lbl_1_rodata_3EF10[2] = { 1, 2 };
const u32 lbl_1_rodata_3EF18[2] = { 1, 2 };
void *lbl_1_data_154ED0[4] = { 0, 0, (void *)Season_ForgetPlayer, 0 };
void *lbl_1_data_154EE0[3] = { 0, 0, (void *)FreeNumberList_Destroy };
void *lbl_1_data_154EEC[3] = { 0, 0, (void *)FreeNumberList_Release };
void *lbl_1_data_154EF8[4] = { 0, 0, (void *)FreeNumberChunk_Destroy, 0 };
void *lbl_1_data_154F08[3] = { 0, 0, (void *)LeadersRanker_Destroy };
void *lbl_1_data_154F14[3] = { 0, 0, (void *)TitleRankList_Destroy };
void *lbl_1_data_154F20[3] = { 0, 0, (void *)TitleRankList_Release };
void *lbl_1_data_154F2C[3] = { 0, 0, (void *)TitleRankChunk_Destroy };
void *lbl_1_data_154F38[22] = {
    0, 0, (void *)SeasonMode_Destroy, (void *)SeasonMode_GetTeamOfPlayer, (void *)Player_GetAge, (void *)SeasonMode_GetLooseAge,
    (void *)SeasonMode_CalcAge, (void *)GameMode_GetAgeGroup, (void *)SeasonMode_GetStars, (void *)SeasonMode_GetPlayerTeam,
    (void *)SeasonMode_GetUserTeam, (void *)SeasonMode_GetUserClub, (void *)SeasonMode_GetPlayerLeague, (void *)SeasonMode_GetDate,
    (void *)Roster_MovePlayerLevel, (void *)SeasonMode_DressPlayer, (void *)SeasonMode_GetSalary, (void *)SeasonMode_GetContractYears,
    (void *)SeasonMode_GetYearsWithTeam, (void *)SeasonMode_ResetCounter, (void *)SeasonMode_FindSlotIndex,
    (void *)SeasonMode_GetRosterSlot
};
s32 lbl_1_data_154F90[1] = { 32 };
void *lbl_1_data_154F94[7] = {
    0, 0, (void *)Season_SetupPlayerTables, (void *)PlayerTables_CopyAllRosters, (void *)PlayerTables_CopyPlayers,
    (void *)PlayerTables_FindFreeIds, (void *)PlayerTables_Destroy
};
s32 gParkPictureIds[76] = {
    0, 0, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c,
    0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4,
    0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c,
    0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4,
    0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c,
    0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4,
    0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c,
    0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x40000108, 0x400404b4, 0x40000108,
    0x400404b4, 0x4000010c, 0x400404b4
};
void *lbl_1_data_1550E0[16] = {
    0, 0, (void *)TodayParkPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)TodayParkPicture_Build
};
void *lbl_1_data_155120[10] = {
    0, 0, (void *)BracketLines_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BracketLines_Update, (void *)BracketLines_Release,
    (void *)BracketLines_Build, (void *)BracketLines_BlinkTeam, 0
};
void *lbl_1_data_155148[16] = {
    0, 0, (void *)BracketLine_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)BracketLine_Build
};
u32 lbl_1_data_155188[2] = { 0x40009a04, 0x40009a70 };
void *lbl_1_data_155190[16] = {
    0, 0, (void *)BracketPiece_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)BracketPiece_Build
};
void * gLeadersRanker[2];
