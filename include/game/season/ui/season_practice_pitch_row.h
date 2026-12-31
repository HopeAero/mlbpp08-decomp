/* Functions of src/game/season/ui/season_practice_pitch_row.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_PITCH_ROW_H
#define GAME_SEASON_UI_SEASON_PRACTICE_PITCH_ROW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonPracticePitchRow_GetFirstPlace(void *);
void SeasonPracticeArrowHolder_Init(s32 *, s32);
void *SeasonPracticeArrowHolder_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
