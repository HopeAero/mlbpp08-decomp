/* Functions of src/game/season/menu/season_team_picker.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_TEAM_PICKER_H
#define GAME_SEASON_MENU_SEASON_TEAM_PICKER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 TeamWordmark_GetSeasonFile(void *, s32);
void SeasonTeamWordmark_SetTeam(void *, s32, s32);
void PlayerRowHolder_InitNull(void *);
void *RosterIdList_Create(void *);
void *RosterIdList_Destroy(void *, s32);
s32 RosterIdList_Add(void *, u16 *);
void RosterIdList_GetAt(void *);
void *TeamPlayerScrollList_GetIdList(void *);
s32 TeamPlayerScrollList_GetSelectedPlayer(u8 *);
void RosterIdList_GetItem(void *);
s32 RosterIdList_Clear(void *);
void PlayerRowHolder_Init(s32 *, s32);
void *PlayerRowHolder_Destroy(void *, s32);
void *SeasonTeamPicker_New(void *, void *, s32);
void SeasonTeamPicker_AddToLeague(void *, s32, s32);
void SeasonTeamPicker_AddSeasonTeam(void *, void *);
void SeasonTeamPicker_SetTeam(void *, s32);
s32 TeamPicker_HandleInput(void *);
s32 TeamPicker_HandleInputNoGcGroupJump(void *);
void SeasonTeamPicker_AddAllTeams(void *);
void SeasonTeamPicker_AddTeamsAndGroups(void *);
s32 RosterIdList_Append(void *, void *);
s32 SeasonTeamPicker_GetNextTeam(u8 *);
s32 SeasonTeamPicker_GetPreviousTeam(void *);
s32 SeasonTeamPicker_GetNextGroupTeam(u8 *);
s32 SeasonTeamPicker_GetPreviousGroupTeam(u8 *);
s32 SeasonTeamPicker_GetTeam(void *);
void TeamWordmark_ShowMatchTeam(void *, u8 *);

#ifdef __cplusplus
}
#endif

#endif
