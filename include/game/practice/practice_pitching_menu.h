/* Functions of src/game/practice/practice_pitching_menu.c that other files use. */
#ifndef GAME_PRACTICE_PRACTICE_PITCHING_MENU_H
#define GAME_PRACTICE_PRACTICE_PITCHING_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PracticePitchingMenu_Create(void *);
void *PracticeOptionsMenu_New(void *);
void MatchOptionsMenu_SetSaveMode(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
