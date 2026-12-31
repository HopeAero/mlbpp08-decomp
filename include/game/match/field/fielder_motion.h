/* Functions of src/game/match/field/fielder_motion.c that other files use. */
#ifndef GAME_MATCH_FIELD_FIELDER_MOTION_H
#define GAME_MATCH_FIELD_FIELDER_MOTION_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_33BB5C(s32);
void Runner_PlayStandMotion(u32);
void Runner_PlayStoppedMotion(u32);
void Runner_PlayFallMotion(s32);
void Runner_KeepLyingOnBase(s32);
void Runner_PlayDustOffMotion(s32);
void fn_1_33C778(s32);
void Runner_PlayRunOntoBase(u32);
void Runner_StartRunMotion(s32);
void Runner_UpdateRunMotion(s32);
void Fielder_TurnLookToBall(s32, f32, f32);
void Fielder_PlayShuffleMotion(s32);
void Pitcher_PlayFollowThrough(s32);
void Fielder_PlayIdleMotion(s32);
void Fielder_PlayStandMotion(s32);
void Pitcher_PlayHomeRunReaction(s32);
s32 Fielder_IsInTagPose(s32);
void Fielder_PlayTagReadyMotion(s32);
void Fielder_PlayGetUpFromSlide(u8);
void Fielder_PlayGetUpAfterWall(s32);
void Fielder_PlayRecoveredMotion(s32);
void Fielder_PlayHoldBallMotion(s32);
void Fielder_PlayLongThrowMotion(u8);
void Fielder_PlayFakeThrowMotion(s32);
void Fielder_UpdateRunningFakeMotion(s32);
void Fielder_RepeatRunningFakeMotion(s32);
void Fielder_PlayReceiveMotion(s32);
void Fielder_PlayStretchMotion(s32);
u8 Fielder_ShouldStretch(s32);
void Fielder_PlayLowCatchMotion(u8);
void Fielder_PlayHighCatchMotion(u8);
void Fielder_PlayHighCatchArmSideMotion(u8);
void Fielder_PlayHighCatchGloveSideMotion(u8);
void Fielder_PlayFlyReadyMotion(s32);
void Fielder_PlayFlyWaitMotion(s32);
void Fielder_PlayGloveUpMotion(s32);
void Fielder_PlayCampMotion(u8);
void Fielder_PlayWallClimbMotion(s32);
void Fielder_PlayGreatWallLeapMotion(s32);
void Fielder_PlayWallLeapMotion(s32);
void Fielder_PlayWallLeapFallMotion(s32);
void Fielder_PlayJumpFromWallMotion(s32);
void Fielder_PlayBackTurnedJumpMotion(s32);
void Fielder_PlayChargingJumpMotion(s32);
void Fielder_PlayChasingJumpMotion(s32);
void Fielder_PlayJumpArmSideMotion(s32);
void Fielder_PlayBigLeapMotion(s32);
void Fielder_PlayJumpGloveSideMotion(s32);
void Fielder_PlayRunningLeapMotion(s32);
void Fielder_StartDiveMotion(s32);
void Fielder_PlayTagReachMotion(u8);
void Fielder_PlayOnWallMotion(s32);
void Fielder_PlayWallCatchMotion(u8);
void Fielder_StartRunToBaseMotion(s32);
void Fielder_StartLungeMotion(s32);
void Fielder_StartRunMotion(s32);
void Fielder_UpdateRunPastMotion(s32);
void Fielder_PlayDriftBackMotion(s32);
void Fielder_UpdateRunMotion(s32);
void Fielder_UpdateThrowRunMotion(u8);
void *Fielder_PlayShortTossMotion(u8);
void Fielder_PlayJumpThrowGloveSideMotion(u8);
void Fielder_PlayJumpThrowArmSideMotion(u8);
void Fielder_PlayGroundTossArmSideMotion(u8);
void Fielder_PlayGroundTossAheadMotion(u8);
void Fielder_PlayChargingThrowMotion(u8);
void Fielder_PlaySpinThrowMotion(u8);
void Fielder_PlayDoublePlayThrowMotion(u8);
u8 Fielder_StepStandsThrowPose(s32);
void Fielder_PlayMediumThrowMotion(u8);
void Fielder_PlayEarlyMediumThrowMotion(u8);
void Catcher_PlaySignatureThrow(u8);
void Fielder_PlayDeepThrowMotion(u8);
void Umpire_PlayRunMotion(u32);
void fn_1_348228(u8);
void Fielder_PlayChestCatchMotion(u8);
void Fielder_PlayChestCatchArmSideMotion(u8);
void Fielder_PlayChestCatchGloveSideMotion(u8);
void Fielder_PlayClimbDownAfterCatch(s32);
void Fielder_PlayFaceWallMotion(s32);
void Fielder_PlayAimedCatchMotion(u8);
void Fielder_PlayRunLegsMotion(s32);
void Fielder_PlayMotion(s32, s32);
void Fielder_PlayArmsMotion(s32, s32);
void Fielder_PlayBaseSlideMotion(s32);
void Runner_PlayBrakeMotion(u8);
void Fielder_PlayHitByBatMotion(u8);
void fn_1_33F7D0(u8);
void Fielder_PlayCatchReadyMotion(u8);
void Fielder_PlayJumpMotion(u8);
void Fielder_PlaySlidingCatchMotion(u8);
void Coach_PlayIdleMotion(u8);
void Coach_PlayClosePlaySign(u8);
void Coach_PlayWaveHomeSign(u8);
void Coach_PlayHomeRunSign(u8);

#ifdef __cplusplus
}
#endif

#endif
