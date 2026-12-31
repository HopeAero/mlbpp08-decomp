/* Functions of src/game/season/ui/team_player_info_list.c that other files use. */
#ifndef GAME_SEASON_UI_TEAM_PLAYER_INFO_LIST_H
#define GAME_SEASON_UI_TEAM_PLAYER_INFO_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamPlayerInfoList_New(void *, void *);
void *PlayerPool_Destroy(void *, s32);
void *PlayerNameCard_New(void *);
s32 PlayerNameCard_GetWindow(void *);
void RankingColumn_SetBestAndWorst(s32, s32, s32, s32);
u8 *RankingColumn_Get(s32, s32);
void *RankingColumn_GetCount(s32);

#ifdef __cplusplus
}
#endif

#endif
