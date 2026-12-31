/* Functions of src/game/season/ui/season_spin_effect.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_SPIN_EFFECT_H
#define GAME_SEASON_UI_SEASON_SPIN_EFFECT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonSpinEffect_Create(void *);
void *SeasonSpinEffect_Destroy(void *, s32);
void *SeasonSpinEffect_New(void *);
void SeasonSpinEffect_Build(void *);
void fn_1_593B18(void *);
void SeasonSpinEffect_StartAnimation(void *);
void SeasonSpinEffect_PlaceSelectedArtwork(u8 *);
void SeasonSpinEffect_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
