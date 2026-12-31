/* Functions of src/game/match/field/fielder.c that other files use. */
#ifndef GAME_MATCH_FIELD_FIELDER_H
#define GAME_MATCH_FIELD_FIELDER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Fielder_PlayCatchSound(void);
u8 Defense_GetPadPort(void);
void Defense_UpdateFielders(void);
void Fielder_ClearSpeed(void);
void Fielder_StandStill(void);
void Fielder_UpdateBaseContact(void);
void Fielder_LeaveBase(void);
void Fielder_CheckBaseArrival(void);
void Fielder_UpdateKnockedDown(void);
void Fielder_UpdateIdleState(void);
void Fielder_PlayMissMotion(void);
void Fielder_DeflectBall(void);
void Fielder_DeflectBallUp(void);
void Fielder_DeflectBallDown(void);
void Fielder_DeflectOrMiss(void);
void fn_1_353540(void);
void Fielder_DeflectLowBall(void);
void Fielder_DeflectHighBall(void);
void Fielder_DeflectWithGoodGlove(void);
void Fielder_MissHardHit(void);
void Fielder_GetHitByBall(void);
void Fielder_TryCatchBall(void);
s8 Defense_FindTrappedRunner(void);
s32 Bases_IsRunnerComingToThrow(s8);
s8 Bases_FindClosePlayRunner(s8);
void Fielder_SaveCatchMovement(s32);
void Fielder_RecordCatch(u8);
void Fielder_CatchThrow(void);
void Fielder_AnnounceGreatCatch(u32);
void Fielder_CatchOffWallLeap(void);
void Fielder_HoldBallStill(void);
void Fielder_StandWithBall(void);
void Play_JudgeFirstTouch(void);
void Defense_CoverEmptyBases(void);
void Fielder_NextState(void);
void Fielder_SetState(s32, s32);
void Fielder_ChangeState(s8);
void Fielder_SetStep(s32);
void Fielder_NextStep(void);
void Defense_InitFielders(void);
void Fielder_StartRunWithBall(s32);
void Fielder_UpdateModelPos(s32);
s32 Fielder_TagRunnersMidMotion(void);
void Fielder_TouchBaseWithBall(u8);
s32 Defense_GetBaseFielder(u8);
void Fielder_UpdateThrowDelay(void);
void Fielder_StopToThrow();
void Fielder_LeaveBaseAfterThrow(void);
void Fielder_ThrowAlongRun(u8);
void Fielder_ThrowAlongArrival(u8);
void Fielder_StartLungingCatch(void);
void Fielder_StartSlidingCatch(void);
void Fielder_PickRunningThrow(void);
void Fielder_MoveInLunge(void);
void Fielder_ThrowFromDive(void);
void Fielder_SlowSlidingCatch(void);
s32 Fielder_CanTrySpecialCatch(s32);
s32 Defense_IsThrowOnWay(void);
s32 Fielder_IsThrowReleased(u8);
f32 Fielder_GetJumpSpeed(u32);
u8 Fielder_GetHeadShakeDir(u32);
f32 Defense_GetThrowRatioLimit(u32);
void Math_CountUp(void *);
void Fielder_TargetHomePosition(void *);
f32 Fielder_GetThrowRatioLimit(u8);
void Fielder_KnockDownByCollision(u8);

#ifdef __cplusplus
}
#endif

#endif
