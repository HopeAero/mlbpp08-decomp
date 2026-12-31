/* Functions of src/game/success/success_save_menu.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_SAVE_MENU_H
#define GAME_SUCCESS_SUCCESS_SAVE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SuccessSaveMenu_Create(void *, s32);
s32 PlayerSaveList_IsDone(void *);
s32 PlayerSaveList_WasSaved(void *);

#ifdef __cplusplus
}
#endif

#endif
