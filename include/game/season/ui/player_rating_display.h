/* Functions of src/game/season/ui/player_rating_display.c that other files use. */
#ifndef GAME_SEASON_UI_PLAYER_RATING_DISPLAY_H
#define GAME_SEASON_UI_PLAYER_RATING_DISPLAY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayerRatingDisplay_New(void *, void *);
s32 fn_1_6837A0(s32, s32);
void PlayerRatingDisplay_SetComparisonMarkerVisible(void *, s32);
void PlayerRatingDisplay_StartChange(void *);
void PlayerRatingDisplay_FinishChange(void *);
void PlayerRatingDisplay_SetRatingMode(void *, s32, void *, void *, s32);
void PlayerRatingDisplay_ShowRatingFraction(void *, void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
