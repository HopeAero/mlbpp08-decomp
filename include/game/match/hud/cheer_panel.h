/* Functions of src/game/match/hud/cheer_panel.c that other files use. */
#ifndef GAME_MATCH_HUD_CHEER_PANEL_H
#define GAME_MATCH_HUD_CHEER_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Math_SetIntRect(s32 *, s32, s32, s32, s32);
void CheerPanel_Start(void *);
void CheerPanel_Finish(void *);

#ifdef __cplusplus
}
#endif

#endif
