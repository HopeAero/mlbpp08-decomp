/* CpuSub. Code from 0x239B10 to 0x23A6FC of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/cpu_sub.h"
#include "game/match/cpu_sub_fielders.h"
#include "game/match/cpu_sub_team.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/team_score_list.h"
#include "game/league/league_team_entry_menu.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

extern u32 Bases_GetMask(void);
/* How well each kind of pitcher (row) does each pitching job (column). */
extern const u8 lbl_1_rodata_1EFA0[8][8];
extern const u8 lbl_1_rodata_1EF90[];
extern u8 *gGameState;
extern u32 Traits_GetPitcherRole(void *);
extern s32 CpuSub_IsPitcherOverworked(void *);
extern MatchState *gMatch;



typedef s32 (*SubstituteCondition)(void);


extern Unk2375Outer *gAtBat;

#pragma auto_inline off

#pragma auto_inline reset

#pragma function_align 4
#pragma dont_inline on

#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4

#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma function_align reset

#pragma function_align 4

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4

#pragma auto_inline reset
#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline reset

#pragma push
s32 Match_GetBattingLead(void);

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma pop

/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern MatchState *gMatch;

extern s32 Match_GetBattingLead(void);

/* When the computer changes its pitcher. The limits work as in PinchHitRule; the last three are the least the
   pitcher must have done (0 = any). */
