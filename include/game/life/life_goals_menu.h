/* Functions of src/game/life/life_goals_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_GOALS_MENU_H
#define GAME_LIFE_LIFE_GOALS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeDayChangeScreen_New(void *);
void *LifeNightTalkScreen_New(void *);
void *LifeFadedTalkScreen_New(void *);
void *LifeCreatedPlayerMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
