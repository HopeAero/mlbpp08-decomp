/* Functions of src/game/season/menu/year_stats_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_YEAR_STATS_MENU_H
#define GAME_SEASON_MENU_YEAR_STATS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPlayerNameMenu_New(void *);
s32 SeasonPlayerNameMenu_Destroy(s32, s32);
void SeasonPlayerNameMenu_LoadPlayerNames(void *);
void SeasonPlayerNameMenu_StorePlayerNames(void *);
void *SeasonPlayerVoiceMenu_New(void *);
void *SeasonPlayerVoiceMenu_Create(void *);
s32 SeasonPlayerVoiceMenu_Destroy(s32, s32);
void SeasonPlayerVoiceMenu_Build(void *);
void SeasonPlayerVoiceMenu_RequestFiles(void *);
void *SeasonSceneConfig_Lookup(void *);
void *SeasonSceneConfig_GetHelpButtons(void *);
s32 SeasonSceneConfig_GetScreenFlags(void *);
s32 SeasonSceneConfig_GetTransitionCode(void *);
void SeasonSceneAudio_FadeOutMusic(void);
void SeasonSceneAudio_UpdateCurrentScene(void);
void SeasonSceneAudio_ApplySceneAudio(void *);
void YearStatsMenu_New(void *);
void *SeasonPlayerNameMenu_Create(void *);
s32 SeasonPlayerNameMenu_OpenVoiceEditor(void *);
void SeasonPlayerVoiceMenu_Init(void *);
s32 SeasonPlayerVoiceMenu_ReturnToPlayerRoster(void *);
void SeasonPlayerVoiceMenu_Update(void *);
void SeasonPlayerVoiceMenu_FinishVoiceSelection(void *);

#ifdef __cplusplus
}
#endif

#endif
