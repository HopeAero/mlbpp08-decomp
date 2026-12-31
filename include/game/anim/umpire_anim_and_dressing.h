/* Functions of src/game/anim/umpire_anim_and_dressing.c and src/game/anim/umpire_anim_and_dressing_2.c that other files use. */
#ifndef GAME_ANIM_UMPIRE_ANIM_AND_DRESSING_H
#define GAME_ANIM_UMPIRE_ANIM_AND_DRESSING_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 UmpireAnim_GetMotion(void *);
void UmpireAnim_RunNone(void);
void UmpireAnim_StartReady(s32 *);
void UmpireAnim_LoopReady(void *);
void UmpireAnim_EndReady(void);
void UmpireAnim_StartStrike(s32 *);
void UmpireAnim_StartStrikeReturn(s32 *);
void UmpireAnim_EndStrike(void);
void UmpireAnim_StartBallReturn(s32 *);
void UmpireAnim_EndBall(void);
void UmpireAnim_StartHitByPitchReturn(s32 *);
void UmpireAnim_EndHitByPitch(void);
void UmpireAnim_StartCloseBall(s32 *);
void UmpireAnim_EndCloseBall(void);
void UmpireAnim_StartLastStrike(s32 *);
void UmpireAnim_EndLastStrike(void);
void UmpireAnim_StartFoul(s32 *);
void UmpireAnim_EndFoul(void);
void UmpireAnim_StartHomeRun(s32 *);
void UmpireAnim_EndHomeRun(void);
void *UniformPainter_Get(void);
void *UniformPainter_Create(void *);
void *UniformPainter_Destroy(void *, s32);
void UniformPainter_SetInitial(u8 *, s32, s32);
void UniformPainter_Paint(void *, s32);
void UniformPainter_SetCap(u8 *, s32, s32);
void UniformPainter_SetBrim(u8 *, s32, s32);
void UniformPainter_SetLetterColor(void *, s32, s32);
void UniformPainter_SetSleeves(void *, s32, s32);
void UniformPainter_SetUpper(void *, s32, s32);
void UniformPainter_SetLower(void *, s32, s32);
void UniformPainter_SetNumberColor(void *, s32, s32);
void UniformPainter_SetNumberOutline(u8 *, s32, s32);
void UniformPainter_SetLineColor(u8 *, s32, s32);
void UniformPainter_SetLineType(u8 *, s32, s32);
void *UniformPainter_GetUniform(void *, s32);
void UniformPainter_MakeLetterColors(u8 *, s32);
void UniformPainter_MakeNumberColors(u8 *, s32);
void *Look_GetTeamUniform(u32, u8 *);
s32 Look_GetFaceModel(void *);
void Look_DressForUserTeam(void *, void *);
void Look_DressForClub(void *, void *, s32);
void *Look_GetSkinPalette(s32);
void Uniform_BuildForMatch(void);
void Uniform_BuildForUserTeam(void);
void Look_ApplyPlayer(void *, void *);
u8 *Look_GetCameramanUniform(void);
s32 Look_GetCameramanFace(void);
void *CharacterView_Create(void *, s32, s32);
void CharacterView_SetVisible(void *, u8);
void UmpireAnim_Update(void *);
void UmpireAnim_SetModel(void *, void *, void *);
s32 Look_GetCatcherGear(void *);
s32 UmpireAnim_Start(void *, s32);
void UmpireAnim_StepBegin(void *);
void UmpireAnim_StepRunGesture(void *);
void UmpireAnim_RunReady(void *);
void UmpireAnim_RunStrike(void *);
void UmpireAnim_WaitStrike(void *);
void UmpireAnim_WaitStrikeReturn(void *);
void UmpireAnim_RunBall(void *);
void UmpireAnim_StartBall(void *);
void UmpireAnim_WaitBall(void *);
void UmpireAnim_WaitBallReturn(void *);
void UmpireAnim_RunHitByPitch(void *);
void UmpireAnim_StartHitByPitch(void *);
void UmpireAnim_WaitHitByPitch(void *);
void UmpireAnim_WaitHitByPitchReturn(void *);
void UmpireAnim_RunCloseBall(void *);
void UmpireAnim_HoldCloseBall(void *);
void UmpireAnim_WaitCloseBall(void *);
void UmpireAnim_RunLastStrike(void *);
void UmpireAnim_HoldLastStrike(void *);
void UmpireAnim_WaitLastStrike(void *);
void UmpireAnim_RunFoul(void *);
void UmpireAnim_HoldFoul(void *);
void UmpireAnim_WaitFoul(void *);
void UmpireAnim_RunHomeRun(void *);
void UmpireAnim_HoldHomeRun(void *);
void UmpireAnim_WaitHomeRun(void *);
void Math_CopyColor(void *, void *);
s32 Look_GetBatModel(void *);
s32 Look_GetGloveModel(void *);

#ifdef __cplusplus
}
#endif

#endif
