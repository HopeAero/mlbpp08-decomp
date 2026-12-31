/* Functions of src/game/season/ui/team_player_stats_list.c that other files use. */
#ifndef GAME_SEASON_UI_TEAM_PLAYER_STATS_LIST_H
#define GAME_SEASON_UI_TEAM_PLAYER_STATS_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *StatsListDisplay_CreatePositionedList(void *);
void *StatsListDisplay_Create(void *);
void *StatsListDisplay_ReleaseParts(void *, s32);
u16 TeamPlayerStatsList_GetSelectedPlayer(u8 *);
s32 StatsListAttachment_ClearAttachment(void *);
void StatsListAttachment_InitLinkHead(void *);

#ifdef __cplusplus
}
#endif

#endif