static const PitcherChangeRule pitcherChangeRules[130] = {
    { 0x1, 0, 5, 0, 0, 0, 0, 6, 0, 0, 0, 2 },
    { 0x1, 0, 5, 0, 0, 0, 8, 0, 0, 0, 0, 2 },
    { 0x1, 2, 5, 1, 106, 0, 6, 0, 0, 0, 0, 2 },
    { 0x1, 6, 6, 0, 96, 101, 3, 2, 0, 1, 0, 4 },
    { 0x1, 6, 6, 1, 97, 101, 5, 0, 0, 0, 0, 6 },
    { 0x1, 7, 8, 0, 96, 101, 2, 2, 0, 1, 0, 4 },
    { 0x1, 7, 8, 1, 97, 101, 4, 0, 0, 0, 0, 6 },
    { 0x1, 6, 8, 0, 97, 100, 0, 3, 0, 0, 0, 6 },
    { 0x1, 6, 8, 1, 0, 100, 4, 0, 0, 4, 0, 6 },
    { 0x1, 6, 8, 1, 103, 0, 4, 0, 0, 0, 0, 3 },
    { 0x1, 6, 8, 0, 102, 0, 0, 2, 0, 0, 0, 3 },
    { 0x1, 9, 0, 1, 96, 99, 3, 0, 0, 0, 0, 7 },
    { 0x1, 9, 0, 0, 0, 99, 0, 3, 0, 0, 0, 7 },
    { 0x1, 9, 0, 1, 0, 99, 4, 0, 0, 4, 0, 7 },
    { 0x1, 9, 0, 0, 102, 0, 1, 0, 0, 0, 0, 3 },
    { 0x1, 7, 0, 1, 108, 0, 1, 0, 0, 0, 0, 5 },
    { 0x4, 0, 5, 0, 0, 0, 0, 3, 0, 0, 0, 2 },
    { 0x4, 0, 5, 0, 0, 0, 5, 0, 0, 0, 0, 2 },
    { 0x4, 2, 5, 1, 103, 0, 3, 0, 0, 0, 0, 2 },
    { 0x4, 6, 8, 0, 97, 101, 1, 0, 0, 1, 0, 4 },
    { 0x4, 6, 8, 1, 98, 101, 3, 0, 0, 0, 0, 6 },
    { 0x4, 6, 8, 0, 98, 100, 0, 2, 0, 0, 0, 6 },
    { 0x4, 6, 8, 1, 102, 0, 2, 0, 0, 0, 0, 3 },
    { 0x4, 6, 8, 0, 102, 0, 0, 2, 0, 0, 0, 3 },
    { 0x4, 9, 0, 1, 95, 99, 0, 0, 0, 0, 0, 7 },
    { 0x4, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 },
    { 0x4, 9, 0, 0, 99, 102, 0, 1, 0, 0, 0, 6 },
    { 0x4, 9, 0, 0, 102, 0, 0, 1, 0, 0, 0, 3 },
    { 0x4, 7, 0, 1, 108, 0, 0, 0, 0, 0, 0, 5 },
    { 0x40, 6, 8, 0, 97, 101, 0, 1, 0, 1, 0, 4 },
    { 0x40, 0, 7, 0, 0, 101, 2, 0, 0, 0, 0, 6 },
    { 0x40, 8, 8, 0, 0, 99, 2, 0, 0, 0, 0, 7 },
    { 0x40, 8, 8, 0, 99, 101, 2, 0, 0, 0, 0, 6 },
    { 0x40, 8, 8, 0, 101, 0, 2, 0, 0, 0, 0, 3 },
    { 0x40, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 },
    { 0x40, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 },
    { 0x40, 9, 0, 0, 99, 103, 2, 0, 0, 0, 0, 6 },
    { 0x40, 9, 0, 0, 103, 0, 3, 0, 0, 0, 0, 5 },
    { 0x40, 9, 0, 0, 103, 0, 0, 2, 0, 0, 0, 5 },
    { 0x80, 0, 0, 0, 97, 103, 2, 2, 0, 1, 0, 4 },
    { 0x80, 0, 0, 0, 0, 99, 0, 2, 0, 0, 0, 7 },
    { 0x80, 0, 0, 0, 99, 103, 3, 0, 0, 0, 0, 6 },
    { 0x80, 0, 0, 0, 99, 103, 0, 2, 0, 0, 0, 6 },
    { 0x80, 0, 0, 0, 103, 0, 3, 0, 0, 0, 0, 5 },
    { 0x80, 0, 0, 0, 103, 0, 0, 2, 0, 0, 0, 5 },
    { 0x8, 6, 8, 0, 97, 101, 0, 1, 0, 1, 0, 4 },
    { 0x8, 0, 8, 0, 0, 101, 1, 0, 0, 0, 0, 6 },
    { 0x8, 0, 8, 0, 101, 0, 3, 0, 0, 0, 0, 3 },
    { 0x8, 0, 8, 0, 101, 0, 0, 2, 0, 0, 0, 3 },
    { 0x8, 9, 0, 1, 96, 99, 0, 0, 0, 0, 0, 7 },
    { 0x8, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 },
    { 0x8, 9, 0, 0, 99, 102, 0, 1, 0, 0, 0, 6 },
    { 0x8, 9, 0, 0, 102, 0, 4, 0, 0, 0, 0, 5 },
    { 0x8, 9, 0, 0, 102, 0, 0, 3, 0, 0, 0, 5 },
    { 0x10, 0, 8, 1, 0, 102, 0, 0, 0, 0, 0, 6 },
    { 0x10, 0, 8, 0, 0, 102, 0, 0, 0, 2, 0, 6 },
    { 0x10, 0, 8, 1, 102, 0, 0, 0, 0, 0, 0, 3 },
    { 0x10, 0, 8, 0, 102, 0, 0, 0, 0, 2, 0, 3 },
    { 0x10, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 },
    { 0x10, 9, 0, 0, 0, 99, 0, 0, 0, 2, 0, 7 },
    { 0x10, 9, 0, 1, 99, 102, 0, 0, 0, 0, 0, 6 },
    { 0x10, 9, 0, 0, 99, 102, 0, 0, 0, 2, 0, 6 },
    { 0x10, 9, 0, 1, 102, 0, 0, 0, 0, 0, 0, 5 },
    { 0x10, 9, 0, 0, 102, 0, 0, 0, 0, 2, 0, 5 },
    { 0x20, 0, 8, 1, 0, 102, 0, 0, 0, 0, 0, 6 },
    { 0x20, 0, 8, 1, 102, 0, 0, 0, 0, 0, 0, 3 },
    { 0x20, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 },
    { 0x20, 9, 0, 1, 99, 102, 0, 0, 0, 0, 0, 6 },
    { 0x20, 9, 0, 0, 0, 0, 3, 0, 0, 6, 0, 5 },
    { 0x1, 0, 5, 1, 0, 0, 1, 0, 90, 0, 0, 2 },
    { 0x1, 6, 8, 1, 0, 102, 1, 0, 90, 0, 0, 6 },
    { 0x1, 6, 8, 1, 102, 0, 1, 0, 90, 0, 0, 3 },
    { 0x1, 9, 0, 1, 0, 99, 1, 0, 110, 0, 0, 7 },
    { 0x1, 9, 0, 1, 99, 102, 1, 0, 110, 0, 0, 6 },
    { 0x1, 9, 0, 1, 102, 0, 1, 0, 110, 0, 0, 3 },
    { 0xFC, 0, 5, 1, 0, 0, 0, 0, 90, 0, 0, 2 },
    { 0xFC, 6, 8, 1, 0, 102, 0, 0, 90, 0, 0, 6 },
    { 0xFC, 6, 8, 1, 102, 0, 0, 0, 90, 0, 0, 3 },
    { 0xFC, 9, 0, 1, 0, 99, 0, 0, 110, 0, 0, 7 },
    { 0xFC, 9, 0, 1, 99, 102, 0, 0, 110, 0, 0, 6 },
    { 0xFC, 9, 0, 1, 102, 0, 0, 0, 110, 0, 0, 3 },
    { 0x1, 0, 5, 0, 0, 0, 5, 0, 0, 6, 1, 2 },
    { 0x1, 6, 8, 0, 0, 102, 5, 0, 0, 6, 1, 6 },
    { 0x1, 6, 8, 0, 102, 0, 5, 0, 0, 6, 1, 3 },
    { 0x1, 9, 0, 0, 0, 99, 5, 0, 0, 6, 1, 7 },
    { 0x1, 9, 0, 0, 99, 102, 5, 0, 0, 6, 1, 6 },
    { 0x1, 9, 0, 0, 102, 0, 5, 0, 0, 6, 1, 3 },
    { 0xFC, 0, 5, 0, 0, 0, 3, 0, 0, 6, 1, 2 },
    { 0xFC, 6, 8, 0, 0, 102, 3, 0, 0, 6, 1, 6 },
    { 0xFC, 6, 8, 0, 102, 0, 3, 0, 0, 6, 1, 3 },
    { 0xFC, 9, 0, 0, 0, 99, 3, 0, 0, 6, 1, 7 },
    { 0xFC, 9, 0, 0, 99, 102, 3, 0, 0, 6, 1, 6 },
    { 0xFC, 9, 0, 0, 102, 0, 3, 0, 0, 6, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 0, 5, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 0, 5, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 0, 5, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 0, 5, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 0, 5, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 0, 5, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 130, 0, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 130, 0, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 130, 0, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 130, 0, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 130, 0, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 130, 0, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 0, 3, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 0, 3, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 0, 3, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 0, 3, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 0, 3, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 0, 3, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 0, 8, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 0, 8, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 0, 8, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 0, 8, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 0, 8, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 0, 8, 1, 3 },
    { 0xFF, 0, 5, 1, 0, 0, 0, 0, 0, 7, 1, 2 },
    { 0xFF, 6, 8, 1, 0, 102, 0, 0, 0, 7, 1, 6 },
    { 0xFF, 6, 8, 1, 102, 0, 0, 0, 0, 7, 1, 3 },
    { 0xFF, 9, 0, 1, 0, 99, 0, 0, 0, 7, 1, 7 },
    { 0xFF, 9, 0, 1, 99, 102, 0, 0, 0, 7, 1, 6 },
    { 0xFF, 9, 0, 1, 102, 0, 0, 0, 0, 7, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 0, 9, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 0, 9, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 0, 9, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 0, 9, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 0, 9, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 0, 9, 1, 3 },
    { 0x0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
};
s32 CpuSub_AcceptAlways_23A328(void);
s32 CpuSub_IsHalfInningStart_23A330(void);
s32 CpuSub_AcceptAlways_23A348(void);
s32 CpuSub_NeedsLeftySpecialist(void);
s32 CpuSub_HasFacedTwoBatters(void);
s32 CpuSub_IsFielderPitching(void);
s32 CpuSub_IsPitcherTired(void);
s32 CpuSub_IsPitcherExhausted(void);
s32 fn_1_23A590(void);
s32 fn_1_23A5C8(void);
s32 CpuSub_IsPitcherSubstitute(void);
s32 fn_1_23A64C(void);
static const PitcherChangeRule *sPitcherChangeRules[4] = {
    pitcherChangeRules, pitcherChangeRules, pitcherChangeRules, pitcherChangeRules
};
static SubstituteCondition sPitcherChangeConditions[2] = { CpuSub_AcceptAlways_23A328, CpuSub_IsHalfInningStart_23A330 };
static SubstituteCondition sPitcherConditions[10] = {
    CpuSub_AcceptAlways_23A348, CpuSub_NeedsLeftySpecialist, CpuSub_HasFacedTwoBatters, CpuSub_IsFielderPitching, CpuSub_IsPitcherTired,
    CpuSub_IsPitcherExhausted, fn_1_23A590, fn_1_23A5C8, CpuSub_IsPitcherSubstitute, fn_1_23A64C
};

/* Somebody who isn't a pitcher is on the mound, and the pitcher may be changed. */
static inline s32 needsRealPitcher(void) {
    if (((MatchTeam *)CpuSub_GetTeam())->newPitcher != 0) {
        return 0;
    }
    return ((Player *)(u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->player)->mainPosition != 1;
}

/* CpuSub_HasPitchersLeft. */
static inline s32 hasPitchersLeft(void) {
    if (((MatchTeam *)CpuSub_GetTeam())->newPitcher != 0) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern s32 CpuSub_PickReliever(u32, s32);
#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

/* Goes through the rules of the machine to decide whether to change the pitcher, and who comes in. */
void CpuSub_PickPitcher(void) {
    if (needsRealPitcher()) {
        CpuSub_RearrangeDefence();
    }
    if (hasPitchersLeft()) {
        u32 level = (u32)gMatch->innings / 3;
        u8 *team = (u8 *)CpuSub_GetTeam();
        u8 *info = (u8 *)CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntryAtPosition(1));
        s32 inning = gMatch->inning;
        s32 lead = Match_GetBattingLead() + 100;
        s32 stat0B;
        s32 stat1F;
        s32 stat04;
        const PitcherChangeRule *rule;

        Bases_GetMask();
        stat0B = ((PitchingLine *)(u8 *)((MatchPlayer *)info)->pitching)->runs;
        stat1F = gMatch->unk1F;
        stat04 = ((PitchingLine *)(u8 *)((MatchPlayer *)info)->pitching)->pitches;
        for (rule = sPitcherChangeRules[level]; rule->positions != 0; rule++) {
            if ((rule->positions & (1 << ((MatchTeam *)team)->unk887)) == 0) {
                continue;
            }
            if (rule->firstInning != 0 && rule->firstInning > inning) {
                continue;
            }
            if (rule->lastInning != 0 && rule->lastInning < inning) {
                continue;
            }
            if (sPitcherChangeConditions[rule->condition]() == 0) {
                continue;
            }
            if (rule->minLead != 0 && rule->minLead > lead) {
                continue;
            }
            if (rule->maxLead != 0 && rule->maxLead < lead) {
                continue;
            }
            if (rule->minStat0B != 0 && rule->minStat0B > stat0B) {
                continue;
            }
            if (rule->minStat1F != 0 && rule->minStat1F > stat1F) {
                continue;
            }
            if (rule->minStat04 != 0 && rule->minStat04 > stat04) {
                continue;
            }
            if (sPitcherConditions[rule->pitcherCondition]() == 0) {
                continue;
            }
            if (CpuSub_PickReliever(rule->rating, rule->force != 0) != 0) {
                break;
            }
        }
    }
}
#pragma pop

s32 CpuSub_RateReliever(void *info, u32 arg1, s32 arg2);
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(0)
/* Chooses the best pitcher of the bullpen for a job and puts him in if he is better than the one on the mound. */
s32 CpuSub_PickReliever(u32 arg0, s32 arg1) {
    u32 cur;
    s32 rating;
    u32 best;
    s32 bestRating;
    u32 end;
    u32 i;
    u8 *info;
    u8 *p;

    cur = CpuSub_FindIndexAtPosition(1);
    info = CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntry(cur));
    rating = CpuSub_RateReliever(info, arg0, 1);
    best = -1;
    bestRating = 0x80000000;
    i = CpuSub_GetBullpenStart();
    end = i + CpuSub_GetBullpenCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(((LineupRow *)entry)->flags & 1)) {
            info = CpuSub_GetEntryPlayer((Unk236EEntry *)entry);
            p = (u8 *)((MatchPlayer *)info)->player;
            if (((Player *)p)->mainPosition == 1) {
                s32 value = CpuSub_RateReliever(info, arg0, 0);
                if (bestRating < value) {
                    best = i;
                    bestRating = value;
                }
            }
        }
    }
    if (arg1 == 0 && bestRating < rating) {
        best = cur;
    }
    if (best < 0x28 && best != cur) {
        ((AtBatState *)gAtBat)->sub.rule = arg0;
        CpuSub_ReplacePlayer(cur, best, 1);
        return 1;
    }
    return 0;
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma use_lmw_stmw off
#pragma opt_lifetimes off
#include "common.h"
//PRAGMA
extern u32 Traits_GetPitcherRole(void *); extern const u8 lbl_1_rodata_1EFA0[][8]; extern const u8 lbl_1_rodata_1EF90[]; extern s32 CpuSub_IsPitcherOverworked(void *); extern u8 *gGameState; extern MatchState *gMatch;
static inline s32 Apt239(u8 t, u32 j) { return lbl_1_rodata_1EFA0[t][j]; }
static inline s32 Cond239(void *i) { return lbl_1_rodata_1EF90[((MatchPlayer *)i)->form]; }
#pragma fp_contract off
#pragma opt_lifetimes off
/* Gives points to a pitcher for a job: role, condition, speed, control, stamina and how tired he is. */
s32 CpuSub_RateReliever(void *info, u32 job, s32 current) {
    u8 *player = (u8 *)((MatchPlayer *)info)->player;
    u8 *stats = (u8 *)((MatchPlayer *)info)->condition;
    s16 type = Traits_GetPitcherRole((u8 *)((Player *)player)->traits);
    int b = ((Player *)player)->control;
    int a = (((Player *)player)->pitchSpeed - 80) * 5;
    s32 ability = a + 1.8f * b;
    s32 rating = Apt239(type, job) * 40 + 20 * Cond239(info);
    b = ((Player *)player)->stamina;
    ability += 1.2f * b;
    rating += 2000 * ability / 1215;
    switch (job) {
    case 7:
        if (((Player *)player)->closerAptitude > 3) {
            rating += 100;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (((Player *)player)->relieverAptitude > 3) {
            rating += 100;
        }
        break;
    }
    if (((Player *)(u8 *)((MatchPlayer *)info)->player)->mainPosition == 1) {
        rating += 1000;
    }
    if (!CpuSub_IsPitcherOverworked(info)) {
        rating += 1000;
    }
    if ((((GameState *)gGameState)->rules >> 6) & 1) {
        if (current != 0) {
            rating += 500;
        } else if ((u16)((MatchCondition *)stats)->unk2 < 1000) {
            rating += *(u16 *)&((MatchCondition *)stats)->unk2 * 1000 / 1000;
        } else {
            rating += 1000;
        }
    }
    if (current != 0) {
        if (((MatchCondition *)stats)->stamina <= -50) {
            rating -= 1000;
        } else if (((MatchCondition *)stats)->stamina <= 30) {
            rating -= (30 - ((MatchCondition *)stats)->stamina) * 1000 / 80;
        }
    } else {
        u32 state = ((MatchPlayer *)info)->unk24;
        if (((state >> 10) & 7) == 2 && ((state >> 5) & 0x1F) <= gMatch->inning) {
            rating = 0xFFFF;
        }
    }
    return rating;
}
#pragma pop

#pragma pop

#pragma dont_inline reset
#pragma dont_inline on
/* Tells whether the team can still change its pitcher. */
s32 CpuSub_HasPitchersLeft(void) {
    if (((MatchTeam *)CpuSub_GetTeam())->newPitcher != 0) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}

extern u32 Traits_GetPitcherRole(void *);
#pragma push
#pragma inline_depth(0)
#pragma dont_inline on
/* Tells whether a real reliever is left in the bullpen. */
s32 CpuSub_HasRelieversLeft(void) {
    s32 found;
    u32 end;
    u32 i;

    if (((MatchTeam *)CpuSub_GetTeam())->newPitcher != 0) {
        return 0;
    }

    found = 0;
    i = CpuSub_GetBullpenStart();
    end = i + CpuSub_GetBullpenCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(((LineupRow *)entry)->flags & 1)) {
            u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
            if (((Player *)p)->mainPosition == 1 && ((1u << (u8)Traits_GetPitcherRole((u8 *)((Player *)p)->traits)) & 0xFC)) {
                found = 1;
                break;
            }
        }
    }
    return found;
}
#pragma pop

