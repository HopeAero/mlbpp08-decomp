/* Functions of src/game/quick_play/quick_pause_menu.c that other files use. */
#ifndef GAME_QUICK_PLAY_QUICK_PAUSE_MENU_H
#define GAME_QUICK_PLAY_QUICK_PAUSE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *QuickPauseMenu_Create(void *);
void QuickPauseMenu_Open(void *);
s32 QuickPauseMenu_IsOnPlayer(void *);
s32 QuickPauseMenu_GetOption(void *);

#ifdef __cplusplus
}
#endif

#endif
