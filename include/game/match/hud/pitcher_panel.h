/* Functions of src/game/match/hud/pitcher_panel.c that other files use. */
#ifndef GAME_MATCH_HUD_PITCHER_PANEL_H
#define GAME_MATCH_HUD_PITCHER_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PitcherPanel_New(void *, void *);
void PitcherPanel_ShowPlayerName(void *, s32);
void PitcherPanel_SetVisible(void *, s32);
void PitcherPanel_SetData(void *, s32, void *, s32, u16, u16, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
