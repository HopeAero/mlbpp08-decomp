/* Functions of src/game/season/ui/season_practice_kind_grid.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_KIND_GRID_H
#define GAME_SEASON_UI_SEASON_PRACTICE_KIND_GRID_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPracticeKindGrid_Create(void *);
void *SeasonPracticeKindGrid_Destroy(void *, s32);
void SeasonPracticeKindGrid_Update(void *);
void SeasonPracticeKindGrid_SetKind(void *, s32);
void SeasonPracticeKindGrid_FreezeCursor(void *);
void SeasonPracticeKindGrid_ReleaseCursor(void *);
void SeasonPracticeKindGrid_SetCellMasked(u8 *, s32, s32);
void *SeasonPracticeKindGrid_GetKind(void *);
void SeasonPracticeKindGrid_PlaceCursor(void *);

#ifdef __cplusplus
}
#endif

#endif
