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
void LifeHistoryLine_Attach(void *, void *);
void LifeHistoryLine_SetPos(void *, void *);
void Life_AddTitleToHistory(s32);
void Life_AddTransferToHistory(s32, u16);
void Life_AddSigningToHistory(s32, s32);
s32 Life_HasHistoryEvent(s32, u16);
void *LifeHelpText_GetTitle(void *, s32);
void *LifeHelpText_GetBody(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
