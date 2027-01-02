/* What the season keeps on the disc: Season_GetData gives it, and Season_ConnectPlayerTables says where each table is. */
#ifndef GAME_SEASON_SEASON_DATA_DATA_H
#define GAME_SEASON_SEASON_DATA_DATA_H

#include "common.h"
#include "game/roster/packed_player_data.h"
#include "game/roster/player_season_data.h"
#include "game/roster/player_stats.h"
#include "game/roster/roster_slot.h"
#include "game/season/season_state.h"

typedef struct SeasonData {
    /* 000000 */ u8 pad0[0x44];
    /* 000044 */ void *playerTables;
    /* 000048 */ u8 pad48[0x14];
    /* 00005C */ u8 obj5C[0x47D9C];
    /* 047DF8 */ SeasonState state;
    /* 047F00 */ u8 obj47F00[0x3564];
    /* 04B464 */ PackedPlayer players[1686]; /* numbers 7001 to 9000 */
    /* 093B84 */ PlayerSeasonData playerData[1686];
    /* 09D994 */ RosterSlot rosters[32 * 44]; /* 44 for each team */
    /* 0A0594 */ RosterSlot freeAgents[500];
    /* 0A1534 */ PlayerSeasonStats seasonStats[1686];
    /* 0E32F4 */ PlayerPastStats pastStats[1686];
    /* 11984C */ u8 obj11984C[0x1C];
    /* 119868 */ u8 formations[4]; /* and what follows */
} SeasonData;

#endif
