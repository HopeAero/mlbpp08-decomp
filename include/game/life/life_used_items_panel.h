/* Functions of src/game/life/life_used_items_panel.c that other files use. */
#ifndef GAME_LIFE_LIFE_USED_ITEMS_PANEL_H
#define GAME_LIFE_LIFE_USED_ITEMS_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeUsedItemsPanel_New(void *, s32, s32);
void LifeItemList_Empty(void *);
void LifeItemList_Add(void *);
s32 *LifeItemList_GetSlot(void *, u32);
s32 *LifeItemList_FindEntry(void *, u32);
void *LifeColorPanel_New(void *, s32, s32);
void *LifeTutorialPanel_New(void *, s32, s32);
void Math_GetRectHeight(f32 *);

#ifdef __cplusplus
}
#endif

#endif
