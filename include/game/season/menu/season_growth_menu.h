/* Functions of src/game/season/menu/season_growth_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_GROWTH_MENU_H
#define GAME_SEASON_MENU_SEASON_GROWTH_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonGrowthMenu_Create(void *);
void *SeasonGrowthMenu_Destroy(void *, s32);
void *SeasonGrowthMenu_New(void *);
void SeasonGrowthMenu_Release(void *);
void SeasonGrowthMenu_RequestFiles(void *);
void SeasonGrowthMenu_Update(void *);
void SeasonGrowthMenu_ShowSelectedPlayer(void *, s32);
void RosterEventReviewMenu_New(void *);
void SeasonGrowthMenu_Build(void *);

#ifdef __cplusplus
}
#endif

#endif
