/* Player, SeasonStats and SeasonFeats. Code from 0x5A3FF4 to 0x5A6148 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/season/player_pool_data.h"
#include "game/league/season_feats_data.h"
#include "game/league/feat_entry_data.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "game/edit/id_list_data.h"
#include "game/roster/player_stats.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/types.h"
#include "game/match/hud/milestone_panel.h"
#include "game/match/hud/pause_stats.h"
#include "game/edit/form_menu.h"
#include "game/league/league_schedule.h"
#include "game/league/league_team_entry_menu.h"
#include "game/season/menu/player_search_results_menu.h"
#include "game/season/player_search.h"
#include "game/league/league_options_menu.h"
#include "game/season/season_dates.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/sound/commentary.h"
#include "game/roster/player_code.h"
#include "game/roster/player_ranking.h"
void *AwardEntry_CopyExtendedEntry_5A5700(u8 *dst, u8 *src);
int PlayerPool_GetCount(u8 *arg0);
void *IdList_Get_5A56B0(void *arg0, int arg1);
extern void* gEarnedPoints[];
extern u8 *gMatch;
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern int Match_IsSeasonMode(void);
extern int Match_IsLeagueMode(void);
extern int Match_IsLifeMode(void);
extern void SeasonFeats_UpdateLeagueLeaders(s32);
extern void SeasonFeats_StoreTeamMatch(void *, void *);
void SeasonFeats_UpdateLeaders(void);

s16 PlayerRanking_GetPlayer(void *, s32);
#pragma cplusplus on
extern "C" void PlayerTable_GetById(u16);
#define T partPoints5A1718

#undef T
#pragma cplusplus reset

void *memset(void *, int, unsigned long);

void EarnedPoints_Clear(void) {
    gEarnedPoints[0] = 0;
}

void* EarnedPoints_Get(void);

void* EarnedPoints_Get(void) { return gEarnedPoints[0]; }

void EarnedPoints_Add(s32 arg0) {
    u32 sum = (u32)gEarnedPoints[0] + arg0;
    gEarnedPoints[0] = (void *)(sum > 0xF41DC ? 0xF41DC : sum);
}

void SeasonFeats_StoreMatch(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        SeasonFeats_UpdateLeaders();
        SeasonFeats_StoreTeamMatch((u8 *)((MatchState *)gMatch)->teamData, (u8 *)&((MatchState *)gMatch)->teamData[1].team);
        SeasonFeats_StoreTeamMatch((u8 *)&((MatchState *)gMatch)->teamData[1].team, (u8 *)((MatchState *)gMatch)->teamData);
    }
}

void SeasonFeats_UpdateLeaders(void) {
    s32 i;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        for (i = 0; i < 2; i++) {
            SeasonFeats_UpdateLeagueLeaders(i);
        }
    } else if (Match_IsLeagueMode() != 0) {
        SeasonFeats_UpdateLeagueLeaders(2);
    }
}

void SeasonFeats_FindBatterLeaders(s32, void *, u8 *);
u8 *StreakLeaders_GetEntry(u8 *arg0, s32 arg1);
void SeasonFeats_FindPitcherLeaders(s32, void *, u8 *);

#pragma dont_inline on
void SeasonFeats_UpdateLeagueLeaders(s32 arg0) {
    if ((u32)arg0 <= 1 || arg0 == 2) {
        u8 obj[0x1AD8];
        s32 j;
        s32 i;
        PlayerRanking_Create(obj);
        for (i = 0; i < 3; i++) {
            u8 list[0x7C];
            SeasonFeats_ClearBatterLeaderRow(arg0, i);
            if (arg0 == 2) {
                PlayerRanking_FillFromLeagueModeTeams(obj);
            } else {
                PlayerRanking_FillFromLeague(obj, arg0);
            }
            FeatLeaderRow_Init(list);
            SeasonFeats_FindBatterLeaders(i, obj, list);
            for (j = 0; j < 3; j++) {
                SeasonFeats_SetBatterLeader(arg0, i, j, StreakLeaders_GetEntry(list, j));
            }
            SeasonFeats_SetBatterLeaderCount(arg0, i, list[0x78]);
        }
        for (j = 0; j < 2; j++) {
            u8 list[0x7C];
            SeasonFeats_ClearPitcherLeaderRow(arg0, j);
            if (arg0 == 2) {
                PlayerRanking_FillFromLeagueModeTeams(obj);
            } else {
                PlayerRanking_FillFromLeague(obj, arg0);
            }
            FeatLeaderRow_Init(list);
            SeasonFeats_FindPitcherLeaders(j, obj, list);
            for (i = 0; i < 3; i++) {
                SeasonFeats_SetPitcherLeader(arg0, j, i, StreakLeaders_GetEntry(list, i));
            }
            SeasonFeats_SetPitcherLeaderCount(arg0, j, list[0x78]);
        }
        PlayerRanking_Destroy(obj, -1);
    }
}
#pragma dont_inline reset

u8 *StreakLeaders_GetEntry(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0x28;
}

#pragma cplusplus on
struct VObj5A4608 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual u32 vf24(u16);
};

struct Entry5A4608 {
    u8 unk0[0x18];
    u32 unk18;
    u16 unk1C;
    u16 unk1E;
    u32 unk20;
    u16 unk24;
    u16 unk26;
};
extern "C" void *memset(void *, int, unsigned long);
extern "C" VObj5A4608 *Season_GetMode(void);
extern "C" void SeasonPlayerRecord_LoadIdentity(void *, u16);
extern "C" u32 Player_GetSeasonHitlessRun(u16);
extern "C" unsigned int Player_GetSeasonLongestHittingStreak(void);
extern "C" unsigned int Player_GetSeasonOnBaseStreak(void);
extern "C" unsigned int Player_GetSeasonLongestOnBaseStreak(void);
extern "C" unsigned int Player_GetSeasonLongestHitlessRun(void);
extern "C" void *StreakLeader_Copy(u8 *, u8 *);
extern "C" unsigned int Player_GetSeasonOutRun(void);
extern "C" unsigned int Player_GetSeasonLongestOutRun(void);
extern "C" void Player_GetSeasonSaveStreak(void);
extern "C" void Player_GetSeasonLongestSaveStreak(void);

#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void SeasonFeats_FindBatterLeaders(s32 arg0, void *arg1, u8 *arg2) {
    s32 stat;
    u32 bestVal;
    u32 total;
    u32 i;
    u32 a;
    u32 b;
    s32 count;

    memset(arg2, 0, 0x7C);
    switch (arg0) {
        case 0:
            stat = 0x1D;
            break;
        case 1:
            stat = 0x1E;
            break;
        case 2:
            stat = 0x1F;
            break;
        default:
            return;
    }

    PlayerRanking_SortByStat(arg1, stat, 0, 0);
    total = PlayerRanking_GetRankedCount(arg1);
    bestVal = PlayerRanking_GetScore(arg1, 0);
    if ((arg0 == 0 || arg0 == 1) && bestVal < 2) {
        return;
    }

    count = 0;
    for (i = 0; i < total; i++) {
        if (bestVal > PlayerRanking_GetScore(arg1, i)) {
            break;
        }
        count++;
    }

    for (i = 0; i < 3 && i < (u32)count; i++) {
        Entry5A4608 entry;
        s16 id;
        u32 val;
        FeatLeader_Init(&entry);
        id = PlayerRanking_GetPlayer(arg1, i);
        PlayerTable_GetById(id);
        switch (arg0) {
            case 0:
                a = Player_GetSeasonHittingStreak(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestHittingStreak)(id);
                break;
            case 1:
                a = ((u32 (*)(u16))Player_GetSeasonOnBaseStreak)(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestOnBaseStreak)(id);
                break;
            case 2:
                a = Player_GetSeasonHitlessRun(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestHitlessRun)(id);
                break;
        }
        val = 2;
        if (a == b) {
            val = 1;
        }
        entry.unk20 = val;
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            entry.unk18 = Season_GetMode()->vf24(id);
        } else if (Match_IsLeagueMode() != 0) {
            u32 tmpC;
            u32 tmp8;
            League_FindPlayerTeam(id, &tmpC, &tmp8);
            entry.unk18 = tmpC;
        }
        SeasonPlayerRecord_LoadIdentity(&entry, id);
        entry.unk1C = (u16)bestVal;
        entry.unk24 = id;
        StreakLeader_Copy(StreakLeaders_GetEntry(arg2, i), (u8 *)&entry);
    }

    if (count < 0) {
        count = 0xFF;
    }
    arg2[0x78] = (count > 0xFF) ? 0xFF : count;
}
#pragma cplusplus reset

unsigned int SeasonStats_GetLongestHittingStreak(unsigned int* arg0);
unsigned int SeasonStats_GetOnBaseStreak(unsigned int* arg0);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

unsigned int Player_GetSeasonLongestHittingStreak(void) { return SeasonStats_GetLongestHittingStreak((unsigned int*)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting); }

unsigned int SeasonStats_GetLongestHittingStreak(unsigned int* arg0) { return ((SeasonBatting *)arg0)->longestHittingStreak; }

unsigned int Player_GetSeasonOnBaseStreak(void) { return SeasonStats_GetOnBaseStreak((unsigned int*)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting); }

unsigned int SeasonStats_GetOnBaseStreak(unsigned int* arg0) { return ((SeasonBatting *)arg0)->onBaseStreak; }

unsigned int SeasonStats_GetLongestOnBaseStreak(unsigned int* arg0);
unsigned int SeasonStats_GetLongestHitlessRun(unsigned int* arg0);

unsigned int Player_GetSeasonLongestOnBaseStreak(void) { return SeasonStats_GetLongestOnBaseStreak((unsigned int*)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting); }

unsigned int SeasonStats_GetLongestOnBaseStreak(unsigned int* arg0) { return ((SeasonBatting *)arg0)->longestOnBaseStreak; }

unsigned int Player_GetSeasonLongestHitlessRun(void) { return SeasonStats_GetLongestHitlessRun((unsigned int*)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting); }

unsigned int SeasonStats_GetLongestHitlessRun(unsigned int* arg0) { return ((SeasonBatting *)arg0)->longestHitlessRun; }

typedef struct StreakLeader {
    /* 0000 */ u8 pad0[0x20];
    /* 0020 */ u32 unk20;
    /* 0024 */ u16 unk24;
} StreakLeader;
void *StreakLeader_Copy(u8 *arg0, u8 *arg1) {
    AwardEntry_CopyPlayerEntry(arg0, arg1);
    ((StreakLeader *)arg0)->unk20 = *(u32 *)(arg1 + 0x20);
    ((StreakLeader *)arg0)->unk24 = *(u16 *)(arg1 + 0x24);
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void SeasonFeats_FindPitcherLeaders(s32 arg0, void *arg1, u8 *arg2) {
    s32 stat;
    u32 bestVal;
    u32 total;
    u32 i;
    u32 a;
    u32 b;
    s32 count;

    memset(arg2, 0, 0x7C);
    switch (arg0) {
        case 0:
            stat = 0x44;
            break;
        case 1:
            stat = 0x45;
            break;
        default:
            return;
    }

    PlayerRanking_SortByStat(arg1, stat, 0, 0);
    total = PlayerRanking_GetRankedCount(arg1);
    bestVal = PlayerRanking_GetScore(arg1, 0);
    if (arg0 == 1 && bestVal < 2) {
        return;
    }

    count = 0;
    for (i = 0; i < total; i++) {
        if (bestVal > PlayerRanking_GetScore(arg1, i)) {
            break;
        }
        count++;
    }

    for (i = 0; i < 3 && i < (u32)count; i++) {
        Entry5A4608 entry;
        s16 id;
        u32 val;
        FeatLeader_Init(&entry);
        id = PlayerRanking_GetPlayer(arg1, i);
        PlayerTable_GetById(id);
        switch (arg0) {
            case 0:
                a = ((u32 (*)(u16))Player_GetSeasonOutRun)(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestOutRun)(id);
                break;
            case 1:
                a = ((u32 (*)(u16))Player_GetSeasonSaveStreak)(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestSaveStreak)(id);
                break;
        }
        val = 2;
        if (a == b) {
            val = 1;
        }
        entry.unk20 = val;
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            entry.unk18 = Season_GetMode()->vf24(id);
        } else if (Match_IsLeagueMode() != 0) {
            u32 tmpC;
            u32 tmp8;
            League_FindPlayerTeam(id, &tmpC, &tmp8);
            entry.unk18 = tmpC;
        }
        SeasonPlayerRecord_LoadIdentity(&entry, id);
        entry.unk1C = (u16)bestVal;
        entry.unk24 = id;
        StreakLeader_Copy(StreakLeaders_GetEntry(arg2, i), (u8 *)&entry);
    }

    if (count < 0) {
        count = 0xFF;
    }
    arg2[0x78] = (count > 0xFF) ? 0xFF : count;
}
#pragma cplusplus reset

