/* Functions of src/game/life/life_item.c that other files use. */
#ifndef GAME_LIFE_LIFE_ITEM_H
#define GAME_LIFE_LIFE_ITEM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeItemIcon_Create(void *);
void LifeItemIcon_Build(void *);
void LifeItemIcon_SetFrameVisible(u8 *);
void LifeHome_TidyUp(void);
s32 LifeItem_WearsOut(void *);
s32 LifeEquipment_RollBatBreak(void);
s32 LifeEquipment_RollGloveBreak(void);
s32 LifeEquipment_RollSpikesBreak(void);
void *LifeCommandBar_New(void *, void *);
void LifeItemIcon_SetOwnItem(void *, void *);
void LifeItem_Copy(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
