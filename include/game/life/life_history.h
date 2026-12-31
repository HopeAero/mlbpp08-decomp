/* Functions of src/game/life/life_history.c that other files use. */
#ifndef GAME_LIFE_LIFE_HISTORY_H
#define GAME_LIFE_LIFE_HISTORY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeHistoryLine_Create(void *, void *, s32);
void Life_AddHistoryEvent(s16, s16);
void Life_AddHistoryEventOnce(s32, u32);
s32 Life_HasHistoryEventInYear(s32, u32, u32);

#ifdef __cplusplus
}
#endif

#endif