#pragma dont_inline reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode();
extern s32 Match_IsLeagueMode(void);
extern s8 Traits_GetRecovery(void *);
extern s32 Season_IsRegularSeason(void *);
extern s32 Season_IsAllStarDay(void *);
/* Tells whether a pitcher has already appeared in too many of the team's matches this season. */
s32 CpuSub_IsPitcherOverworked(void *arg) {
    u8 *self = (u8 *)arg;
    u8 *p = (u8 *)CpuSub_GetTeam();
    u32 n = 0;
    f32 r;
    u8 *obj;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsRegularSeason(Season_GetCalendar()) != 0 && Season_IsAllStarDay(Season_GetCalendar()) == 0) {
            n = TeamRecord_GetGamesPlayed(((MatchTeam *)p)->seasonTeam);
        }
    } else if (Match_IsLeagueMode() != 0) {
        n = LeagueTeam_GetGamesPlayed((void *)((MatchTeam *)p)->seasonTeam);
    } else {
        return 0;
    }
    if (n < 0x28) {
        return 0;
    }
    r = (f32)*(u16 *)(((MatchPlayer *)self)->unk20 + 0x12) / (f32)n;
    obj = (u8 *)((MatchPlayer *)self)->player;
    if (Traits_GetRecovery((u8 *)((Player *)obj)->traits) > 0) {
        return r > 0.5f;
    }
    if (Traits_GetRecovery(obj + 0x7C) < 0) {
        return r > 0.4f;
    }
    return r > 0.45f;
}

