/* Functions of src/game/season/ui/bonus_mark_effect.c that other files use. */
#ifndef GAME_SEASON_UI_BONUS_MARK_EFFECT_H
#define GAME_SEASON_UI_BONUS_MARK_EFFECT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BonusMarkEffect_New(void);
s32 BonusMarkEffect_IsPulsing(void *);
void BonusMarkEffect_AddMark(void *, void *, s32);
void BonusMarkEffect_Start(void *);
u8 BonusMarkEffect_IsActive(void *);
void BonusMarkEffect_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
