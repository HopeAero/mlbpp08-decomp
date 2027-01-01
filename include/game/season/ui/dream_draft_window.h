/* Functions of src/game/season/ui/dream_draft_window.c and src/game/season/ui/season_animated_picture_2.c that other files use. */
#ifndef GAME_SEASON_UI_DREAM_DRAFT_WINDOW_H
#define GAME_SEASON_UI_DREAM_DRAFT_WINDOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *DreamDraftWindow_New(void *, void *);
s32 TimedValue_Destroy(s32, s32);
void *TimedValue_New(void);
u8 TimedValue_Advance(u8 *);
f32 TimedValue_GetCurrentValue(void *);
void *SeasonAnimatedPicture_Init(void *);
void *SeasonAnimatedPicture_Destroy(void *, s32);
void SeasonAnimatedPicture_BuildDefault(void *);
void SeasonAnimatedPicture_Build(void *, s32, s32, s32);
void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
void *SeasonAnimatedPicture_GetLayoutId(void *);
void TimedValue_Create(void *);
void TimedValue_StartTimer(void *, f32);
void TimedValue_Start(void *, f32, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
