/* Functions of src/game/match/hud/wind_panel.c that other files use. */
#ifndef GAME_MATCH_HUD_WIND_PANEL_H
#define GAME_MATCH_HUD_WIND_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *WindPanel_Create(u8 *, s32);
void WindPanel_Build(void *);
s32 Button_GetPictures(void *);
s32 *Keyboard_GetVariantRows(void *);
void Button_SetPicture(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
