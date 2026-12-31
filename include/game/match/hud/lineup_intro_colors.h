/* Functions of src/game/match/hud/lineup_intro_colors.c that other files use. */
#ifndef GAME_MATCH_HUD_LINEUP_INTRO_COLORS_H
#define GAME_MATCH_HUD_LINEUP_INTRO_COLORS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Team_GetMarkerCapColor(s32, u8);
s32 Team_GetMarkerShirtColor(s32, u8);
void LineupIntro_DrawPlayers(void *);
void LineupIntro_SetVisible(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
