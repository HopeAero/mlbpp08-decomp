/* Functions of src/game/season/menu/season_own_part_player_list.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_OWN_PART_PLAYER_LIST_H
#define GAME_SEASON_MENU_SEASON_OWN_PART_PLAYER_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonOwnPartPlayerList_New(void *, void *);
u16 SeasonOwnPartPlayerList_GetSelectedPlayer(u8 *);
void SeasonOwnPartPlayerList_SetCardLocked(u8 *);
void SeasonOwnPartPlayerList_SetPlayers(u8 *, u16 *, s32);

#ifdef __cplusplus
}
#endif

#endif
