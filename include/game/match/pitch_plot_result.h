/* Functions of src/game/match/pitch_plot_result.c that other files use. */
#ifndef GAME_MATCH_PITCH_PLOT_RESULT_H
#define GAME_MATCH_PITCH_PLOT_RESULT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PitchMark_SetType(void *, s32, s32);
void ButtonIcon_SetSynced(void *, u8);
void PitchReplayPanel_SetMark(void *);
void *PitchPlotResult_New(void *);
void PitchTypeRow_SetMark(void *);
void PitchPlotResult_GetBreakStep(void *, u8, s32, u8 *, u8 *);
void *ResultScreen_Create(void *);
void ResultScreen_Init(void *);
void ResultScreen_Release(void *);
void ResultScreen_BuildParts(void *);
void ResultScreen_SetSeasonStats(void *, u8);
void *PitchingBoxScore_New(void *);
s32 ResultScreen_GetTeamSide(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
