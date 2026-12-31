/* Functions of src/game/ui/message_window.c that other files use. */
#ifndef GAME_UI_MESSAGE_WINDOW_H
#define GAME_UI_MESSAGE_WINDOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MessageWindow_Create(void *, s32, s32);
void *MessageWindow_New(void *, s32, s32);
void MessageWindow_Update(u8 *);
void MessageWindow_Open(void *, s32, s32);
void MessageWindow_Measure(u8 *);
void MessageWindow_CenterContent(u8 *);

#ifdef __cplusplus
}
#endif

#endif
