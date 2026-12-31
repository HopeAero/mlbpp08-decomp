/* Functions of src/game/match/pitch_result.c that other files use. */
#ifndef GAME_MATCH_PITCH_RESULT_H
#define GAME_MATCH_PITCH_RESULT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ProfileMatchSave_New(void *);
void *TableRow_New(void *);
void TableRow_AddCell(void *, s32, f32, f32, f32);
void StretchBar_SetAxis(void *, s32);
s32 StretchBar_GetSurface(s32);
void *PitchResult_Create(void *);
void *ResultScreen_Destroy(void *, s32);
void *PitchResult_Destroy(void *, s32);
void PitchResult_Init(void *);
void *ResultScreen_GetFlags(void *);
void PitchResult_Release(void *);
void PitchResult_LoadFiles(void *);
void PitchResult_PlaceParts(void *);
void PitchResult_Refresh(void *);
void PitchResult_Update(void *);
void PitchResult_OnPreviousTab(void);
void PitchResult_OnNextTab(void);
void PitchResult_PlacePartsForExit(void *);
void PitchResult_MoveUp(void *);
void PitchResult_MoveDown(void *);
void PitchResult_MoveLeft(void *);
void PitchResult_MoveRight(void *);
s32 PitchResult_SwitchTeam(void);
u8 PitchResult_GetPitcherCount(void *);
u8 PitchResult_GetPitcherRow(void *, s32);
s32 PitchResult_GetChosenResult(void *);
void TableRow_BuildPicture(void *);
void PitchResult_Build(void *);
void PitchResult_UpdateButtons(void *);
void PitchResult_Accept(void *);
void PitchResult_Cancel(void *);
void PitchResult_BuildParts(void *);
void PitchResult_ShowTeam(void *);
s32 PitchResult_SumCounts(void *, void *);
void PitchResult_MirrorCounts(void *, void *);
void TableRow_AddNumber(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
