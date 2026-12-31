/* Functions of src/game/season/ui/rating_display_base.c that other files use. */
#ifndef GAME_SEASON_UI_RATING_DISPLAY_BASE_H
#define GAME_SEASON_UI_RATING_DISPLAY_BASE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void RatingDisplayBase_SetPosXY(void *, f32, f32);
void RatingDisplayBase_SetBackground(u8 *, s32);
void *GrowthValues_Clear(void *);
void *GrowthSource_Create(void *);
void *GrowthSource_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
