/* Functions of src/game/league/league_head_to_head_menu.c and src/game/league/league_mode_standings_menu.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_TABLES_MENU_H
#define GAME_LEAGUE_LEAGUE_TABLES_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LeagueTableRowHead_New(s32, s32, s32, s32);
void LeagueTableRowHead_SetBack(void *, s32);
void LeagueTableRowHead_SetPlace(void *, s32);
void *LeagueHeadToHeadMenu_New(void *);
void *LeagueModeStandingsMenu_New(void *);
void *LeagueTeamStatsMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
