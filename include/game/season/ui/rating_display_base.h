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
void RatingDisplayBase_Build(void *, void *);
void RatingDisplayBase_SetVisible(void *, s32);
void RatingDisplayBase_Draw(void *);
void RatingDisplayBase_StopGlow(void *);
void RatingDisplayBase_StartPulse(void *);
void RatingDisplayBase_PauseGlow(void *);
void RatingDisplayBase_ResumeGlow(void *);
void GrowthValues_Reset(void *);

#ifdef __cplusplus
}
#endif

#endif