s32 CpuSub_AcceptAlways_23A328(void) { return 1; }

s32 CpuSub_IsHalfInningStart_23A330(void) {
    return gMatch->unk1E == 0;
}

s32 CpuSub_AcceptAlways_23A348(void) { return 1; }

/* Tells whether it is time for the pitcher who specialises in left-handed batters. */
s32 CpuSub_NeedsLeftySpecialist(void) {
    {
        s32 found;
        u32 end;
        u32 i;

        found = 0;
        i = CpuSub_GetBullpenStart();
        end = i + CpuSub_GetBullpenCount();
        for (; i < end; i++) {
            u8 *entry = CpuSub_GetEntry(i);
            if (!(((LineupRow *)entry)->flags & 1)) {
                u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
                if ((1u << (u8)Traits_GetPitcherRole((u8 *)((Player *)p)->traits)) & 0x10) {
                    found = 1;
                    break;
                }
            }
        }
        if (found == 0) {
            return 0;
        }
    }
    {
        u32 i;
        u32 end;
        s32 found;

        found = 0;
        i = CpuSub_GetBullpenStart();
        end = i + CpuSub_GetBullpenCount();
        for (; i < end; i++) {
            u8 *entry = CpuSub_GetEntry(i);
            if (!(((LineupRow *)entry)->flags & 1)) {
                u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
                if (((Player *)p)->mainPosition == 1 && ((1u << (u8)Traits_GetPitcherRole((u8 *)((Player *)p)->traits)) & 0xC0)) {
                    found = 1;
                    break;
                }
            }
        }
        if (found == 0) {
            return 0;
        }
    }
    return (*(u8 **)((u8 *)CpuSub_GetOpposingBatter() + 0xC))[0x70] == 1;
}

