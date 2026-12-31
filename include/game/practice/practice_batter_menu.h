/* Functions of src/game/practice/practice_batter_menu.c that other files use. */
#ifndef GAME_PRACTICE_PRACTICE_BATTER_MENU_H
#define GAME_PRACTICE_PRACTICE_BATTER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PracticeBatterMenu_New(void *);
s32 PracticeBatterMenu_GetPlayerData(void *, s16);
void *PracticePitchingMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
