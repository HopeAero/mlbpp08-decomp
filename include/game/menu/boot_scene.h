/* Functions of src/game/menu/boot_scene.c that other files use. */
#ifndef GAME_MENU_BOOT_SCENE_H
#define GAME_MENU_BOOT_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Season_IsClubPlace(s32);
s32 Team_IsClub(s32);
s32 Team_IsMlb(s32);
s32 Team_IsAllStar(s32);
s32 Team_IsArrange(s32);
s32 Season_IsExpansionPlace(s32);
s32 Team_IsExpansion(s32);
s32 Season_IsTeamPlace(void *);
s32 Team_IsClubOrExpansion(s32);
s32 Season_IsFreeAgentPlace(s32);
s32 Team_IsNone(s32);
s32 Team_IsFreePlayerPage(s32);
s32 Team_IsLeagueLogo(s32);
s32 Team_IsSuccess(s32);
s32 Team_IsMii(s32);
s32 Team_IsMinorLeague(s32);
s32 Team_IsCreatedPlayerPage(s32);
s32 Team_IsSearchPage(s32);
s32 fn_1_7139DC(s32);
s32 BootScene_New(s32);
void *BootScene_Destroy(void *, s32);
void BootScene_LoadFiles(void *);
void BootScene_AreFilesLoaded(void);
void BootScene_Build(void *);
void BootScene_Update(u8 *);
void BootScene_GoToLogos(void *);
s32 Team_GetVoiceNumber(void *);
void *Team_GetAbbreviation(u8);

#ifdef __cplusplus
}
#endif

#endif
