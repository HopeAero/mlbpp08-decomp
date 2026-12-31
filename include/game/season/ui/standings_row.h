/* Functions of src/game/season/ui/standings_row.c that other files use. */
#ifndef GAME_SEASON_UI_STANDINGS_ROW_H
#define GAME_SEASON_UI_STANDINGS_ROW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *StandingsRow_New(void *, void *, void *);
void StandingsRow_SetTeam(u8 *, u8 *);

#ifdef __cplusplus
}
#endif

#endif
