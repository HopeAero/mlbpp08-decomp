/* Functions of src/game/quick_play/mini_match.c that other files use. */
#ifndef GAME_QUICK_PLAY_MINI_MATCH_H
#define GAME_QUICK_PLAY_MINI_MATCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void MiniMatch_UpdatePlay(void);
void MiniMatch_EndPlay(void);
void MiniMatch_UpdateInjuries(void);
void MiniMatch_CheckInningEnd(void);
void MiniMatch_ChangeSides(void);
void MiniMatch_EndMatch(void);
void fn_1_288AD4(void);
void MiniMatch_GoToEnd(void);
s32 Bat_ApplyWeatherToSpeed(f32 *);
s32 QuickPlay_ApplyWeatherToPitch(f32 *);
s32 Bat_ApplyHotZoneToSpeed(f32 *);
f32 Math_CosDegrees(f32);
f32 Math_SinDegrees(f32);
f32 Math_AtanDegrees(f32);
f32 MiniMatch_GetCurrentThrowFrame(void);
void fn_1_28BC04(void);
void fn_1_28BC08(void);
u8 MiniMatch_IsBallInPlay(void);
void MiniMatch_UpdateFielders(void);
u8 MiniMatch_IsBatterUp(void);
void MiniMatch_SetBatterHurtPose(void);
u8 MiniMatch_CheckRunnersGoing(void);
void MiniMatch_AddSlideDust(f32, f32);
void MiniMatch_AddFootDust(f32, f32);
void MiniMatch_AddFielderMark(s32, s32);
void MiniMatch_AnimateRunner(s32);
void MiniMatch_FieldToScreen(f32 *, f32 *, f32 *, f32, f32, f32);
void MiniMatch_ReadButtons(void);
s32 Match_GetBattingTeamNumber(void);
u8 Match_GetFieldingTeamNumber(void);
void MiniMatch_ShowCall(s32, s32);
void MiniMatch_ShowAtBatFielders(void);
void MiniMatch_ShowAtBatRunners(void);
void MiniMatch_StopForNotice(void);
u8 Injury_GetNewRole(void);
u8 Injury_GetPostponedRole(void);
u8 MiniMatch_GetNextNotice(void);
void MiniMatch_RemoveNotice(void);
void MiniMatch_HideMen(void);
void MiniMatch_SetManMovement(void *, u32);
void Injury_ClearPostponed(u8);
void MiniMatch_ShowBall(s32);
void MiniMatch_PlayMovement(s32, s32, s32);
void MiniMatch_ShowUmpireCall(u8, s32);
void MiniMatch_ShowHitCall(s32);

#ifdef __cplusplus
}
#endif

#endif
