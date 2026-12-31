/* Functions of src/game/match/at_bat/at_bat_scene.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_AT_BAT_SCENE_H
#define GAME_MATCH_AT_BAT_AT_BAT_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AtBatScene_Get(void);
void AtBatScene_ShowBuntMark(u8 *);
void AtBatScene_HideBuntMark(u8 *);
void AtBatScene_TiltBuntMark(void *);
void AtBatScene_ShowBatter(void *);
void AtBatScene_HideBatter(void *);
void Batter_ResetModel(void);
void AtBatScene_DressFielders(void *);
void AtBatScene_RefreshSecondRunner(void *);
void AtBat_ResetCamera(void);
void AtBatScene_PlaceModel(void *, void *, f32, f32, f32);
void AtBatScene_PlaceModelAt(void *, void *, f32 *);
void AtBatScene_ScaleModel(void *, void *, f32);
void Runner_PlayMotionBeforePitch(s32, s32);
void Fielder_PlayMotionBeforePitch(s32, s32);
u8 Fielder_IsMotionDoneBeforePitch(s32);
void AtBatScene_HideCall(void *);
void AtBatScene_ShowCall(void *, s32);
void Hud_ShowCall(s32);
void AtBatScene_RefreshScoreboard(void *);
void AtBatScene_RefreshFormation(u8 *);
void AtBatScene_UpdateBatterPanel(void *);
void Hud_RefreshHomeRunPanel(void);
void AtBatScene_ShowRunnerPanels(void *);
s32 fn_1_74FF0C(void);
void AtBatScene_RefreshPitcherPanel(void *);
void AtBatScene_RefreshBatterPanel(void *);
void AtBatScene_RefreshSkillStrip(void *);
void Pitcher_ResetOnMound(void);
void AtBatScene_DressRunner(void *, s32);
void *AtBatScene_HidePitchSpeed(void *);
void AtBatScene_HidePitchName(void *);
void AtBatScene_HidePitchList(void *);
s32 Runner_IsInReadyPose(u32);
u16 Runner_GetMotionBeforePitch(s32);
void Pitch_ShowMistakeMark(void);
void Pitcher_ShowInjuryMark(void);
void Bat_ShowBreakMark(void);
void *AtBatScene_ShowMatchupRecord(s32 *);
void AtBatScene_ClearPitchHint(void *);
void AtBatScene_StartWarmUpHelp(u8 *);
void AtBatScene_SwitchBatterSide(void *);
void AtBatScene_HideBall(void *);
void AtBatScene_ShowPitchCount(void *);
void AtBatScene_ShowBounceDust(void *);
void *AtBatScene_IsMatchupRecordShown(void *);
void Runner_GetModelPos(u8, void *);
void fn_1_751650(u8, void *);

#ifdef __cplusplus
}
#endif

#endif
