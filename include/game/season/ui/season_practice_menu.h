/* Functions of src/game/season/ui/season_practice_menu.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_MENU_H
#define GAME_SEASON_UI_SEASON_PRACTICE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 SeasonPracticeIconSlide_IsMoving(void *);
void *SeasonPracticeIconHolder_Access(void *);
void SeasonPracticeMenu_GetPractice(void *);

#ifdef __cplusplus
}
#endif

#endif
