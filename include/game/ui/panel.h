/* Functions of src/game/ui/panel.c that other files use. */
#ifndef GAME_UI_PANEL_H
#define GAME_UI_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Panel_Create(void *, s32);
void *Panel_Destroy(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Panel_SetInnerSize(u8 *, f32, f32);
void Panel_Draw(void *);
void Panel_SetInnerWidth(void *, f32);
void Panel_SetInnerHeight(void *, f32);
void Panel_GetInnerPos(u8 *, void *);
void Panel_PlacePieces(void *);
u8 *Panel_GetKindInfo(u32);
void Panel_GetCenter(void *, void *);
void Panel_SetOuterHeight(void *, f32);
void Panel_SetOpacity(void *, f32);
void Panel_CalcTextBounds(void *, void *, void *, s32, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
