/* Functions of src/game/match/match_heroes_and_sides.c that other files use. */
#ifndef GAME_MATCH_MATCH_HEROES_AND_SIDES_H
#define GAME_MATCH_MATCH_HEROES_AND_SIDES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 SideChange_Update(void);
void Match_NoteWinner(void);
void Match_SumErrors(void);
s32 Match_CheckInningEnd(void);
void Screen_StartFadeIn(s32);
u8 Screen_IsFadeOver(void);
void Match_PickAllStarMvp(void);
void Match_PickHeroes(void);
void Match_ApplyPlaySettings(void);
s32 SuccessMatch_IsOwnPlayerBatting(void);
void SuccessMatch_KeepOwnStats(void);
void SuccessMatch_LimitQuickScore(void);
u8 Match_ShouldHandOver(void);
s32 Bases_HasScoringPosition(void);
s32 Bases_HasScoringThreat(void);
s32 Bases_IsAnyoneOn(void);
s32 LifeMatch_IsOwnRunnerOn(void);
s32 Match_CheckOwnPartNext(void);
void Season_GetFollowedPitcher(void);
void *fn_1_32764C(void);
void Season_GetFollowedBatter(void);
u8 SuccessMatch_IsPractice(void);

#ifdef __cplusplus
}
#endif

#endif
