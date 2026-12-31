/* Functions of src/game/season/ui/player_search_result_list.c that other files use. */
#ifndef GAME_SEASON_UI_PLAYER_SEARCH_RESULT_LIST_H
#define GAME_SEASON_UI_PLAYER_SEARCH_RESULT_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayerSearchResultList_Create(u8 *);
s32 Roster_IsIndexInMajors(void *, u32);
u32 Roster_GetMajorsLimit(void);
s32 StatsListAttachment_Append(void *, void *);
void PlayerSearchResultList_AppendPlayerRow(void *, s32, s32);
s32 PlayerSearchResultList_GetSelectedPlayer(void *);
s32 PlayerSearchResultList_IsSelectedBlocked(void *);
s32 Roster_IsIndexInMinors(s32, s32);

#ifdef __cplusplus
}
#endif

#endif
