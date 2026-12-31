/* Functions of src/game/match/field/fielder_speed_and_look.c that other files use. */
#ifndef GAME_MATCH_FIELD_FIELDER_SPEED_AND_LOOK_H
#define GAME_MATCH_FIELD_FIELDER_SPEED_AND_LOOK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_3F137C(s32);
s32 Defense_IsInfielder(s32);
s32 Defense_IsOutfielder(s32);
s32 Bases_IsRunnerAtStep(s32);
s32 Bases_IsRunnerComingTo(s8);
s16 Fielder_CalcLook(s32, s32, u32);
void fn_1_3F1BCC(void);
void Runner_SetHeadDir(s32, u32);
void Runner_SetHeadTilt(u32, s16);
s32 Fielder_GetBallTilt(s32);
void Runner_LookAtBall(s32);
void Runner_WatchBall(void);
void Runner_LookWhereRunning(void);
void Coach_LookAtBatter(void);
void Runner_GlanceAtBall(void);
void Fielder_UpdateHead(void);
void Fielder_WatchBatter(void);
void Fielder_WatchBall(void);
void Umpire_LookAtHomePlate(void);
void Fielder_LookAhead(void);
void Fielder_LowerHead(void);
void Fielder_TurnAround(s32);
void Fielder_ChooseLook(void);
f32 Math_GetAbsolute(f32);
f32 Math_GetDistance(f32, f32, f32, f32);
f32 Math_GetDistanceSquared(f32, f32, f32, f32);
void Math_SetVectorLength(f32, f32, f32, f32 *, f32 *);
void Fielder_AimAwayFromHome(s32);
f32 Math_GetVectorCosine(f32, f32, f32, f32);
s32 Math_GetDirTo(f32, f32, f32, f32);
u8 Math_GetEighthTo(f32, f32, f32, f32);
s16 Math_WrapDegrees(s16);
s32 Math_GetVectorDir(f32, f32);
void Ball_AimAtPoint(u8, f32, f32, f32);
void Ball_AimAtBase(u8, u8, f32, f32);
void Fielder_LimitRunFrames(s32);
void Fielder_DriftWithStick(s32);
s32 Fielder_CanReachInWallLeap(s32);
s32 Fielder_CanReachPoint(s32, f32, f32, f32);
s32 Play_IsLongInfieldThrow(s32);
s32 Fielder_CheckReachForThrow(s32, f32, f32);
s32 Fielder_CheckThrowArrival(s32);
s32 Fielder_IsHighThrowClose(s32);
s32 Ball_HasReachedBase(u8);
s32 Fielder_IsUnderFly(s32);
s32 Fielder_IsAtCatchPoint(s32);
s32 Fielder_IsBallNear(s32);
s32 Fielder_IsBallPassingClose(s32);
s32 Math_ArePointsClose(f32, f32, f32, f32);
s32 Fielder_IsNearDugout(s32);
s32 Fielder_HasArrivedAtBase(u8, f32, f32);
s32 Runner_HasSlideReachedBase(u8, f32, f32);
s32 Bases_IsPointOnBase(u8, f32, f32);
u8 Fielder_GetGoalTurn(s32);
s32 Fielder_GetWallHeightClass(s32);
s32 Play_IsFairSpot(f32, f32);
void fn_1_3FB1D8(void);
s32 Fielder_HasTagPlay(s32, s8);
s32 Play_IsWithinFrames(s32);
s32 Runner_GetIndex(void *);
f32 fn_1_3F1540(s32);
void Runner_SetDir(u32, u32);
void Fielder_SetDir(u8, u16);
void Fielder_SetHeadDir(u8, u16);
void Fielder_SetHeadTilt(u8, u16);
void Fielder_ResetLook(u8);
u8 Fielder_GetStickEighth(u8);
u8 Math_GetEighthDown(u16);
void Fielder_AimAtBall(u8);
void Math_GetStickForDir(u16, void *, void *);
void Math_AddToAngle(u16 *, s32);
void Math_AddToCenteredAngle(s16 *, s32);
void Math_SubtractFromAngle(u16 *, s32);
void Math_GetDirVector(u16, f32 *, f32 *);
void Runner_CalcSpeed(u8);
void Fielder_SetSpeedAhead(u8);
void Fielder_SetSpeedToGoal(u8);
u8 Fielder_CanReachBall(u8);
u8 Fielder_CanReachInDive(u8);
u8 Fielder_CanReachInLunge(u8);
u8 Fielder_CanReachSliding(u8);
u8 Fielder_CanReachInJump(u8);
u8 Fielder_IsThrowClose(u8);
u8 Fielder_IsNearGoal(u32);
u8 Fielder_FindLowBallFrame(u8, f32);
u8 Fielder_FindBallPassFrame(u8, f32);
u8 Fielder_IsAtFlySpot(u8);
u8 Fielder_IsAtMeetingPoint(u8);
u8 Fielder_IsAtBackPoint(u8);
u8 Fielder_IsNearLanding(u8);
u8 Fielder_IsBehindLanding(u8);
u8 Fielder_CanTagMidMotion(u8);

#ifdef __cplusplus
}
#endif

#endif
