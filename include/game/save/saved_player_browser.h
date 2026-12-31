/* Functions of src/game/save/saved_player_browser.c that other files use. */
#ifndef GAME_SAVE_SAVED_PLAYER_BROWSER_H
#define GAME_SAVE_SAVED_PLAYER_BROWSER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SavedPlayerBrowser_Create(void *);
void SavedPlayerBrowser_Open(u8 *);
void SavedPlayerBrowser_SetPlayers(u8 *, s32, s32);
u8 *HomeRunSave_GetBuffer(void);
u8 *SaveScreen_GetSystemBuffer(void);
void *SaveLoadMenu_New(void *);
void fn_1_2C42F4(void *);
void SaveLoadMenu_LoadFiles(void *);
void SaveLoadMenu_BuildStep(void *);
void SaveLoadMenu_Update(void *);
void fn_1_2C4438(void);
void fn_1_2C443C(void);
void SaveLoadMenu_Init(void *);
s32 SavedPlayerBrowser_Step(void *);

#ifdef __cplusplus
}
#endif

#endif
