/* Functions of src/game/season/ui/bonus_level_fade.c that other files use. */
#ifndef GAME_SEASON_UI_BONUS_LEVEL_FADE_H
#define GAME_SEASON_UI_BONUS_LEVEL_FADE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void BonusLevelFade_Start(void *);
s32 BonusLevelFade_IsActive(void *);
void BonusLevelFade_AddNumber(void *, void *, s32);
void BonusLevelFade_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
