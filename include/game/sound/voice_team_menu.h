/* Functions of src/game/sound/voice_team_menu.c that other files use. */
#ifndef GAME_SOUND_VOICE_TEAM_MENU_H
#define GAME_SOUND_VOICE_TEAM_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *VoiceTeamMenu_NewForSavedPlayers(void *);
void *VoiceTeamMenu_NewForArrange(void *);
void *VoiceTeamMenu_NewForLeague(void *);
void *VoiceTeamMenu_Create(void *, s32);
void *LeagueTeamRoster_Create(void *);
void *PlayerPointerList_Create(void *);
void *VoiceTeamMenu_Destroy(void *, s32);
void VoiceTeamMenu_Release(u8 *);
void VoiceTeamMenu_LoadFiles(void *);
void VoiceTeamMenu_Build(void *);
void VoiceTeamMenu_Refresh(void *);
void VoiceTeamMenu_StartLeave(u8 *);
void VoiceTeamMenu_Update(void *);
void VoiceTeamMenu_UpdateHidden(void *);
void VoiceTeamMenu_ReturnFromVoiceMenu(void *);
s32 *VoiceChoiceList_GetAt(void *, u32);
void VoiceTeamMenu_Confirm(u8 *);
s32 LeagueTeamRoster_GetCount(void *);
u8 *LeagueTeamRoster_GetPlayers(void *);
void *League_GetManagedTeam(void);
void VoiceTeamMenu_DiscardVoices(void *);
s32 VoiceTeamMenu_SelectOption(void *);
void VoiceTeamMenu_BuildButton(u8 *);
void VoiceTeamMenu_AddPlayer(u8 *, void *);
s32 PlayerPointerList_Add(void *, s32 *);
s32 PlayerPointerList_FreeBlocks(void *);
void VoiceTeamMenu_Init(void *);
void PackedPlayer_Copy(void *, void *);
void *LeagueTeamRoster_Destroy(void *, s32);
void *PlayerPointerList_Destroy(void *, s32);
void LeagueTeamRoster_Fill(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
