/* Functions of src/game/league/league_stats_menu.c and src/game/league/league_stats_menu_2.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_STATS_MENU_H
#define GAME_LEAGUE_LEAGUE_STATS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void League_UpdateStandings(void);
void StandingsEntry_Copy(s32 *, s32 *);
void *TeamIdList_Create(void *);
void TeamIdListIter_Init(void *);
void TeamIdList_Begin(void *, void *);
void TeamIdListIter_Set(void *, s32, s32);
void *TeamIdListIter_GetItem(void *);
void TeamIdList_End(void *, void *);
s32 TeamIdList_GetCount(void *);
void *TeamIdStore_GetAt(void *, void *);
s32 TeamIdStore_GetCount(s32 *);
s32 TeamIdStore_Clear(void *);
void *StandingsCalc_Get(void);
void League_UpdateTeamBests(void *, void *);
void *LeagueTeamBests_GetTable(void);
void *LeagueStatsMenu_New(void *);
void *LeagueRankingsMenu_New(void *);
void *LeagueStatsTeamButton_New(void *);
void LeagueStatsTeamButton_SetTeam(void *, s32);
void *LeagueTableMenu_Create(void *);
void LeagueTableMenu_Release(void *);
void LeagueTableMenu_RequestFiles(void *);
void LeagueTableMenu_Build(void *);
void LeagueTableMenu_Update(void *);
void LeagueTableMenu_GetPartPosition(void *, s32, s32);
void *LeagueTableCell_New(s32);
void *LeagueTableSelfCell_New(s32);
void *LeagueTableNumberCell_New(s32);
void *LeagueTableRecordCell_New(s32);
void *LeagueTableGapCell_New(s32, s32);
void StandingsEntry_Init(void *);

#ifdef __cplusplus
}
#endif

#endif
