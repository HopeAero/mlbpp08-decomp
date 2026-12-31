/* Functions of src/game/season/menu/season_team_voice_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_TEAM_VOICE_MENU_H
#define GAME_SEASON_MENU_SEASON_TEAM_VOICE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SeasonLayout_MeasurePictureStripWidth(void *);
s32 SeasonLayout_MeasureFirstPictureHeight(void *);
s32 Season_GetShownTeam(s32, s32, s32);
void SeasonLayout_GetPicturePixelSize(void *, s32, s32);
void SeasonTeamVoiceMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
