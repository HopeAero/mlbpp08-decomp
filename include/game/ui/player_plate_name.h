/* Functions of src/game/ui/player_plate_name.c that other files use. */
#ifndef GAME_UI_PLAYER_PLATE_NAME_H
#define GAME_UI_PLAYER_PLATE_NAME_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayerPlateName_New(void *, s32);
void PlayerPlateName_SetText(void *, u16 *);

#ifdef __cplusplus
}
#endif

#endif
