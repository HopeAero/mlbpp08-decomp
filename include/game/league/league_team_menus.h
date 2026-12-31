/* Functions of src/game/league/league_team_menus.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_TEAM_MENUS_H
#define GAME_LEAGUE_LEAGUE_TEAM_MENUS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LeagueSaveScreen_New(void *);
s32 LeagueMode_IsBusy(void *);
void *LeagueFielderRoleMenu_New(void *);
void *RosterList_GetPlayerIds(void *);
void *LeagueRolesMenu_New(void *);
void *LeagueBattingOrderMenu_New(void *);
void *LeagueSecondOrderMenu_New(void *);
void *LeaguePitcherRoleMenu_New(void *);
void *LeagueStrategyMenu_New(void *);
void *LeagueAutoPress_Create(void *, s32);
s32 LeagueAutoPress_Destroy(s32, s32);
void LeagueAutoPress_Start(void *);
void LeagueAutoPress_Update(void *);
s32 LeagueAutoPress_IsCancelled(void *);
s32 LeagueAutoPress_Stop(void *);
s32 LeagueAutoPress_GetPort(s32 *);
s32 LeagueAutoPress_IsOn(u8 *);
void *LeagueChampionScreen_New(void *);
void LeagueInput_Press(s32, s32);
s32 LeagueInput_IsPressed(s32, s32);
void LeagueInput_SetWait(s32, s32);
u32 *LeaguePlayerFilter_Create(u32 *);
s32 PlayerFilter_AllowsTrade(void);
s32 PlayerFilter_AllowsPlayer(void);
s32 PlayerFilter_AllowsTeam(void);
void League_PickCpuRosters(void);
void *RosterPlan_GetShared(void);
void *MajorsPicker_Destroy(void *, s32);
void *League_RepickCpuRosters(void);
void *LeagueLevelsMenu_New(void *);
void LevelsMenu_SetExporting(void *, s32);
void LeaguePlayerEditSelectMenu_New(void *);
void *LeagueTeamMenu_New(void *);
void *LeaguePlayerNameMenu_New(void *);
void *LeaguePlayerVoiceMenu_New(void *);
void *LeagueTeamSelectMenu_New(void *);
void League_SetManagedTeam(u32);
void League_MarkUnsaved(void);
void League_ClearManagedTeam(void);
void LeagueUniformNumberMenu_New(void *);
void LeagueStartMenu_New(void *);
void Fielder_ClearStepDustMarks(void *);
void Fielder_RunStepDust(void *, u8);

#ifdef __cplusplus
}
#endif

#endif