/* Tells whether the pitcher has already faced two batters. */
s32 CpuSub_HasFacedTwoBatters(void) {
    return ((PitchingLine *)(u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->pitching)->battersFaced >= 2;
}

/* Tells whether the one on the mound is not a pitcher. */
s32 CpuSub_IsFielderPitching(void) {
    return ((Player *)(u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->player)->mainPosition != 1;
}

/* Tells whether the pitcher has no strength left. */
s32 CpuSub_IsPitcherTired(void) {
    return ((MatchCondition *)(s16 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->condition)->stamina <= 0;
}

/* Tells whether the pitcher is far beyond his strength. */
s32 CpuSub_IsPitcherExhausted(void) {
    return ((MatchCondition *)(s16 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->condition)->stamina <= -50;
}

s32 fn_1_23A590(void) {
    return ((MatchCondition *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->condition)->unk5 != 0;
}

s32 fn_1_23A5C8(void) {
    u8 *p = (u8 *)CpuSub_GetPlayerAtPosition(1);
    return ((((MatchPlayer *)p)->unk24 >> 3) & 1) == 0
        ? 0
        : ((PitchingLine *)(u8 *)((MatchPlayer *)p)->pitching)->outs >= 9;
}

#pragma push
#pragma inline_depth(0)
/* Tells whether the pitcher came in during the match. */
s32 CpuSub_IsPitcherSubstitute(void) {
    return (*CpuSub_GetEntryAtPosition(1) >> 1) & 1;
}
#pragma pop

#pragma dont_inline on
s32 fn_1_23A64C(void) {
    s32 ret = 0;
    u32 end;
    u32 i;
    i = CpuSub_GetBullpenStart();
    end = i + CpuSub_GetBullpenCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(((LineupRow *)entry)->flags & 1)) {
            u32 val = ((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->unk24;
            if (((val >> 10) & 7) == 2) {
                if (((val >> 5) & 0x1F) + 2 <= gMatch->inning) {
                    ret = 1;
                    break;
                }
            }
        }
    }
    return ret;
}

#pragma push

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma pop

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_propagation off

#pragma ppc_iro_level 1

#pragma ppc_iro_level reset

#pragma push
#pragma dont_inline on

#pragma pop

extern s32 Match_IsSeasonMode(void);

#pragma dont_inline off
#pragma dont_inline reset
#pragma opt_propagation off
#pragma opt_propagation reset

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

