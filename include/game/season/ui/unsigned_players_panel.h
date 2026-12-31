/* Functions of src/game/season/ui/unsigned_players_panel.c that other files use. */
#ifndef GAME_SEASON_UI_UNSIGNED_PLAYERS_PANEL_H
#define GAME_SEASON_UI_UNSIGNED_PLAYERS_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void UnsignedPlayersPanel_New(void *, s32, s32);
void *SeasonMessageExtraList_GetAt(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
