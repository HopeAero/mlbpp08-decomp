/* Functions of src/game/season/skip_message_window.c that other files use. */
#ifndef GAME_SEASON_SKIP_MESSAGE_WINDOW_H
#define GAME_SEASON_SKIP_MESSAGE_WINDOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SkipMessageWindow_ShowOpenedContents(u8 *);
void SkipMessageWindow_StartClosing(u8 *);
void WindowBox_SetInnerHeight(u8 *, f32);
void WindowBox_SetInnerWidth(u8 *, f32);
void WindowBox_SetInnerSize(u8 *, f32, f32);
void SkipMessageWindow_SetText(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
