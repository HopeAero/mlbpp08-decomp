/* Functions of src/game/league/league_info_menu.c and src/game/league/league_injury_screen.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_INFO_MENUS_H
#define GAME_LEAGUE_LEAGUE_INFO_MENUS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LeagueInjuryScreen_New(void *);
void *MatchPlayerRecordCache_Get(void);
void *LeagueInfoMenu_New(void *);
void *League_GetSaveData(void);
void *LeagueMainMenu_Create(void *);
void *LeagueMainMenu_Destroy(void *, s32);
void LeagueMainMenu_Release(void *);
void *LeagueMainMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
