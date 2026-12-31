/* Functions of src/game/ui/window_box.c that other files use. */
#ifndef GAME_UI_WINDOW_BOX_H
#define GAME_UI_WINDOW_BOX_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *WindowBox_Create(void *);
void *WindowBox_Destroy(void *, s32);
void *WindowBox_New(void *, s32);
void WindowBox_GetLayoutBounds(u8 *, void *);
void WindowBox_SetScale(void *, f32, f32);
void WindowBox_ApplySize(u8 *);
void WindowBox_SetOuterWidth(void *, f32);
void WindowBox_SetOuterHeight(void *, f32);
void WindowBox_GetCurrentSize(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
