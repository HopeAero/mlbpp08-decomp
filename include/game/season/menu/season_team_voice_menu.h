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
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
void SeasonLayout_GetPictureSpan(void *, void *, s32, s32);
void SeasonLayout_GetIntegerBoundsByPair(void *, void *, void *);
void SeasonLayout_GetIntegerBounds(void *, void *, s32, s32);
void SeasonLayout_GetPictureBoundsByPair(void *, void *, void *);
s32 SeasonLayout_GetMarkerWidth(void *, s32, s32);
s32 SeasonLayout_GetMarkerHeightByPair(void *, void *);
s32 SeasonLayout_GetMarkerHeight(void *, s32, s32);
void SeasonLayout_GetGridCellPosition(void *, void *, void *, s32, s32);
void SeasonLayout_CalcNumberOverlayPosition(void *, void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
