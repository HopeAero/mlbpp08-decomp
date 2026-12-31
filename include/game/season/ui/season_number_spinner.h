/* Functions of src/game/season/ui/season_number_spinner.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_NUMBER_SPINNER_H
#define GAME_SEASON_UI_SEASON_NUMBER_SPINNER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonNumberSpinner_Create(void *, s32, s32, s32);
void SeasonNumberSpinner_RefreshDigitCursor(void *);
void NumberSpinner_SetValue(void *, s32);
void SeasonNumberSpinner_SetValueRange(void *, s32, s32);
void SeasonNumberSpinner_SetDigitSpacing(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
