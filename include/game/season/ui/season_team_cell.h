/* Functions of src/game/season/ui/season_team_cell.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_TEAM_CELL_H
#define GAME_SEASON_UI_SEASON_TEAM_CELL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonTeamCell_New(void *, s32, u8);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void SeasonTeamCell_ShowRecordTeam(void *, void *);
void SeasonTeamCell_SetMatchTeam(void *, u8 *);

#ifdef __cplusplus
}
#endif

#endif