unsigned int SeasonPitching_GetOutRun(unsigned int* arg0);
unsigned int SeasonPitching_GetLongestOutRun(unsigned int* arg0);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

unsigned int Player_GetSeasonOutRun(void) { return SeasonPitching_GetOutRun(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetOutRun(unsigned int* arg0) { return ((SeasonPitching *)arg0)->outRun; }

unsigned int Player_GetSeasonLongestOutRun(void) { return SeasonPitching_GetLongestOutRun(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetLongestOutRun(unsigned int* arg0) { return ((SeasonPitching *)arg0)->longestOutRun; }

extern u32 SeasonPitching_GetSaveStreak(void*);

void Player_GetSeasonSaveStreak(void) { SeasonPitching_GetSaveStreak(Player_GetSeasonStatsById()); }

u32 SeasonPitching_GetSaveStreak(void *arg0) {
    return ((SeasonPitching *)arg0)->saveStreak;
}

extern u32 SeasonPitching_GetLongestSaveStreak(void*);

void Player_GetSeasonLongestSaveStreak(void) { SeasonPitching_GetLongestSaveStreak(Player_GetSeasonStatsById()); }

u32 SeasonPitching_GetLongestSaveStreak(void *arg0) {
    return ((SeasonPitching *)arg0)->longestSaveStreak;
}

extern u8 MatchTeam_GetSeasonTeam(u8 *);
extern void *fn_1_7132E8(void);
extern void SeasonFeats_CheckTeam(char *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
extern void PlayerPool_Clear(u8 *arg0);
typedef struct { u8 b[0xB8]; } Lbl1EC50;
extern Lbl1EC50 gPlayerPool;

#pragma opt_lifetimes off
void SeasonFeats_StoreTeamMatch(void *a0, void *a1) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        void *v;
        MatchTeam_GetSeasonTeam(a0);
        v = fn_1_7132E8();
        PlayerPool_SetLeague(&gPlayerPool, v);
        SeasonFeats_CheckTeam(a0, v, MatchTeam_GetSeasonTeam(a0), MatchTeam_GetSeasonTeam(a1), ((MatchTeam *)a1)->unk886);
    } else if (Match_IsLeagueMode() != 0) {
        PlayerPool_SetAll(&gPlayerPool);
        SeasonFeats_CheckTeam(a0, (void *)2, ((MatchTeam *)a0)->seasonTeam, ((MatchTeam *)a1)->seasonTeam, ((MatchTeam *)a1)->unk886);
    }
    PlayerPool_Clear((u8 *)&gPlayerPool);
}

void PlayerPool_Clear(u8 *arg0)
{
    fn_1_86644(((PlayerPool *)arg0)->obj18);
}

extern int Player_IsUsed(void *);
typedef struct { u16 id; u8 pad[0x12]; u8 *batting; u8 *pitching; u8 pad2[0x10]; } Player5A4AAC;
typedef struct { u8 pad[0xf8]; Player5A4AAC players[40]; } Team5A4AAC;
extern void SeasonFeats_CheckBattingFeat(void *, s32, const Team5A4AAC *, u8, s32, s32);
extern void SeasonFeats_CheckPitchingFeat(void *, s32, const Team5A4AAC *, u8, s32, s32, s32);

#pragma use_lmw_stmw on
void SeasonFeats_CheckTeam(char *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    char *p;
    s32 i;
    u32 j;
    s32 k;
    u32 l;
    for (i = 0; i < 0x16; i++) {
        p = arg0;
        for (j = 0; j < 0x28; j++) {
            if (Player_IsUsed(*(void **)(p + 0x104)) != 0) {
                SeasonFeats_CheckBattingFeat(arg1, i, (const Team5A4AAC *)arg0, (u8)j, arg2, arg3);
            }
            p += 0x2c;
        }
    }
    for (k = 0; k < 0xe; k++) {
        p = arg0;
        for (l = 0; l < 0x28; l++) {
            if (Player_IsUsed(*(void **)(p + 0x104)) != 0) {
                SeasonFeats_CheckPitchingFeat(arg1, k, (const Team5A4AAC *)arg0, (u8)l, arg2, arg3, arg4);
            }
            p += 0x2c;
        }
    }
}
void Player_AddSeasonWinningHits(void *arg0, int arg1);
void Player_AddSeasonHomeRunsInARow(void *arg0, int arg1);
void Player_SetLastMatchHits(void *arg0, int arg1);
void Player_SetLastMatchHomeRuns(void *arg0, int arg1);
void Player_SetLastMatchRunsBattedIn(void *arg0, int arg1);
void Player_SetLastMatchTotalBases(void *arg0, int arg1);
void Player_SetLastMatchSteals(void *arg0, int arg1);
void Player_SetLastMatchStrikeouts(void *arg0, int arg1);
void Player_SetLastMatchDoublePlays(void *arg0, int arg1);
unsigned int Player_SetLastMatchErrors(void *arg0, int arg1);
int SeasonFeats_HitTwoHomersInInning(void *arg0, u32 arg1);
void Player_HasBattingFeat(void *arg0, int arg1);
void Player_SetBattingFeat(void *arg0, s32 arg1, s32 arg2);
s32 SeasonFeats_FindBattingFeat(void *arg0, s32 arg1, u32 arg2);
void FeatEntry_Set(u8 *arg0, u16 *arg1, u16 arg2, u32 arg3, u32 arg4);
void *FeatEntry_Copy(u8 *arg0, u8 *arg1);
u16 PlayerPool_GetPlayer(u8 *arg0, int arg1);
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F5A4AAC;

void SeasonFeats_CheckBattingFeat(void *p, s32 kind, const Team5A4AAC *team, u8 idx, s32 a, s32 b) {
    u8 t1[0x2c];
    u8 t2[0x2c];
    u8 t3[0x2c];
    u8 t4[0x2c];
    u8 t5[0x2c];
    u8 t6[0x2c];
    u8 t7[0x2c];
    u16 id;
    const Player5A4AAC *item;
    u8 val;
    u8 *info;

    item = &team->players[idx];
    id = item->id;
    if (id == 0) return;
    info = item->batting;
    if (info == 0) return;
    val = 0;
    switch ((u32)kind) {
    case 0:
        if ((u8)(info[7] - (info[8] + info[9] + info[0xa])) != 0 && info[8] != 0 && info[9] != 0 && info[0xa] != 0) val = 1;
        else val = 0;
        break;
    case 1:
        {
            u8 streak = info[0x3f];
            if (streak < 2) {
                val = 0;
            } else {
                val = streak;
            }
        }
        Player_AddSeasonHomeRunsInARow((void *)id, val);
        break;
    case 2:
        val = ((F5A4AAC *)(info + 0x33))->b1 != 0;
        Player_AddSeasonWinningHits((void *)id, val);
        break;
    case 3:
        val = ((F5A4AAC *)(info + 0x33))->b2 != 0;
        break;
    case 4:
        val = info[0x2f];
        break;
    case 5:
        {
            s32 n = 0;
            n += info[0x34] & 0x80;
            n += info[0x34] & 0x10;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 6:
        {
            s32 n = 0;
            n += info[0x34] & 0x4;
            n += info[0x34] & 0x8;
            n += info[0x34] & 0x10;
            n += info[0x34] & 0x20;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 7:
        {
            s32 n = 0;
            n += info[0x34] & 0x8;
            n += info[0x34] & 0x10;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 8:
        {
            s32 n = 0;
            n += info[0x34] & 0x10;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 9:
        {
            s32 n = 0;
            n += info[0x34] & 0x20;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 10:
        val = ((F5A4AAC *)(info + 0x34))->b1;
        break;
    case 11:
        val = ((F5A4AAC *)(info + 0x33))->b0 != 0;
        break;
    case 12:
        val = 0;
        if ((info[0x34] & 1) != 0 && (info[0x34] & 2) != 0) val = 1;
        break;
    case 13:
        val = (u8)SeasonFeats_HitTwoHomersInInning((void *)team, idx);
        break;
    case 14:
        val = info[7];
        Player_SetLastMatchHits((void *)id, val);
        break;
    case 15:
        val = info[0xa];
        Player_SetLastMatchHomeRuns((void *)id, val);
        break;
    case 16:
        val = info[0xb];
        Player_SetLastMatchRunsBattedIn((void *)id, val);
        break;
    case 17: {
        s32 x = info[7] + info[8] + info[9] * 2 + info[0xa] * 3;
        val = (u8)(x > 0xff ? 0xff : x);
        Player_SetLastMatchTotalBases((void *)id, val);
        break;
    }
    case 18:
        val = info[0x16];
        Player_SetLastMatchSteals((void *)id, val);
        break;
    case 19:
        val = info[0x11];
        Player_SetLastMatchStrikeouts((void *)id, val);
        break;
    case 20:
        val = info[0x12];
        Player_SetLastMatchDoublePlays((void *)id, val);
        break;
    case 21:
        val = info[0x1a];
        Player_SetLastMatchErrors((void *)id, val);
        break;
    }
    if (val == 0) return;
    switch (kind) {
    case 0: case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
        if (val != 0) {
            s32 n;
            n = SeasonFeats_FindBattingFeat(p, kind, id);
            if (n >= 0) {
                FeatEntry_Init(t1);
                FeatEntry_Set((u8 *)t1, (u16 *)item, val, a, b);
                SeasonFeats_SetBattingFeat(p, kind, n, t1);
            } else {
                for (n = 2; n > 0; n--) {
                    FeatEntry_Copy(t2, (u8 *)SeasonFeats_GetBattingFeat(p, kind, n - 1));
                    SeasonFeats_SetBattingFeat(p, kind, n, t2);
                }
                FeatEntry_Init(t3);
                FeatEntry_Set((u8 *)t3, (u16 *)item, val, a, b);
                SeasonFeats_SetBattingFeat(p, kind, 0, t3);
                if (((s32 (*)(s32, s32))Player_HasBattingFeat)(id, kind) == 0) {
                    SeasonFeats_AddBattingFeatCount(p, kind);
                    Player_SetBattingFeat((void *)id, kind, 1);
                }
            }
        }
        break;
    case 1: case 4: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: {
        u16 *h = (u16 *)((u8 *)SeasonFeats_GetBattingFeat(p, kind, 0) + 0x1c);
        if (val > *h) {
            s32 n;
            s32 i;
            n = PlayerPool_GetCount((u8 *)&gPlayerPool);
            for (i = 0; i < n; i++) Player_SetBattingFeat((void *)PlayerPool_GetPlayer((u8 *)&gPlayerPool, i), kind, 0);
            SeasonFeats_ClearBattingFeatRow(p, kind);
            FeatEntry_Init(t4);
            FeatEntry_Set((u8 *)t4, (u16 *)item, val, a, b);
            SeasonFeats_SetBattingFeat(p, kind, 0, t4);
            SeasonFeats_SetBattingFeatCount(p, kind, 1);
            Player_SetBattingFeat((void *)id, kind, 1);
        } else if (val == *h) {
            s32 n;
            n = SeasonFeats_FindBattingFeat(p, kind, id);
            if (n >= 0) {
                FeatEntry_Init(t5);
                FeatEntry_Set((u8 *)t5, (u16 *)item, val, a, b);
                SeasonFeats_SetBattingFeat(p, kind, n, t5);
            } else {
                for (n = 2; n > 0; n--) {
                    FeatEntry_Copy(t6, (u8 *)SeasonFeats_GetBattingFeat(p, kind, n - 1));
                    SeasonFeats_SetBattingFeat(p, kind, n, t6);
                }
                FeatEntry_Init(t7);
                FeatEntry_Set((u8 *)t7, (u16 *)item, val, a, b);
                SeasonFeats_SetBattingFeat(p, kind, 0, t7);
                if (((s32 (*)(s32, s32))Player_HasBattingFeat)(id, kind) == 0) {
                    SeasonFeats_AddBattingFeatCount(p, kind);
                    Player_SetBattingFeat((void *)id, kind, 1);
                }
            }
        }
        break;
    }
    }
}

void SeasonStats_AddHomeRunsInARow(unsigned int *arg0, int arg1);
void SeasonStats_AddWinningHits(unsigned int *arg0, int arg1);
#pragma use_lmw_stmw reset

void Player_AddSeasonHomeRunsInARow(void *arg0, int arg1) { SeasonStats_AddHomeRunsInARow((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

void SeasonStats_AddHomeRunsInARow(unsigned int *arg0, int arg1) { SeasonBatting *p = (SeasonBatting *)arg0; p->homeRunsInARow = Math_LimitTop(p->homeRunsInARow + arg1, 99); }

void Player_AddSeasonWinningHits(void *arg0, int arg1) { SeasonStats_AddWinningHits((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

void SeasonStats_AddWinningHits(unsigned int *arg0, int arg1) { SeasonBatting *p = (SeasonBatting *)arg0; p->winningHits = Math_LimitTop(p->winningHits + arg1, 99); }

void SeasonStats_SetLastMatchHits(unsigned int *arg0, int arg1);
void SeasonStats_SetLastMatchHomeRuns(unsigned int *arg0, int arg1);

void Player_SetLastMatchHits(void *arg0, int arg1) { SeasonStats_SetLastMatchHits((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

void SeasonStats_SetLastMatchHits(unsigned int *arg0, int arg1) { SeasonBatting *p = (SeasonBatting *)arg0; p->lastMatchHits = Math_LimitTop(arg1, 999); }

void Player_SetLastMatchHomeRuns(void *arg0, int arg1) { SeasonStats_SetLastMatchHomeRuns((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

void SeasonStats_SetLastMatchHomeRuns(unsigned int *arg0, int arg1) { SeasonBatting *p = (SeasonBatting *)arg0; p->lastMatchHomeRuns = Math_LimitTop(arg1, 999); }

void SeasonStats_SetLastMatchRunsBattedIn(unsigned int *arg0, int arg1);
void SeasonStats_SetLastMatchTotalBases(unsigned int *arg0, int arg1);

void Player_SetLastMatchRunsBattedIn(void *arg0, int arg1) { SeasonStats_SetLastMatchRunsBattedIn((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

void SeasonStats_SetLastMatchRunsBattedIn(unsigned int *arg0, int arg1) { SeasonBatting *p = (SeasonBatting *)arg0; p->lastMatchRunsBattedIn = Math_LimitTop(arg1, 999); }

void Player_SetLastMatchTotalBases(void *arg0, int arg1) { SeasonStats_SetLastMatchTotalBases((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

void SeasonStats_SetLastMatchTotalBases(unsigned int *arg0, int arg1) { SeasonBatting *p = (SeasonBatting *)arg0; p->lastMatchTotalBases = Math_LimitTop(arg1, 999); }

void SeasonStats_SetLastMatchSteals(unsigned int *arg0, int arg1);
void SeasonStats_SetLastMatchStrikeouts(unsigned int *arg0, int arg1);

void Player_SetLastMatchSteals(void *arg0, int arg1) { SeasonStats_SetLastMatchSteals((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

void SeasonStats_SetLastMatchSteals(unsigned int *arg0, int arg1) { SeasonBatting *p = (SeasonBatting *)arg0; p->lastMatchSteals = Math_LimitTop(arg1, 999); }

void Player_SetLastMatchStrikeouts(void *arg0, int arg1) { SeasonStats_SetLastMatchStrikeouts((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

void SeasonStats_SetLastMatchStrikeouts(unsigned int *arg0, int arg1) { SeasonBatting *p = (SeasonBatting *)arg0; p->lastMatchStrikeouts = Math_LimitTop(arg1, 999); }

void SeasonStats_SetLastMatchDoublePlays(unsigned int *arg0, int arg1);

void Player_SetLastMatchDoublePlays(void *arg0, int arg1) { SeasonStats_SetLastMatchDoublePlays((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

void SeasonStats_SetLastMatchDoublePlays(unsigned int *arg0, int arg1) { SeasonBatting *p = (SeasonBatting *)arg0; p->lastMatchDoublePlays = Math_LimitTop(arg1, 999); }

unsigned int Player_SetLastMatchErrors(void *arg0, int arg1) {
    unsigned int SeasonFielding_SetLastMatchErrors(unsigned int* arg0, int arg1);
    return SeasonFielding_SetLastMatchErrors((unsigned int*)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->fielding, arg1);
}

unsigned int SeasonFielding_SetLastMatchErrors(unsigned int *arg0, int arg1) { SeasonFielding *p = (SeasonFielding *)arg0; p->lastMatchErrors = Math_LimitTop(arg1, 999); }

int SeasonStats_HasBattingFeat(unsigned int *arg0, int arg1);

void Player_HasBattingFeat(void *arg0, int arg1) { SeasonStats_HasBattingFeat((unsigned int *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1); }

int SeasonStats_HasBattingFeat(unsigned int *arg0, int arg1) {
    return (*(u32 *)((u8 *)arg0 + 0x40) & (1 << arg1)) != 0;
}

void SeasonStats_SetBattingFeat(void *arg0, s32 arg1, s32 arg2);

void Player_SetBattingFeat(void *arg0, s32 arg1, s32 arg2) {
    SeasonStats_SetBattingFeat((u8 *)&((PlayerSeasonStats *)Player_GetSeasonStatsById())->batting, arg1, arg2);
}

void SeasonStats_SetBattingFeat(void *arg0, s32 arg1, s32 arg2) {
    u32 bit = 1 << arg1;
    u32 *p = (u32 *)((u8 *)arg0 + 0x40);
    *p = (*p & ~bit) | (bit & -(arg2 != 0));
}

int fn_1_873A4(void *arg0);

#pragma dont_inline on
int PlayerPool_GetCount(u8 *arg0)
{
    return fn_1_873A4(((PlayerPool *)arg0)->obj18);
}

u16 PlayerPool_GetPlayer(u8 *arg0, int arg1) {
    if (arg1 >= PlayerPool_GetCount(arg0)) {
        return 0;
    }
    return *(u16 *)IdList_Get_5A56B0(((PlayerPool *)arg0)->obj18, arg1);
}

void *IdList_Get_5A60C0(void *arg0, int arg1);

void *IdList_Get_5A56B0(void *arg0, int arg1) {
    return IdList_Get_5A60C0(arg0, arg1);
}

void *FeatEntry_Copy(u8 *arg0, u8 *arg1) {
    AwardEntry_CopyExtendedEntry_5A5700(arg0, arg1);
    ((FeatEntry *)arg0)->unk24 = *(u32 *)(arg1 + 0x24);
    ((FeatEntry *)arg0)->unk28 = arg1[0x28];
    return arg0;
}

void *AwardEntry_CopyExtendedEntry_5A5700(u8 *dst, u8 *src);

void *AwardEntry_CopyExtendedEntry_5A5700(u8 *dst, u8 *src) {
    SeasonAwardsMenu_CopyAwardDisplayRecord(dst, src);
    dst[0x20] = src[0x20];
    dst[0x21] = src[0x21];
    dst[0x22] = src[0x22];
    return dst;
}
void Player_HasPitchingFeat(s32 arg0, s32 arg1);
void Player_SetPitchingFeat(void *arg0, s32 arg1, s32 arg2);
s32 SeasonFeats_FindPitchingFeat(void *arg0, s32 arg1, u32 arg2);
void FeatEntry_Set(u8 *arg0, u16 *arg1, u16 arg2, u32 arg3, u32 arg4);
void *FeatEntry_Copy(u8 *arg0, u8 *arg1);
u16 PlayerPool_GetPlayer(u8 *arg0, int arg1);
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F5A5754;

#pragma use_lmw_stmw on
void SeasonFeats_CheckPitchingFeat(void *p, s32 kind, const Team5A4AAC *team, u8 idx, s32 a, s32 b, s32 c) {
    u8 t1[0x2c];
    u8 t2[0x2c];
    u8 t3[0x2c];
    u8 t4[0x2c];
    u8 t5[0x2c];
    u8 t6[0x2c];
    u8 t7[0x2c];
    u16 id;
    const Player5A4AAC *item;
    u8 val;
    u8 *info;

    item = &team->players[idx];
    id = item->id;
    if (id == 0) return;
    info = item->pitching;
    if (info == 0) return;
    val = 0;
    switch ((u32)kind) {
    case 0:
        if (((F5A5754 *)(info + 1))->b4 && ((F5A5754 *)(info + 1))->b6 && info[0xb] == 0 && info[0xc] == 0 && c == 0) val = 1;
        break;
    case 1:
        if (((F5A5754 *)(info + 1))->b4 && ((F5A5754 *)(info + 1))->b6 && info[0xb] == 0 && info[0xc] == 0) val = 1;
        break;
    case 2: val = info[0x10]; break;
    case 3: {
        s32 mask = 0;
        s32 j;
        for (j = 0; j < *gMatch; j++) mask |= 1 << j;
        if (*(u32 *)(info + 0x2c) == (u32)(mask << 1)) val = 1;
        break;
    }
    case 4:
        {
            u8 streak = info[0x24];
            if (streak < 2) {
                val = 0;
                break;
            }
            val = streak;
        }
        break;
    case 5: if (((F5A5754 *)(info + 1))->b4 && *(u16 *)(info + 4) == 0) val = 1; break;
    case 6: if (((F5A5754 *)(info + 1))->b4 && *(u16 *)(info + 4) == 1u) val = 1; break;
    case 7: if (((F5A5754 *)(info + 2))->b0 && *(u16 *)(info + 4) == 0) val = 1; break;
    case 8: if (((F5A5754 *)(info + 2))->b0 && *(u16 *)(info + 4) == 1u) val = 1; break;
    case 9: if (((F5A5754 *)(info + 1))->b5 && *(u16 *)(info + 4) == 0) val = 1; break;
    case 10: if (((F5A5754 *)(info + 1))->b5 && *(u16 *)(info + 4) == 1u) val = 1; break;
    case 11: val = info[0x11]; break;
    case 12: val = info[0xb]; break;
    case 13: val = info[0x13]; break;
    }
    if (val == 0) return;
    switch (kind) {
    case 0: case 1: case 3: case 5: case 6: case 7: case 8: case 9: case 10:
        if (val != 0) {
            s32 n;
            n = SeasonFeats_FindPitchingFeat(p, kind, id);
            if (n >= 0) {
                FeatEntry_Init(t1);
                FeatEntry_Set((u8 *)t1, (u16 *)item, val, a, b);
                SeasonFeats_SetPitchingFeat(p, kind, n, t1);
            } else {
                for (n = 2; n > 0; n--) {
                    FeatEntry_Copy(t2, (u8 *)SeasonFeats_GetPitchingFeat(p, kind, n - 1));
                    SeasonFeats_SetPitchingFeat(p, kind, n, t2);
                }
                FeatEntry_Init(t3);
                FeatEntry_Set((u8 *)t3, (u16 *)item, val, a, b);
                SeasonFeats_SetPitchingFeat(p, kind, 0, t3);
                if (((s32 (*)(s32, s32))Player_HasPitchingFeat)(id, kind) == 0) {
                    SeasonFeats_AddPitchingFeatCount(p, kind);
                    Player_SetPitchingFeat((void *)id, kind, 1);
                }
            }
        }
        break;
    case 2: case 4: case 11: case 12: case 13: {
        u16 *h = (u16 *)((u8 *)SeasonFeats_GetPitchingFeat(p, kind, 0) + 0x1c);
        if (val > *h) {
            s32 n;
            s32 i;
            n = PlayerPool_GetCount((u8 *)&gPlayerPool);
            for (i = 0; i < n; i++) Player_SetPitchingFeat((void *)PlayerPool_GetPlayer((u8 *)&gPlayerPool, i), kind, 0);
            SeasonFeats_ClearPitchingFeatRow(p, kind);
            FeatEntry_Init(t4);
            FeatEntry_Set((u8 *)t4, (u16 *)item, val, a, b);
            SeasonFeats_SetPitchingFeat(p, kind, 0, t4);
            SeasonFeats_SetPitchingFeatCount(p, kind, 1);
            Player_SetPitchingFeat((void *)id, kind, 1);
        } else if (val == *h) {
            s32 n;
            n = SeasonFeats_FindPitchingFeat(p, kind, id);
            if (n >= 0) {
                FeatEntry_Init(t5);
                FeatEntry_Set((u8 *)t5, (u16 *)item, val, a, b);
                SeasonFeats_SetPitchingFeat(p, kind, n, t5);
            } else {
                for (n = 2; n > 0; n--) {
                    FeatEntry_Copy(t6, (u8 *)SeasonFeats_GetPitchingFeat(p, kind, n - 1));
                    SeasonFeats_SetPitchingFeat(p, kind, n, t6);
                }
                FeatEntry_Init(t7);
                FeatEntry_Set((u8 *)t7, (u16 *)item, val, a, b);
                SeasonFeats_SetPitchingFeat(p, kind, 0, t7);
                if (((s32 (*)(s32, s32))Player_HasPitchingFeat)(id, kind) == 0) {
                    SeasonFeats_AddPitchingFeatCount(p, kind);
                    Player_SetPitchingFeat((void *)id, kind, 1);
                }
            }
        }
        break;
    }
    }
}

extern s32 SeasonPitching_HasFeat(void*, s32);
void SeasonPitching_SetFeat(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void Player_HasPitchingFeat(s32 arg0, s32 arg1) {
    SeasonPitching_HasFeat(Player_GetSeasonStatsById(), arg1);
}

s32 SeasonPitching_HasFeat(void *arg0, s32 arg1) {
    return (*(u32 *)((u8 *)arg0 + 0x3c) & (1 << arg1)) != 0;
}

void Player_SetPitchingFeat(void *arg0, s32 arg1, s32 arg2) {
    SeasonPitching_SetFeat(Player_GetSeasonStatsById(), arg1, arg2);
}

void SeasonPitching_SetFeat(void *arg0, s32 arg1, s32 arg2) {
    u32 bit = 1 << arg1;
    u32 *p = (u32 *)((u8 *)arg0 + 0x3c);
    *p = (*p & ~bit) | (bit & -(arg2 != 0));
}

extern void *memset(void *, int, unsigned long);
extern void SeasonPlayerRecord_LoadIdentity(void *, u16);

#pragma use_lmw_stmw on
void FeatEntry_Set(u8 *arg0, u16 *arg1, u16 arg2, u32 arg3, u32 arg4) {
    u16 id;
    memset(arg0, 0, 0x2C);
    id = *arg1;
    if (id != 0) {
        ((FeatEntry *)arg0)->unk28 = 1;
        SeasonPlayerRecord_LoadIdentity(arg0, id);
        ((FeatEntry *)arg0)->unk1C = arg2;
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            ((FeatEntry *)arg0)->unk1E = id;
            ((FeatEntry *)arg0)->unk18 = arg3;
            ((FeatEntry *)arg0)->unk24 = arg4;
            ((FeatEntry *)arg0)->unk21 = Season_GetMonth(Season_GetCalendar());
            ((FeatEntry *)arg0)->unk22 = Season_GetDayOfMonth(Season_GetCalendar());
        } else if (Match_IsLeagueMode() != 0) {
            ((FeatEntry *)arg0)->unk1E = id;
            ((FeatEntry *)arg0)->unk18 = arg3;
            ((FeatEntry *)arg0)->unk24 = arg4;
            ((FeatEntry *)arg0)->unk22 = League_GetDay();
        }
    }
}
void SeasonPitching_SetFeat(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset

s32 SeasonFeats_FindBattingFeat(void *arg0, s32 arg1, u32 arg2) {
    s32 i;
    for (i = 0; i < 3; i++) {
        u8 *p = SeasonFeats_GetBattingFeat(arg0, arg1, i);
        if (p[0x28] != 0 && *(u16 *)(p + 0x1e) == arg2) {
            return i;
        }
    }
    return -1;
}

s32 SeasonFeats_FindPitchingFeat(void *arg0, s32 arg1, u32 arg2) {
    s32 i;
    for (i = 0; i < 3; i++) {
        u8 *p = SeasonFeats_GetPitchingFeat(arg0, arg1, i);
        if (p[0x28] != 0 && *(u16 *)(p + 0x1e) == arg2) {
            return i;
        }
    }
    return -1;
}

extern s32 Match_GetHitBases(s32);

#pragma use_lmw_stmw on
int SeasonFeats_HitTwoHomersInInning(void *arg0, u32 arg1) {
    int flag;
    u8 *info;
    int prev;
    int count;
    int i;
    flag = (s32)Match_GetSide(0) != (s32)arg0;
    info = *(u8 * *)(((SeasonFeats *)arg0)->obj10C + arg1 * 0x2c);
    prev = 0;
    count = 0;
    if (info[0xA] < 2) {
        return 0;
    }
    for (i = 0; i < 100; i++) {
        u8 *obj = Match_GetPlateAppearance(flag, i);
        if (obj == 0) {
            break;
        }
        if (obj[0] == arg1) {
            count++;
            if (Match_GetHitBases(obj[5]) == 3) {
                if (prev != obj[4]) {
                    prev = obj[4];
                } else {
                    return 1;
                }
            }
            if ((u16)count >= info[6]) {
                break;
            }
        }
    }
    return 0;
}
extern void *IdList_Get_5A60C4(void *arg0, int arg1);

void *IdList_Get_5A60C0(void *arg0, int arg1) {
    return IdList_Get_5A60C4(arg0, arg1);
}
#pragma opt_lifetimes reset

void *IdList_Get_5A60C4(void *arg0, int arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(IdList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (void *)(node + off * 2 + OFFSET_OF(ListBlock, items));
}

u8 lbl_1_bss_1EC3C;

void * gEarnedPoints[1];
#pragma use_lmw_stmw reset
