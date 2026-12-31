/* Functions of src/game/match/field/fielder_catch.c that other files use. */
#ifndef GAME_MATCH_FIELD_FIELDER_CATCH_H
#define GAME_MATCH_FIELD_FIELDER_CATCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Fielder_IsBallOverhead(s32);
s32 Fielder_CanSlideForBall(s32);
void Fielder_UpdateSpeedLevel(u8);
s32 Fielder_IsWallAhead(s32);
s32 Fielder_IsWallNearby(s32, f32);
s32 Fielder_GetRunMotion(s32);
s32 Fielder_GetRunPace(s32);
s32 Fielder_CanThrowTurning(s32);
s32 Catcher_CanThrowBehind(u32);
s32 Fielder_CanThrowOverRunner(s32);
s32 Fielder_CanTurnDoublePlay(s32);
f32 Fielder_GetTurnFrames(s32);
s32 Bases_AreEmpty(void);
s32 Fielder_IsBallOnGloveSide(s32);
u8 Fielder_GetBallSide(s32);
s32 Fielder_GetBallAngle(s32);
s32 Fielder_IsBaseCatch(u32);
u8 Runner_IsInPlay(s32);
s32 Bases_HasRunnerInPlay(void);
s32 Fielder_CheckNoRunnerLeft(s32);
s32 Fielder_IsCatching(s32);
void Fielder_PlayCatchMotion(s32, s32, s32);
s32 Fielder_IsBounceCatchAtBase(u8);
s32 Fielder_IsLowBounceCatchAtBase(u8);

#ifdef __cplusplus
}
#endif

#endif
