/* Functions of src/game/save/player_move_menu.c that other files use. */
#ifndef GAME_SAVE_PLAYER_MOVE_MENU_H
#define GAME_SAVE_PLAYER_MOVE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayerMoveMenu_New(void *);
s32 SavePort_IsIdle(void *);
s32 SavePort_GetRemoteDataKind(void *);

#ifdef __cplusplus
}
#endif

#endif
