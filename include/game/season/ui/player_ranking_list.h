/* Functions of src/game/season/ui/player_ranking_list.c that other files use. */
#ifndef GAME_SEASON_UI_PLAYER_RANKING_LIST_H
#define GAME_SEASON_UI_PLAYER_RANKING_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayerRankingList_New(void *, void *, s32 *);
void PlayerRankingList_AppendPlayerRow(u8 *);
u16 PlayerRankingList_GetSelectedPlayer(u8 *);
void PlayerRankingList_SetRankedCount(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
