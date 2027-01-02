/* Retirement. Code from 0x621490 to 0x62227C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/form_menu.h"
#include "game/life/life_talk_call.h"
#include "game/season/draft_prospects.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/ui/award_display.h"
#include "game/life/life_news.h"
#include "game/season/player_search.h"
#include "game/life/life_real_player_menu.h"
#include "game/ui/scroll_window.h"
#include "game/season/season_event_ids.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
typedef struct PlayerListVt {
    void *pad0[2];
    s32 (*count)(void *); /* +8 */
} PlayerListVt;
#include "game/season/player_list_data.h"
typedef struct RetireSeason {
    u8 pad0[0x38];
    PlayerList *list;     /* 0x38: candidate list */
    u8 retired[0xA0];     /* 0x3C: retire list */
    s32 teamCount[32];    /* 0xDC */
    s32 batterCount[32];  /* 0x15C */
    s32 pitcherCount[32]; /* 0x1DC */
} RetireSeason;

extern int Match_IsLifeMode(void);

extern RetireRule lbl_1_data_155720[2];
void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
void PlayerList_SortByKey(void *, s32, s32);
s32 PlayerRanking_GetScore(void *, s32);
u16 PlayerRanking_GetPlayer(void *, s32);
u32 Retirement_CanLoseBatter(u8 *, void *);
u32 Retirement_CanLosePitcher(u8 *, void *);
s32 fn_1_62AB40();
/* the season retire candidates */
/* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
extern void *memset(void *, int, unsigned long);

#pragma cplusplus on
class L6215EC_Obj {
public:
    u8 pad[0x25c];
    void (L6215EC_Obj::*pmf)();
};
#pragma cplusplus reset
extern void *PerformanceScore_Open(void);
extern void PerformanceScore_Close(void);
extern void Retirement_PickPlayers(struct RetireSeason *, s32);

struct Rod12_6155_ { u32 a, b, c; };
extern void *lbl_1_data_155690[];
extern void *lbl_1_data_15569C[];
extern s32 fn_1_873A4(void *);
extern s32 Roster_GetOwnPlayersRoom(void *);
extern void PlayerSearch_ExcludeLifePlayer(void);
extern void *lbl_1_data_1556CC[];
s32 Retirement_CalcRoom(void *arg0);
#pragma cplusplus on

struct VCls621AB8 { virtual void vf08(s32); };
#pragma cplusplus reset
extern void *Season_GetPlayerForgetter(void);
extern void *Roster_GetManager(void);
extern void Roster_DeletePlayer(void *, u16);
extern void *lbl_1_data_155700[];
extern void *NumberMap_Create(void *);
extern void NumberMap_End(void *, void *);
extern int NumberMap_AreSame(void *, void *);
extern void *NumberMap_Destroy(void *, s32);
extern void NumberMap_Insert(void *, void *, void *, void *);
extern s32 gSeasonPlayerCount;
typedef struct L621490_Vec { u32 a, b, c; } L621490_Vec;
extern void *lbl_1_data_1556D8[];
extern void *lbl_1_data_155678[];
extern s32 gRetirementTask[2];
extern void *Retirement_CreateCounts(void *);
extern void *lbl_1_data_155750[];
extern s32 Retirement_DestroyCounts(s32, int);
extern s32 Season_CountTeams();
extern s32 Roster_CountPlayers();
extern void UpdateTask_End_4B1C(void *);
extern void Retirement_CountTeams(void *);
extern void Retirement_PickFreeAgents(void *);
extern void *lbl_1_data_155684[];
extern void fn_1_32EB0(void *);
#pragma cplusplus on
extern "C" void (L62EB20_Obj::*lbl_1_data_1560E0[])();
extern "C" void fn_1_32EB0(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Player_GetTeam(void *);
extern "C" void *SeasonMessage_GetQueue(void);
#pragma cplusplus reset

extern s32 Match_IsSeasonMode(void);
extern void *Player_GetTeam(void *);
extern void *SeasonMessage_GetQueue(void);

extern void *memset(void *, int, unsigned long);

extern void *PlayerRanking_Create();

extern void* Player_GetTeam(void*);

#pragma cplusplus on
class Obj614804;
typedef void (Obj614804::*Pmf614804)(int);

class Obj614804 {
public:
    char pad0[0x58];
    Pmf614804 pmf;
};
#pragma cplusplus reset

extern s32 Roster_CountPlayers(s32);

extern void SeasonPlayerRecord_SetPlayerId(void *, void *);
#pragma cplusplus on
extern "C" void* LastSeason_GetManager(void);
#pragma cplusplus reset

extern void *memset(void *, int, u32);

#pragma cplusplus on
extern "C" {
s32 Match_IsSeasonMode(void);
void *SeasonMessage_GetQueue(void);
}
#pragma cplusplus reset

extern void* LastSeason_GetManager(void);

typedef struct Retirement {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ void *unk38;
    /* 003C */ u8 obj3C[0xA0];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ u8 padE0[0x7C];
    /* 015C */ u32 unk15C;
    /* 0160 */ u8 pad160[0x7C];
    /* 01DC */ u32 unk1DC;
    /* 01E0 */ u8 pad1E0[0x88];
    /* 0268 */ u8 obj268[0x8];
    /* 0270 */ u8 unk270;
} Retirement;
/* Prepares the task that decides who retires at the end of the season. */
#pragma dont_inline on
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(8)
void *Retirement_CreateBase(void *arg0)
{
    Retirement_CreateCounts(arg0);
    ((Retirement *)arg0)->unk0 = ((u8 *)lbl_1_data_1556D8);
    *(L621490_Vec *)((u8 *)arg0 + 0x25C) = *(L621490_Vec *)((u8 *)lbl_1_data_155678);
    IdListIter_InitNull(((Retirement *)arg0)->obj268);
    ((Retirement *)arg0)->unk270 = 0;
    return arg0;
}

