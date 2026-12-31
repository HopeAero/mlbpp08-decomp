/* Functions of src/game/league/league_team_entry_menu.c and src/game/league/league_team_entry_menu_2.c and src/game/league/league_team_entry_menu_3.c and src/game/league/league_team_entry_menu_4.c and src/game/league/league_team_entry_menu_5.c and src/game/league/league_team_entry_menu_6.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_TEAM_ENTRY_MENU_H
#define GAME_LEAGUE_LEAGUE_TEAM_ENTRY_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LeagueSetupOption_New(void *);
s32 LeagueSetupOption_GetFirstValueOfKind(void);
s32 LeagueSetupOption_GetLastValueOfKind(void *, s32);
s32 LeagueTeam_GetBackdropFile(s32);
s32 LeagueTeam_GetBackdropPicture(void *);
s32 LeagueTeam_GetChampionPicture(void *);
void League_LoadTeamStats(void *, s32);
void League_StoreMatchResult(void *, void *, s32);
s32 *LeagueTeam_Get(s32);
void LeagueTeam_SetShortName(void *, const u16 *);
void League_LowerConditionCounters(void *);
void League_SetTeamCount(s32);
s32 League_GetTeamCount(void *);
void LeagueTeam_SetTeamId(s32, s32);
s32 LeagueTeam_GetTeamId(void);
s32 LeagueTeam_GetShortName(void);
void LeagueTeam_SetSlot(void *, s32);
void *League_GetTeamSlot(void);
void *LeagueTeam_GetOptions(void);
void LeagueTeam_SetCpu(void *, u8);
s32 LeagueTeam_IsCpu(s32);
void LeagueTeam_GetTactics(void *);
void LeagueTeam_SetRotationTurn(void);
void LeagueTeam_GetRotationTurn(void);
u32 LeagueTeam_GetEntry(s32);
void LeagueTeam_SetupRotation(void *);
s32 League_GetTeamLogoFile(s32);
void *LeagueTeamEntryMenu_New(void *);
void *LeagueTeamCard_New(void *, s32, s32, s32);
void LeagueTeamCard_SetName(void *, s32);
void LeagueTeamCard_ShowTeam(void *, s32);
void LeagueTeamCard_ShowLeagueTeam(void *, s32);
void LeagueTeamCard_SetShaded(void *, s32);
s32 LeagueTeamCard_IsShaded(void *);
void *LeagueTeamNameMenu_New(void *);
void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
void LeagueTeamNamePlate_SetBack(void *, s32);
void LeagueTeamNamePlate_SetTeam(void *, s32);
void LeagueTeamNamePlate_SetText(void *, s32);
void *LeagueTeamPicker_New(void *, void *, s32);
void *LeagueTeamCards_New(void *, s32);
void LeagueTeamCards_ShowTeam(u8 *, s32, s32);
void LeagueTeamCards_SetName(void *, s32, s32);
void LeagueTeamCards_SetShaded(u8 *, s32, s32);
s32 LeagueTeamCards_IsChosenShaded(void *);
s32 LeagueTeamCards_GetIndex(void *);
void LeagueTeamCards_SetIndex(void *, s32);
s32 LeagueTeamCards_MoveLeft(void *);
s32 LeagueTeamCards_MoveRight(void *);
void LeagueTeamCards_ShowCursor(void *, s32);
void LeagueTeamCards_SetCursorStill(u8 *, s32);
void LeagueTeamCards_BuildCards(u8 *);
s32 LeagueTeam_GetGamesPlayed(void *);
s32 LeagueTeam_GetWins(void *);
u32 LeagueTeam_GetLosses(s32);
void *LeagueTeam_GetWinRate(s32);
s32 LeagueTeam_CalcGamesBehind(s32);
s32 LeagueTeam_ClearStreak(s32);
s32 LeagueHeadToHead_GetWins(s32, s32);
s32 LeagueHeadToHead_GetLosses(s32, s32);
void LeagueMatchList_SetKind(void *, s32);
void LeagueMatchList_AddCard(void *, void *);
s32 ConditionRules_GetFormFall(void);
s32 ConditionRules_GetFormRise(void);
void fn_1_3B434C(void);
void *LeagueMatchTeamSelectMenu_New(void *);
void *LeagueRulesMenu_New(void *);
void *LeagueStadiumSelectMenu_New(void *);
void *LeagueStartWindow_Create(void *);
s32 LeagueStartWindow_GetResult(void *);
void LeagueStartWindow_Open(void *, s32);
void *LeagueSave_New(void *);
void *TeamNews_Init(u8 *);
void *LevelMoveRecord_Init(void *);
void *TradeRecord_Init(void *);
void *SavedTeam_Init(u8 *);
void *SavedCondition_Init(u8 *);
s32 TeamRecord_Init(s32);
void *SeasonFeats_Init(u8 *);
void *FeatLeaderRow_Init(u8 *);
void *FeatLeader_Init(void *);
void *FeatEntry_Init(void *);
void *LeagueSave_Get(void);
void LeagueSave_ClearData(u8 *);
void League_InitPlayerTables(void *);
void LeagueSave_LoadTeamPlayers(void *, void *, void *);
void Player_SetSeasonStatsTable(u32, u32, u16);
void TeamRecord_SetTable(u32, u32);
void TeamNews_SetTable(u32, u32);
void SavedConditions_SetTable(u32, u32);
void SavedTeams_SetTable(u32, u32);
void ModeFormations_SetTable(u32);
void SeasonFeats_SetTable(u32);
void Condition_SetListDays(void *, s32);
u32 Condition_GetListDays(void *);
void *Lineup_GetClubOrderRow(void *, s32, u16);
void LineupRow_Copy(void *, void *);
void LeagueTeamBests_SetMostHits(s32, void *);
void LeagueTeamBests_SetMostHomeRuns(s32, void *);
void LeagueTeamBests_SetMostRuns(s32, void *);
void LeagueTeamBests_SetMostRunsAllowed(s32, void *);
void LeagueTeamBests_SetMostDoublePlays(s32, void *);

#ifdef __cplusplus
}
#endif

#endif
