/* AllStar, AskingSalaryBase and AllStarPlayer. Code from 0x5C645C to 0x5C6C00 of ovl_main. */
#include "common.h"
#include "engine/gfx/random.h"
#include "game/life/life_trait_panel.h"
#include "game/roster/packed_player.h"
#include "game/season/player_generator.h"
#include "game/season/postseason_and_records.h"
#include "game/season/player_stat_records.h"
#include "game/season/schedule_maker.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
u16 AllStar_GetCandidateId(void *, s32, s32);
s32 AllStar_GetHostLeague(void *);
u16 AllStar_GetMvpId(void);
void *AllStar_GetPositionSlots(s32);
void AllStar_GetSides(void *, s32 *, s32 *);
void *AllStar_GetVoteCandidate(void);
void AllStar_InitHostTeams(void);
s32 AllStar_IsPlayerSelected(u16);
s32 AllStar_IsVoteWinner(u16);
void AskingSalaryBase_Close(void);
void AskingSalaryBase_Open(void);
s32 AskingSalary_CalcPerformanceRate(void *, void *);
#ifdef __cplusplus
}
#endif

typedef struct S32x20 { s32 v[20]; } S32x20;
extern const s32 gAllStarHostTeams[];

extern void Memory_Delete(void);
extern s32 PlayerTable_IsPitcher(void *);
typedef struct { u8 pad[0x1E]; u16 u1E, u20, u22; u8 pad24[3]; u8 flag27 : 1; u8 rest27 : 7; } Rec5C66C0;
extern void * const gAllStarVoteSlots[];
extern void *AllStar_GetCandidate(void);
extern void *Player_GetTeam(void);
extern void *Team_GetLeague(void);
extern void AllStarPlayer_SetFigures(void *, s32, void *);
extern void AllStar_SetVotes(void *, s32);
extern void AllStar_StoreCandidate(void *, s32, void *, void *);
extern const unsigned char gAllStarVotePositions[];
#pragma use_lmw_stmw on
extern s32 AllStar_CountPlayers(s32);
extern void *PlayerTable_GetById(void *);
extern void AllStar_AddPlayer(void *, void *);
void *AllStarPlayer_InitWithVotes(void *arg0, void *arg1);
s32 AllStar_PickRandomHost(s32 arg0);
void AllStar_SetHostTeam(u8, s32);
s32 AllStar_GetHostTeam(u8);
void AllStar_InitHostTeams(void) {
    S32x20 buf;
    s32 i;
    s32 prev;
    s32 v;
    buf = *(S32x20 *)((unsigned char *)gAllStarHostTeams);
    prev = 0x92;
    for (i = 0; i < 20; i++) {
        v = buf.v[i];
        if (v == 0x92) {
            v = AllStar_PickRandomHost(prev);
        }
        AllStar_SetHostTeam(i, v);
        prev = v;
    }
}

s32 AllStar_PickRandomHost(s32 arg0) {
    s32 r = Random_GetBelow(30) + 1;
    if (r == arg0) {
        r++;
        if (r > 30) {
            r = 1;
        }
    }
    return r;
}

s32 AllStar_PickStadium(void) {
    return Season_PickStadium(0x21);
}

#pragma dont_inline on
s32 AllStar_GetHostLeague(void *arg0) {
    return Season_GetClubLeague(AllStar_GetHostTeam((u8)arg0));
}
#pragma dont_inline reset

/* Tells which league is at home in the All-Star Game of a year. */
void AllStar_GetSides(void *arg0, s32 *arg1, s32 *arg2) {
    if (AllStar_GetHostLeague(arg0) == 0) {
        *arg1 = 0x21;
        *arg2 = 0x25;
    } else {
        *arg1 = 0x25;
        *arg2 = 0x21;
    }
}

void AllStar_CountLeaguePlayers(void *arg0) {
    AllStar_CountPlayers((s32)arg0);
}

void AllStar_AddPlayerEntry(void *arg0, void *arg1, void *arg2) {
    char buf[0x2C];
    if (PackedPlayer_IsUsed(PlayerTable_GetById(arg1)) != 0) {
        AllStarPlayer_InitWithVotes(buf, arg2);
        AllStarPlayer_SetFigures(arg1, 0, buf);
        AllStar_AddPlayer(&arg0, buf);
    }
}

typedef struct AllStarPlayer {
    /* 0000 */ u8 pad0[0x28];
    /* 0028 */ void *unk28;
} AllStarPlayer;
void *AllStarPlayer_InitWithVotes(void *arg0, void *arg1) {
    AwardEntry_Clear(arg0);
    ((AllStarPlayer *)arg0)->unk28 = arg1;
    return arg0;
}

extern u8 *AllStar_GetPlayerEntry(s32 *, s32);
#pragma dont_inline on
u16 AllStar_GetPlayerId(void *arg0, s32 arg1) {
    return *(u16 *)((char *)AllStar_GetPlayerEntry((s32 *)&arg0, arg1) + 0x1c);
}

extern void AwardEntry_SetPlayer(void *, void *);
void AllStarPlayer_SetFigures(void *arg0, s32 arg1, void *arg2) {
    Rec5C66C0 *r = (Rec5C66C0 *)arg2;
    r->flag27 = 0;
    AwardEntry_SetPlayer(arg2, arg0);
    if (PlayerTable_IsPitcher(arg0) != 0 && arg1 == 0) {
        r->flag27 = 1;
        r->u1E = StatKind_GetSeasonValue(0x23, arg0);
        r->u20 = StatKind_GetSeasonValue(0x21, arg0);
        r->u22 = StatKind_GetSeasonValue(0x28, arg0);
    } else {
        r->u1E = StatKind_GetSeasonValue(0xF, arg0);
        r->u20 = StatKind_GetSeasonValue(6, arg0);
        r->u22 = StatKind_GetSeasonValue(7, arg0);
    }
}

