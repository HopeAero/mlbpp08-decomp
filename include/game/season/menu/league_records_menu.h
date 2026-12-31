/* Functions of src/game/season/menu/league_records_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_LEAGUE_RECORDS_MENU_H
#define GAME_SEASON_MENU_LEAGUE_RECORDS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LeagueRecordsMenu_New(void *);
void SeasonPlayerSearchMenu_New(s32);
void *SeasonPlayerSearchMenu_Create(void *);
void PlayerSearch_ClearCriterion(void *);
void *SeasonPlayerSearchMenu_Destroy(void *, s32);
void SeasonPlayerSearchMenu_Release(u8 *);
void SeasonPlayerSearchMenu_StartEnter(void *);
void SeasonPlayerSearchMenu_Refresh(void *);
void SeasonPlayerSearchMenu_StartLeave(void *);

#ifdef __cplusplus
}
#endif

#endif