/* Puts away the task of the retirements. */
#pragma dont_inline reset
#pragma dont_inline off
void *Retirement_Destroy(void *arg0, int arg1)
{
    if (arg0 != 0) {
        gRetirementTask[0] = 0;
        Retirement_DestroyCounts((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Starts the work that retires players at the end of the season. */
extern "C" void *Retirement_CreateTask(void *arg0) {
    if (gRetirementTask[0] != 0) {
        return (void *)gRetirementTask[0];
    }
    void *p = Memory_New(0x274);
    if (p != 0) {
        p = Retirement_CreateBase(p);
    }
    gRetirementTask[0] = (s32)p;
    if (p != 0) {
        Task_Start(p, arg0, -1);
        ((VObj624D54 *)gRetirementTask[0])->vf1C();
    }
    return (void *)gRetirementTask[0];
}

/* Runs one step of the retirement of players. */
extern "C" void Retirement_Update(L6215EC_Obj *arg0) {
    fn_1_32EB0(arg0);
    (arg0->*(arg0->pmf))();
}

extern "C" void fn_1_621628(void *arg0) {
    UpdateTask_End_4B1C(arg0);
}

extern "C" void fn_1_62162C(void *arg0) {
    Retirement_CountTeams(arg0);
}

extern "C" void fn_1_621630(void) {}

/* First step of the retirements: makes room by retiring the players without a club who are not needed. */
extern "C" void Retirement_StepStart(u8 *arg0) {
    ((Retirement *)arg0)->unk270 = 1;
    Retirement_PickFreeAgents(arg0);
    *(fn_1_1B812C_vec *)(arg0 + 0x25C) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_155684);
}

/* Chooses the batters who retire. */
extern "C" void Retirement_PickBatters(void *arg0) {
    PerformanceScore_Open();
    Retirement_PickPlayers((struct RetireSeason *)arg0, 0);
    *(struct Rod12_6155_ *)((char *)arg0 + 0x25c) = (*(struct Rod12_6155_ *)lbl_1_data_155690);
}

/* Chooses the pitchers who retire. */
extern "C" void Retirement_PickPitchers(void *arg0) {
    Retirement_PickPlayers((struct RetireSeason *)arg0, 1);
    PerformanceScore_Close();
    *(struct Rod12_6155_ *)((char *)arg0 + 0x25c) = (*(struct Rod12_6155_ *)lbl_1_data_15569C);
}

/* Gives the notice with the players who retire, first those with a club. */
extern "C" void Retirement_StepAnnounce(u8 *arg0) {
    extern void IdList_Begin(void *, void *);
    extern s32 IdList_IsEmpty(void *);
    extern s32 Match_IsSeasonMode(void);
    extern void *IdListIter_Get(void *);
    extern void IdListIter_Next(void *);
    extern void IdList_End(void *, void *);
    extern s32 IdListIter_NotEqual(void *, void *);
    extern void SeasonPlayerRecord_SetPlayerId(void *, void *);
    extern s32 PlayerRecordList_Add(void *, void *);
    extern void *lbl_1_data_1556A8[];
    extern void *lbl_1_data_1556B4[];
    u8 entry[0x20];
    u8 entry2[0x20];
    s32 ids[4];
    s32 it[2];
    s32 it2[2];
    s32 begin[2];
    s32 end[2];
    s32 begin2[2];
    s32 end2[2];
    s32 end3[2];
    s32 found;
    s32 last;
    u8 *msg;
    IdList_Begin(begin, ((Retirement *)arg0)->obj3C);
    IdListIter_Copy(((Retirement *)arg0)->obj268, begin);
    fn_1_873A4((u8 *)&((Retirement *)arg0)->unk0 + OFFSET_OF(Retirement, obj3C));
    if (IdList_IsEmpty(arg0 + OFFSET_OF(Retirement, obj3C)) == 0) {
        if (Match_IsSeasonMode() != 0) {
            msg = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(SEV_RETIREMENT, 0);
        } else if (Match_IsLifeMode() != 0) {
            LifeNews_AddHeading();
            msg = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf14(SEV_MAY_START3, 0);
        } else {
            *(struct Rod12_6155_ *)(arg0 + 0x25C) = (*(struct Rod12_6155_ *)lbl_1_data_1556A8);
            return;
        }
        for (IdList_Begin(it, arg0 + OFFSET_OF(Retirement, obj3C)); IdList_End(end, arg0 + OFFSET_OF(Retirement, obj3C)), IdListIter_NotEqual(it, end) != 0; IdListIter_Next(it)) {
            u16 id = *(u16 *)IdListIter_Get(it);
            if ((s32)Player_GetTeam((void *)id) != 0x20) {
                AwardEntry_InitPlayerEntry(entry);
                SeasonPlayerRecord_SetPlayerId(entry, (void *)id);
                PlayerRecordList_Add(msg + 0x2BC, entry);
            }
        }
        IdList_Begin(begin2, arg0 + OFFSET_OF(Retirement, obj3C));
        IdListIter_Copy(it, begin2);
        for (; IdList_End(end2, arg0 + OFFSET_OF(Retirement, obj3C)), IdListIter_NotEqual(it, end2) != 0; IdListIter_Next(it)) {
            u16 id = *(u16 *)IdListIter_Get(it);
            if ((s32)Player_GetTeam((void *)id) == 0x20) {
                AwardEntry_InitPlayerEntry(entry2);
                SeasonPlayerRecord_SetPlayerId(entry2, (void *)id);
                PlayerRecordList_Add(msg + 0x2BC, entry2);
            }
        }
    }
    NumberMap_Create(ids);
    for (IdList_Begin(it2, arg0 + OFFSET_OF(Retirement, obj3C)); IdList_End(end3, arg0 + OFFSET_OF(Retirement, obj3C)), IdListIter_NotEqual(it2, end3) != 0; IdListIter_Next(it2)) {
        NumberMap_End(&last, ids);
        NumberMap_Insert(&found, ids, (u16 *)IdListIter_Get(it2), (u16 *)IdListIter_Get(it2));
        NumberMap_AreSame(&found, &last);
    }
    *(struct Rod12_6155_ *)(arg0 + 0x25C) = (*(struct Rod12_6155_ *)lbl_1_data_1556B4);
    NumberMap_Destroy(ids, -1);
}

extern "C" void Retirement_RemovePlayer(void *, u16);

/* Removes from the league the next player of the list of the retired. */
extern "C" void Retirement_RemoveNext(u8 *arg0) {
    extern void IdList_End(void *, void *);
    extern s32 IdListIter_Equal(void *, void *);
    extern void *IdListIter_Get(void *);
    extern void IdListIter_Next(void *);
    extern void *lbl_1_data_1556C0[];
    s32 tmp[3];
    IdList_End(tmp, ((Retirement *)arg0)->obj3C);
    if (IdListIter_Equal(((Retirement *)arg0)->obj268, tmp)) {
        ((Retirement *)arg0)->unk270 = 0;
        *(fn_1_1B812C_vec *)(arg0 + 0x25c) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1556C0);
    } else {
        u16 *p = (u16 *)IdListIter_Get((u8 *)&((Retirement *)arg0)->unk0 + OFFSET_OF(Retirement, obj268));
        Retirement_RemovePlayer(arg0, *p);
        IdListIter_Next(arg0 + OFFSET_OF(Retirement, obj268));
    }
}

/* Puts in order the rosters of all the teams after the retirements. */
extern "C" void Retirement_StepFixRosters(void *arg0) {
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; i++) {
        Roster_FixIfInvalid((void *)i);
    }
    *(struct Rod12_6155 *)((u8 *)arg0 + 0x25c) = (*(struct Rod12_6155 *)lbl_1_data_1556CC);
}

/* Removes a retired player from the league: his news and records, and then his place. */
extern "C" void Retirement_RemovePlayer(void *arg0, u16 arg1) {
    ((VCls621AB8 *)Season_GetPlayerForgetter())->vf08(arg1);
    Roster_DeletePlayer(Roster_GetManager(), arg1);
}

extern "C" s32 fn_1_621B04(u8 *arg0) {
    return arg0[0x270];
}

/* Prepares the empty list of players who retire. */
extern "C" void *Retirement_CreateList(void *arg0) {
    UpdateTask_Create(arg0);
    ((Retirement *)arg0)->unk0 = ((u8 *)lbl_1_data_155700);
    *(s32 *)((u8 *)&((Retirement *)arg0)->unk38) = 0;
    IdList_Create(((Retirement *)arg0)->obj3C);
    return arg0;
}

/* Puts away the list of players who retire. */
#pragma dont_inline reset
#pragma dont_inline on
extern "C" void *Retirement_DestroyList(void *arg0, int arg1) {
    if (arg0 != 0) {
        VCls621B58 *obj = ((VCls621B58 *)((Retirement *)arg0)->unk38);
        ((Retirement *)arg0)->unk0 = ((u8 *)lbl_1_data_155700);
        if (obj != 0) {
            if (obj != 0) obj->vf10(1);
            *(s32 *)((u8 *)&((Retirement *)arg0)->unk38) = 0;
        }
        IdList_Destroy(((Retirement *)arg0)->obj3C, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the list of all the players of the season. */
extern "C" void Retirement_FillCandidates(void *arg0) {
    void *p = Memory_New(0x1ADC);
    if (p != 0) {
        p = PlayerRanking_Create();
    }
    ((Retirement *)arg0)->unk38 = p;
    PlayerSearch_ExcludeLifePlayer();
}

/* Tells if there is still room in the league for next year's players, and so fewer have to retire. */
extern "C" s32 Retirement_HasRoom(void *arg0) {
    return ((u32)Retirement_CalcRoom(arg0) >> 31) ^ 1;
}

/* Works out how many places are left in the league after counting next year's prospects. */
extern "C" s32 Retirement_CalcRoom(void *arg0) {
    s32 rostered = 0;
    s32 n = Season_CountTeams();
    s32 i;
    s32 pool, reserve, used, margin, room;
    for (i = 0; i < n; i++) {
        rostered += Roster_CountPlayers(i);
    }
    pool = Roster_CountPlayers(0x20) - fn_1_873A4(((Retirement *)arg0)->obj3C);
    reserve = Roster_GetOwnPlayersRoom(LastSeason_GetManager());
    used = rostered + pool + reserve + 0x46;
    margin = 0x1f4 - (pool + reserve + 0x46);
    room = gSeasonPlayerCount - used;
    if (margin > room) {
        margin = room;
    }
    return margin;
}
extern "C" void PlayerSearch_RemoveCandidate(void *, u16);
extern "C" s32 PlayerRanking_GetCount(void *);
extern "C" void PlayerRanking_FillFromTeam(void *, s32);

struct V621D24 { virtual void vf08(); };

/* When the season has no room for new players, retires those without a club: first the weak ones of 35 or more,
   then the worst. */
#pragma peephole off
void Retirement_PickFreeAgents(void * self_) {
    u8 * self = (u8 *)self_;
    s32 i, j, n;
    u16 a, b;
    if (Retirement_CalcRoom(self) < 0) {
        PlayerRanking_FillFromTeam(((Retirement *)self)->unk38, 0x20);
        PlayerList_SortByKey(((Retirement *)self)->unk38, 0x17, 1);
        for (i = 0; i < PlayerRanking_GetCount(((Retirement *)self)->unk38); i++) {
            a = PlayerRanking_GetPlayer(((Retirement *)self)->unk38, i);
            if ((s32)Season_GetPlayerAge((u16)((void *)a)) >= 0x23 && PlayerWorth_Calc((void *)a, 0, 1) < 0xfa) {
                List_AddPlayerId(self + OFFSET_OF(Retirement, obj3C), &a);
                PlayerSearch_RemoveCandidate(((Retirement *)self)->unk38, a);
            }
        }
        n = Retirement_CalcRoom(self);
        if (n < 0) {
            (((V621D24 *)((Retirement *)self)->unk38))->vf08();
            n = (n >> 31 ^ n) - (n >> 31);
            n = PlayerRanking_GetCount(((Retirement *)self)->unk38) > n ? n : PlayerRanking_GetCount(((Retirement *)self)->unk38);
            PlayerList_SortByKey(((Retirement *)self)->unk38, 0x17, 1);
            for (j = 0; j < n; j++) {
                b = PlayerRanking_GetPlayer(((Retirement *)self)->unk38, j);
                List_AddPlayerId(self + OFFSET_OF(Retirement, obj3C), &b);
            }
        }
    }
}

/* Prepares the counts of players of each team for the retirements. */
#pragma peephole reset
void *Retirement_CreateCounts(void *arg0) {
    Retirement_CreateList(arg0);
    ((u32 *)((Retirement *)arg0)->unk0) = ((u32 *)lbl_1_data_155750);
    memset((u8 *)&((Retirement *)arg0)->unkDC, 0, 0x80);
    memset((u8 *)&((Retirement *)arg0)->unk15C, 0, 0x80);
    memset((u8 *)&((Retirement *)arg0)->unk1DC, 0, 0x80);
    return arg0;
}
#pragma cplusplus reset

extern void *Retirement_DestroyList(void *, int);

/* Puts away the counts of the retirements. */
#pragma dont_inline reset
#pragma dont_inline off
s32 Retirement_DestroyCounts(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Retirement_DestroyList((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern u8 Roster_CountFielders(void *);
extern u8 Roster_CountPitchers(void *);

/* Counts the players, batters and pitchers of each team before the retirements. */
void Retirement_CountTeams(void *arg0) {
    s32 n;
    s32 i;
    u8 *p = (u8 *)arg0;
    Retirement_FillCandidates(arg0);
    n = Season_CountTeams();
    for (i = 0; i < n; p += 4, i++) {
        ((Retirement *)p)->unkDC = Roster_CountPlayers(i);
        ((Retirement *)p)->unk15C = Roster_CountFielders((void *)i);
        ((Retirement *)p)->unk1DC = Roster_CountPitchers((void *)i);
    }
}

#pragma cplusplus on
/* Chooses which players retire, by age, by how they played and by chance. */
extern "C" void Retirement_PickPlayers(RetireSeason *season, s32 kind) {
    RetireRule *rule = &lbl_1_data_155720[kind];
    s32 reduced = Retirement_HasRoom(season);
    s32 cap = reduced ? 3 : 5; /* players retired per pass before it stops picking */
    s32 pass;
    for (pass = 0; pass < 2; pass++) {
        s32 count;
        s32 retired;
        s32 i;
        PlayerList_FillFromTeam(season->list, pass, rule->group, 1, 1, 1);
        PlayerList_FilterByAge(season->list, rule->minAge, 60);
        count = ((RetirePlayerList *)season->list)->Count();
        if (count == 0) {
            continue;
        }
        PlayerList_SortByKey(season->list, rule->sortKey, 1);
        retired = 0;
        for (i = 0; i < count; i++) {
            u16 id;
            s32 bonus;
            s32 age;
            s32 team;
            if (PlayerRanking_GetScore(season->list, i) > rule->maxValue) {
                break;
            }
            id = PlayerRanking_GetPlayer(season->list, i);
            if (kind == 1) {
                if (Retirement_CanLosePitcher((u8 *)season, (void *)id) == 0) {
                    continue;
                }
            } else {
                if (Retirement_CanLoseBatter((u8 *)season, (void *)id) == 0) {
                    continue;
                }
            }
            bonus = 0;
            if (reduced != 0) {
                bonus = -20;
            }
            age = ((RetirePlayerDb *)Season_GetMode())->Age(id);
            if (age >= 45) {
                bonus += (age - 45) * 10;
            }
            if ((u32)Random_GetBelow(100) >= (u32)(rule->roll1 + bonus)) {
                continue;
            }
            if (fn_1_62AB40(id) != 0 && (u32)Random_GetBelow(100) >= (u32)(rule->roll2 + bonus)) {
                continue;
            }
            retired++;
            List_AddPlayerId(season->retired, &id);
            team = (s32)Player_GetTeam((void *)id);
            season->teamCount[team]--;
            if (kind == 1) {
                season->pitcherCount[team]--;
            } else {
                season->batterCount[team]--;
            }
            if (retired > cap) {
                break;
            }
        }
    }
}
#pragma cplusplus reset

/* Tells if a team still has enough batters to let one retire. */
u32 Retirement_CanLoseBatter(u8 *arg0, void *arg1) {
    return *(s32 *)((u8 *)&((Retirement *)arg0)->unk15C + (s32)Player_GetTeam(arg1) * 4) > 9;
}

/* Tells if a team still has enough pitchers to let one retire. */
u32 Retirement_CanLosePitcher(u8 *arg0, void *arg1) {
    return *(s32 *)((u8 *)&((Retirement *)arg0)->unk1DC + (s32)Player_GetTeam(arg1) * 4) > 1;
}

#pragma cplusplus on
void *lbl_1_data_155678[3] = { 0, (void *)0xffffffff, (void *)fn_1_621630 };

void *lbl_1_data_155684[3] = { 0, (void *)0xffffffff, (void *)Retirement_PickBatters };

void *lbl_1_data_155690[3] = { 0, (void *)0xffffffff, (void *)Retirement_PickPitchers };

void *lbl_1_data_15569C[3] = { 0, (void *)0xffffffff, (void *)Retirement_StepAnnounce };

void *lbl_1_data_1556A8[3] = { 0, (void *)0xffffffff, (void *)Retirement_RemoveNext };

void *lbl_1_data_1556B4[3] = { 0, (void *)0xffffffff, (void *)Retirement_RemoveNext };

void *lbl_1_data_1556C0[3] = { 0, (void *)0xffffffff, (void *)Retirement_StepFixRosters };

void *lbl_1_data_1556CC[3] = { 0, (void *)0xffffffff, (void *)fn_1_621630 };
extern "C" RetireRule lbl_1_data_155720[2];

s32 gRetirementTask[2];
#pragma cplusplus reset

void *lbl_1_data_1556D8[10] = {
    0, 0, (void *)Retirement_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)Retirement_Update, (void
    *)fn_1_621628, (void *)fn_1_62162C, (void *)Retirement_StepStart, 0
};

void *lbl_1_data_155700[8] = {
    0, 0, (void *)Retirement_DestroyList, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0, (void
    *)UpdateTask_End_4B1C, (void *)Retirement_FillCandidates
};

RetireRule lbl_1_data_155720[2] = { { 1, 35, 31, 200, 80, 30 }, { 2, 38, 32, 200, 80, 30 } };

void *lbl_1_data_155750[8] = {
    0, 0, (void *)Retirement_DestroyCounts, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0, (void
    *)UpdateTask_End_4B1C, (void *)Retirement_CountTeams
};
#pragma dont_inline reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma inline_depth(smart)
