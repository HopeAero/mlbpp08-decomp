/* Functions of src/game/season/season_practice_views.c that other files use. */
#ifndef GAME_SEASON_SEASON_PRACTICE_VIEWS_H
#define GAME_SEASON_SEASON_PRACTICE_VIEWS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 *SeasonPracticeMotion_GetData(s32);
f32 SeasonPractice_GetMoundHeight(void);
f32 *SeasonPracticeView_GetFirstJogPlace(void *);
f32 *SeasonPracticeView_GetSecondJogPlace(void *);

#ifdef __cplusplus
}
#endif

#endif
