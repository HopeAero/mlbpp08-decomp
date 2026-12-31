/* Functions of src/game/life/life_items_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_ITEMS_MENU_H
#define GAME_LIFE_LIFE_ITEMS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifePropertyMenu_New(s32);
s32 LifeContact_GetPersonId(void *);
void *LifeItemsMenu_New(void *);
void LifeItemEntry_Clear(u16 *);
void *LifeLoadMenu_New(s32);
void LifeSaveCardHolder_InitNull(s32 *);
void *LifeLoadMenu_Destroy(void *, s32);
void LifeLoadMenu_Init(void *);
void LifeLoadMenu_Release(u8 *);
void LifeLoadMenu_OnEnter(u8 *);
void LifeLoadMenu_EndEnter(u8 *);
void LifeLoadMenu_OnLeave(u8 *);
void LifeLoadMenu_RequestFiles(void *);
void LifeLoadMenu_BuildStep(void *);
s32 SeasonSaveReader_IsDone(void *);
s32 SeasonSaveReader_HasSucceeded(void *);
s32 SeasonSaveReader_MustReload(void *);
s32 SeasonSaveReader_WasRefused(void *);
void *LifeSaveCardHolder_Destroy(void *, s32);
void *LifeSaveCardHolder_Get(void *);
void LifeSaveCardHolder_Set(void *, void *);
s32 LifeItem_CanEquip(void *);
void LifeItemEntry_Copy(void *, void *);
void LifeLoadMenu_Update(void *);
s32 LifeLoadMenu_GoBack(void *);

#ifdef __cplusplus
}
#endif

#endif
