/* Functions of src/game/season/ui/season_team_logo.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_TEAM_LOGO_H
#define GAME_SEASON_UI_SEASON_TEAM_LOGO_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonTeamLogo_New(void *, s32);
void SeasonTeamLogo_SetTeam(void *, s32, s32);
void SeasonTeamLogo_SetMatchTeam(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
