/* Functions of src/game/season/injuries_and_player_worth.c that other files use. */
#ifndef GAME_SEASON_INJURIES_AND_PLAYER_WORTH_H
#define GAME_SEASON_INJURIES_AND_PLAYER_WORTH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 PlayerValue_GetMin(s32);
s32 PlayerValue_GetMax(s32);
s32 PlayerValue_IsInRange(s32, s32);
s32 PlayerValue_IsOutOfRange(s32, s32);
s32 PlayerWorth_Calc(void *, s32, s32);
s32 PlayerWorth_CalcFielder(void *, s32, s32);
s32 PlayerWorth_CalcPitcher(void *, s32, s32);
s32 PlayerWorth_CalcBatting(void *, s32, s32);
s32 PlayerWorth_CalcDefense(void *, s32, s32);
s32 PlayerWorth_CalcRunning(void *, s32, s32);
s32 PlayerWorth_CalcPitching(void *, s32, s32);
s32 PlayerWorth_Interpolate(s32 *, s32 *, s32 *, s32 *, s32 *, s32);
void MatchPlayerRecordCache_ClearForMatch(void);
void Condition_ClearAllInjuries(void);
void Injury_RollAfterMatch(u8 *, u8 *);
void Injury_LowerNewsDays(void);
u32 Player_IsConditionLocked(u32);
u32 Condition_GetLayoffDays(void *);
s32 Injury_PutOnList(void *, void *, void *, void *);
u8 *Player_GetConditionData(u32);

#ifdef __cplusplus
}
#endif

#endif
