/* Functions of src/game/match/field/play_scene.c that other files use. */
#ifndef GAME_MATCH_FIELD_PLAY_SCENE_H
#define GAME_MATCH_FIELD_PLAY_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayScene_Create(void *, s32);
void Camera_SetFarPlane(void *, f32);
void PlayScene_Start(void *);
s32 PlayScene_IsReady(u8 *);
void Play_DressPracticeRunner(u8);
void PlayScene_TurnFielder(void *, u8);
void PlayScene_SetCatchMotion(void *, s32);
void PlayScene_SetHolderCatchMotion(void *, s32);
void PlayScene_SetGloveReachMotion(void *, s32);
void PlayScene_SetFielderMotion(void *, s32, s32);
void PlayScene_SetFielderMotionAt(void *, s32, s32, s32, s32);
void PlayScene_SetFielderPartMotion(void *, s32, s32, s32, s32, s32);
void PlayScene_StartHolderMotion(void *, s32, s32);
void PlayScene_SetRunnerMotion(void *, s32, s32);
void PlayScene_SetCoachMotion(void *, s32, s32);
void PlayScene_SetReadyMotion(void *, s32);
void PlayScene_SetJogMotion(void *, s32);
void PlayScene_SetHolderJogMotion(void *, s32);
void PlayScene_SetRunnerJogMotion(void *, s32);
void PlayScene_SetRunnerRunMotion(void *, s32);
void PlayScene_SetRunIntoWallMotion(void *, s32);
void PlayScene_SetChestGloveMotion(void *, s32);
void PlayScene_SetRunToFirstMotion(void *, s32);
void PlayScene_StartTurningThrow(void *, s32);
void PlayScene_StartBarehandThrow(void *, s32);
void PlayScene_StartChargingThrow(void *, s32);
void PlayScene_StartJumpThrowArmSide(void *, s32);
void PlayScene_StartJumpThrowGloveSide(void *, s32);
void PlayScene_StartThrowOverRunner(void *, s32);
void PlayScene_StartSpinThrow(void *, s32);
void PlayScene_StartLongQuickThrow(void *, s32);
void PlayScene_StartQuickThrow(void *, s32);
void PlayScene_StartSignatureThrow(void *, s32);
void fn_1_3813A8(void *, s32);
void PlayScene_SetPitcherDuckMotion(void *, s32);
void PlayScene_SetHomeSlideMotion(void *, s32);
void PlayScene_SetCloseHomeSlideMotion(void *, s32);
void PlayScene_SetRunMotion(void *, s32);
void PlayScene_SetHolderRunMotion(void *, s32);
void PlayScene_SetWalkMotion(void *, s32);
void PlayScene_SetHolderWalkMotion(void *, s32);
void PlayScene_SetFastRunMotion(void *, s32);
void PlayScene_StartShortThrow(void *, s32);
void PlayScene_SetHolderFastRunMotion(void *, s32);
void PlayScene_StartShortToss(void *, s32);
void PlayScene_StartMediumThrow(void *, s32);
void PlayScene_StartEarlyMediumThrow(void *, s32);
void PlayScene_StartDeepThrow(void *, s32);
void PlayScene_SetChestCatchGloveSide(void *, s32);
void PlayScene_SetChestCatchArmSide(void *, s32);
void PlayScene_SetHighGloveMotion(void *, s32);
void PlayScene_SetHighGloveArmSide(void *, s32);
void PlayScene_SetHighGloveGloveSide(void *, s32);
void PlayScene_SetJumpMotion(void *, s32);
void PlayScene_SetJumpAcrossArmSide(void *, s32);
void PlayScene_SetJumpAcrossGloveSide(void *, s32);
void PlayScene_SetKnockedDownMotion(void *, s32);
void PlayScene_SetStillTagMotion(void *, u8);
void PlayScene_SetFaceWallMotion(void *, s32);
void PlayScene_SetTackleMotion(void *, s32);
void PlayScene_SetRunnerFastRunMotion(void *, s32);
void PlayScene_SetSlideMotion(void *, s32);
void PlayScene_SetRunnerDustOffMotion(void *, s32);
void PlayScene_SetBatterAtPlateMotion(void *);
void PlayScene_SetOnDeckWaitMotion(void *);
void PlayScene_SetOnDeckRunMotion(void *);
void PlayScene_SetUmpireSafeSign(void *, s32);
void fn_1_382B8C(void *, u8);
u8 Play_IsFielderMotionDone(u8);
void PlayScene_MarkBallInGlove(void *, s32);
void PlayScene_ClearBallInGlove(void);
void Fielder_TurnAfterThrowMotion(s32);
void Play_MoveBallToHand(void);
void PlayScene_PutBallInHand(u8 *, u8, s32);
void Play_UpdateCallText(void *);
void Hud_HideRunnerMarkers(void *);
void Hud_HideWindPanel(void *);
void PlayScene_UpdateOuts(void *);
void Hud_ShowHitSign(s32, s32);
void Hud_HideHitSign(void *);
void Hud_DrawScorePanel(s32, s32, s32);
void Hud_HideScorePanel(void *);
void Hud_PlaceHomeRunDistance(s32, s32);
void Hud_HidePitchPanel(void);
void Hud_HideFielderArrows(void *);
void Hud_SetPlayerName(s32, s32);
void Hud_SetBatterName(s32, s32);
void *Hud_HidePlayerName(void);
void Play_RaiseDust(f32, f32);
s32 Fielder_MoveToModel(u8);
void Play_RaiseJumpDust(f32, f32);
void Fielder_RaiseFootDust(s32, s32);
void Runner_RaiseFootDust(s32, s32);
void Runner_RaiseStopDust(f32, f32);
void Runner_RaiseRunDust(f32, f32);
void Fielder_ShowTroubleMark(s32);
void Fielder_ShowRegretAfterDive(s32);
void Fielder_ShowRegretAfterMisplay(s32);
void Runner_ShowTroubleMark(s32);
void Fielder_ShowHurtMark(s32);
void Runner_ShowHurtMark(s32);
void fn_1_3868E4(void *);
void Hud_StartRunsCard(void *);
void PlayScene_SetHomeRunTitle(void *, u32);
void Math_SplitTwoDigits(u32, u16 *, u16 *);
void Camera_ProjectToScreen(const f32 *, f32 *);
void Play_CreateMatchScene(void);
void PlayScene_ShowBall(void *);
void PlayScene_HideBall(void *);
void PlayScene_ShowBallShadow(void *);
void PlayScene_HideBallShadow(void *);
void PlayScene_ShowFielder(void *, u8);
void PlayScene_HideFielder(void *, u8);
void PlayScene_ShowRunner(void *, u8);
void PlayScene_HideRunner(void *, u8);
void PlayScene_ShowCursor(void *, s32);
void PlayScene_HideCursor(void *, s32);
void PlayScene_SetCursorTurn(void *, s32, s32);
void PlayScene_SpinCursor(void *, s32, s32);
s32 PlayScene_IsHomeArrivalDone(void *);
void CallText_SetHeight(void *, f32);
void Camera_SaveProjection(void *);
void PlayScene_SetTagAtBaseMotion(void *, u8);
void PlayScene_SetRunningTagMotion(void *, u8);
void PlayScene_SetSlowTagMotion(void *, u8);
void PlayScene_SetCoachRunMotion(void *, u8);
void Hud_UpdateFlightDistance(u16);
void PlayScene_StartSplash(void *, f32, f32, f32);
void PlayScene_PlaceCursor(void *, void *, s32);
f32 Anim_GetThrowFirstPhaseEnd(void *);
f32 Anim_GetThrowSecondPhaseEnd(void *);

#ifdef __cplusplus
}
#endif

#endif
