/* Functions of src/game/life/life_save_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_SAVE_MENU_H
#define GAME_LIFE_LIFE_SAVE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeTitlesMenu_New(void *);
void *LifeRecordBookMenu_New(void *);
void *LifeSaveMenu_New(void *);
void *LifeSaveMenu_Destroy(void *, s32);
void LifeSaveMenu_Init(u8 *);
void LifeSaveMenu_Release(void *);
void LifeSaveMenu_OnEnter(void *);
void LifeSaveMenu_EndEnter(void *);
void LifeSaveMenu_OnLeave(void *);
void LifeSaveMenu_RequestFiles(void *);
void LifeSaveMenu_BuildStep(void *);
void LifeSaveMenu_Update(void *);
s32 LifeSaveMenu_GoBack(void *);

#ifdef __cplusplus
}
#endif

#endif
