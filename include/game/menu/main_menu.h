/* Functions of src/game/menu/main_menu.c that other files use. */
#ifndef GAME_MENU_MAIN_MENU_H
#define GAME_MENU_MAIN_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MainMenu_New(void *);
void Picture_SetPieceArea(void *, s32, s32, s32, s32, s32, s32, s32);
f32 fn_1_CF020(void *);
u16 fn_1_D0824(void *);
u16 fn_1_D082C(void *);
u16 MainMenu_GetRectRight(void *);
u16 MainMenu_GetRectBottom(void *);
void Screen_SetQuadTiltX(void *, f32);
void Screen_SetQuadHeight(void *, f32);
void Screen_SetQuadTiltY(void *, f32);

#ifdef __cplusplus
}
#endif

#endif
