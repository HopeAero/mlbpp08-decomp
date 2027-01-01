/* Functions of src/game/life/life_store_panel.c and src/game/life/life_mood_panel.c and src/game/life/life_new_teammates_panel.c that other files use. */
#ifndef GAME_LIFE_LIFE_STORE_PANEL_H
#define GAME_LIFE_LIFE_STORE_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeStorePanel_New(void *, void *, void *);
void LabelHolder_Init(s32 *, s32);
void *LabelHolder_Access(void *);
void LifeItemIconHolder_Init(s32 *, s32);
void *LifeItemIconHolder_Access(void *);
void *LifeEmptyPanel_New(void *, void *, void *);
void *LifeMoodPanel_New(void *, void *, void *);
u8 LifeSeason_GetTeamMood(void *);
void *LifeNewTeammatesPanel_New(void *, void *, void *);
void *TradeMove_Copy(u8 *, u8 *);
void LifeTalk_CloseAfterMatch(s32);
void *LabelHolder_Destroy(void *, s32);
void LabelHolder_Set(void *, void *);
void *LifeItemIconHolder_Destroy(void *, s32);
void LifeItemIconHolder_Set(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
