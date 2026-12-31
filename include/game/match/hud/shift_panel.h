/* Functions of src/game/match/hud/shift_panel.c that other files use. */
#ifndef GAME_MATCH_HUD_SHIFT_PANEL_H
#define GAME_MATCH_HUD_SHIFT_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ShiftPanel_New(void *, void *);
void ShiftPanel_RefreshNames(void *);
void ShiftPanel_UpdateHelp(void *);
void ShiftPanel_SetVisible(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
