/* Functions of src/game/season/menu/custom_league_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_CUSTOM_LEAGUE_MENU_H
#define GAME_SEASON_MENU_CUSTOM_LEAGUE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CustomLeagueMenu_Create(void *);
void SeasonTeamEntry_Init(void *);
void SeasonSetup_SetUserTeam(u8 *, s32);
void *SeasonSetup_GetTeamCount(void *);
void DraftProspectMenu_New(void *);
void CustomLeagueMenu_AssignTeamEntry(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
