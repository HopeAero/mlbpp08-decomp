/* Functions of src/game/league/league_options_menu.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_OPTIONS_MENU_H
#define GAME_LEAGUE_LEAGUE_OPTIONS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 LeagueSettings_GetRunningLevel(u8 *);
s32 LeagueSettings_GetFieldingLevel(u8 *);
s32 LeagueSettings_GetBattingLevel(u8 *);
s32 LeagueSettings_GetPitchingLevel(u8 *);
void *LeagueFielderMenu_New(void *);
void *LeaguePreMatchMenu_New(void *);
void *LeagueMatchOptionsMenu_New(void *);
void *LeaguePitcherMenu_New(void *);
void *LeagueFormationMenu_New(void *);
void *LeagueOrderMenu_New(void *);
void *LeaguePointsScreen_New(void *);
u32 *LeagueMatch_Create(u32 *);
void ModeMatch_StoreTeams(void);
s32 fn_1_39D5D4(void);
s32 ModeMatch_CountsForStats(void);
void fn_1_39D5E4(void);
void League_LoadTeamPlayers(void *, void *);
void *LeagueInjury_Create(void *);
void *InjuryRules_Create(void *);
void *InjuryRecord_Init(void *);
s32 InjuryRules_HealsFaster(void);
void InjuryRules_AdjustChance(void);
s32 fn_1_39D9DC(void);
void *AwardEntry_CopyExtendedEntry(u8 *, u8 *);
void *LeagueGameMode_Create(void *);
void LeaguePlayoff_SetCurrentMatch(u32, void *);
void LeaguePlayoff_GetCurrentMatch(u32 *, void **);
s32 LeaguePlayoff_HasMatch(s32, s32, s32);
s32 LeaguePlayoff_GetFinalRound(u32);
s32 LeaguePlayoff_IsOver(void);
void LeaguePlayoff_SetTeam(void *, u32);
s32 LeaguePlayoff_GetTeam(u32);
void LeaguePlayoff_SetTeamCount(s32);
s32 LeaguePlayoff_GetTeamCount(void);
void LeaguePlayoff_MarkPlayed(s32, s32);
void LeaguePlayoffMenu_New(void *);
void LeaguePlayoffMenu_NewViewer(void *);
void *AwardEntry_CopyPlayerEntry(void *, void *);
void LeaguePlayoff_GetMatchTeams(void *, void *, u32 *, u32 *);
void League_FindPlayerTeam(u16, u32 *, u32 *);

#ifdef __cplusplus
}
#endif

#endif