#pragma dont_inline reset

void AllStar_StoreVoteCandidate(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4) {
    char buf[0x28];
    if (arg2 != 0) {
        s32 flag;
        AllStarCandidate_Clear(buf);
        flag = 1;
        if (arg1 == 7) {
            flag = 0;
        }
        AllStarPlayer_SetFigures(arg2, flag, buf);
        *(void **)(buf + 0x28) = arg4;
        AllStar_SetVotes(arg2, (s32)arg4);
        AllStar_StoreCandidate(arg0, arg1, arg3, buf);
    }
}
void *AllStar_GetVoteCandidate(void) {
    return AllStar_GetCandidate();
}

#pragma dont_inline on
u16 AllStar_GetCandidateId(void *arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((char *)AllStar_GetVoteCandidate() + 0x1c);
}
#pragma dont_inline reset

u8 AllStar_GetVotedStarterPosition(u16 arg0) {
    void *p;
    s32 i;
    if (arg0 == 0) {
        return 0;
    }
    Player_GetTeam();
    p = Team_GetLeague();
    for (i = 0; i < 7; i++) {
        if (i != 5) {
            if (arg0 == AllStar_GetCandidateId(p, i, 1)) {
                return gAllStarVotePositions[i];
            }
        }
    }
    return 0;
}

s32 AllStar_IsVotedOutfielder(u16 arg0) {
    void *p;
    s32 i;
    if (arg0 == 0) {
        return 0;
    }
    Player_GetTeam();
    p = Team_GetLeague();
    for (i = 0; i < 3; i++) {
        if (arg0 == AllStar_GetCandidateId(p, 5, i + 1)) {
            return 1;
        }
    }
    return 0;
}

#pragma dont_inline reset
void *AllStar_GetPositionSlots(s32 arg0) {
    return gAllStarVoteSlots[arg0];
}

#pragma use_lmw_stmw off
#pragma dont_inline on
s32 AllStar_IsVoteWinner(u16 arg0) {
    void *p;
    s32 i;
    s32 j;
    if (arg0 == 0) {
        return 0;
    }
    Player_GetTeam();
    p = Team_GetLeague();
    for (i = 0; i < 8; i++) {
        for (j = 0; j < (s32)AllStar_GetPositionSlots(i); j++) {
            if (arg0 == AllStar_GetCandidateId(p, i, j + 1)) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
s32 AllStar_IsPlayerSelected(u16 arg0) {
    void *p;
    s32 i;
    Player_GetTeam();
    p = Team_GetLeague();
    if ((s32)p == 2) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (arg0 == AllStar_GetPlayerId(p, i)) {
            return 1;
        }
    }
    return 0;
}

extern u8 *AllStar_GetMvp(void);
extern void *PerformanceScore_Open(void);
extern void PerformanceScore_Close(void);
extern void *PerformanceScore_Get(void);
extern u32 PerformanceScore_CalcPitcher(void *, void *);
extern u32 PerformanceScore_CalcBatter(void *, void *);
extern u16 Contract_GetSalary(void *);
extern u8 gSalaryByPerformance[];
u16 AllStar_GetMvpId(void) {
    return *(u16 *)((char *)AllStar_GetMvp() + 0x1e);
}

void **AskingSalaryBase_Init(void **arg0) {
    extern void *lbl_1_data_150388[];
    *arg0 = ((unsigned char *)lbl_1_data_150388);
    return arg0;
}

int AskingSalaryBase_Destroy(void *arg0_, int arg1) {
    int arg0 = (int)arg0_;
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

void AskingSalaryBase_Open(void) {
    PerformanceScore_Open();
}

void AskingSalaryBase_Close(void) {
    PerformanceScore_Close();
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
s32 AskingSalary_CalcPerformanceRate(void *arg0, void *arg1) {
    u32 cnt;
    s32 val;
    u8 *p;
    s32 i;
    if (PlayerTable_IsPitcher(arg1) != 0) {
        cnt = PerformanceScore_CalcPitcher(PerformanceScore_Get(), arg1);
    } else {
        cnt = PerformanceScore_CalcBatter(PerformanceScore_Get(), arg1);
    }
    val = 20000;
    p = gSalaryByPerformance;
    for (i = 0; i < 9; i++) {
        if (cnt <= *(u32 *)(p + 4)) {
            val = SalaryCurve_CalcSalary(gSalaryByPerformance + i * 0x18, cnt);
            break;
        }
        p += 0x18;
    }
    return (val * 100) / Contract_GetSalary(arg1);
}

const s32 gAllStarHostTeams[20] = {
    3, 25, 146, 146, 146, 146, 146, 146, 146, 146, 146, 146, 146, 146, 146, 146, 146, 146, 146, 146
};
const unsigned char gAllStarVotePositions[8] = { 2, 3, 4, 5, 6, 0, 10, 0 };
void * const gAllStarVoteSlots[8] = {
    (void *)0x1, (void *)0x1, (void *)0x1, (void *)0x1, (void *)0x1, (void *)0x3, (void *)0x1, (void *)0x1
};
void *lbl_1_data_150388[4] = { 0, 0, (void *)AskingSalaryBase_Destroy, (void *)AskingSalaryBase_Open };
