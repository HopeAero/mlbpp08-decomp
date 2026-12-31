/* Functions of src/game/match/at_bat/broken_bat.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_BROKEN_BAT_H
#define GAME_MATCH_AT_BAT_BROKEN_BAT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Player_GetOtherPosition(u8 *, u8);
void Bat_StartLoose(void);
void Bat_UpdateLoose(void);

#ifdef __cplusplus
}
#endif

#endif
