/* Functions of src/game/match/match_setup.c that other files use. */
#ifndef GAME_MATCH_MATCH_SETUP_H
#define GAME_MATCH_MATCH_SETUP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Input_StartSwingRumble(u8, f32, f32);
u8 Injury_FindInTeams(void);
u8 Injury_FindOnField(void);
s32 Injury_FindFielderByMark(s32);
s32 Injury_FindRunnerByMark(s32);
s32 Injury_BatterHasMark(s32);
s32 Injury_CanRunnerBeHurt(s32);
void Announcer_CallSituation(void);
void Input_KeepPads(void);
void Match_ResetCount(void);
void Match_RefreshPlace(void);
void Match_SetEndPlace(void);
void Match_AssignSides(void);
void Match_RefreshFielders(void);
void Bases_Clear(void);
void Match_Start(void);
void Bases_RefreshRunners(void);
void Match_FillSlot(u8 *, u8 *, u8);
void Match_NextBatter(void);
void Match_EndBatterTurn(void);
void Match_FinishPlay(void);
s32 Practice_GetUniformClash(void);
s32 Bases_CountAtPitch(void);
s32 Bases_CountScoringAtPitch(void);
u16 Stats_CalcAverage(u32, u32);
void Match_ResumeFromPause(void);
void Match_ReadPauseButton(void);
s32 Match_Allocate(void);
void Match_Free(void);
void *ResultScene_Open(void *);
void ResultScene_Close(void);
s32 Team_HasOwnUniform(u8 *);
void SuccessMatch_ClearProgress(void *);
u32 Injury_CanBatterBeHurt(void);
u8 Player_GetSubPositionGrade(void *);

#ifdef __cplusplus
}
#endif

#endif
