/* Functions of src/game/match/hud/speed_panel.c that other files use. */
#ifndef GAME_MATCH_HUD_SPEED_PANEL_H
#define GAME_MATCH_HUD_SPEED_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SpeedPanel_New(void *);
void SpeedPanel_Refresh(void *);
void SpeedPanel_SetVisible(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
