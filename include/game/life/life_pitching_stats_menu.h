/* Functions of src/game/life/life_pitching_stats_menu.c and src/game/life/life_pitching_stats_menu_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_PITCHING_STATS_MENU_H
#define GAME_LIFE_LIFE_PITCHING_STATS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifePitcherStatsMenu_Create(void *);
void *LifePitchingStatsMenu_New(void *);
void *LifePitchingStatsMenu_Create(void *);
void *LifePitchingStatsMenu_GetReturnScene(void);
void *LifeLooksEditor_New(void *);

#ifdef __cplusplus
}
#endif

#endif
