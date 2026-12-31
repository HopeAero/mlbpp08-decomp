/* Functions of src/game/match/hud/pause_menu.c that other files use. */
#ifndef GAME_MATCH_HUD_PAUSE_MENU_H
#define GAME_MATCH_HUD_PAUSE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Replay_Get(void);
s32 Window_IsOpen(void *);
void Window_StartClosing(void *);
void Window_SetSize(void *, f32, f32);
void Window_SetStyle(void *, s32);
void fn_1_C7D24(void *, s32);
void fn_1_C7D2C(void *, s32);
void fn_1_C7D34(void *, s32);
void fn_1_C7D3C(void *, s32);
void Window_StartOpening(void *);

#ifdef __cplusplus
}
#endif

#endif
