/* Functions of src/game/quick_play/quick_turn_menu.c that other files use. */
#ifndef GAME_QUICK_PLAY_QUICK_TURN_MENU_H
#define GAME_QUICK_PLAY_QUICK_TURN_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SeasonOwnPartPanel_IsReleased(void *);
s32 SeasonOwnPartPanel_HasMoved(void *);
void QuickTurnMenu_ReloadOptions(void *);
void QuickTurnMenu_GetPlayerId(void *);
void QuickTurnMenu_SetButtonFocus(void *, s32);
void *QuickTurnMenu_New(void *, void **);
void QuickTurnMenu_SetStill(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
