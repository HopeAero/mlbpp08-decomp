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
void *WindowLineList_DestroyInline(void *, s32);
void *MessageWindow_Destroy(void *, s32);
void MessageWindow_Build(void *);
void MessageWindow_Cleanup(void *);
void MessageWindow_SetPicture(void *, s32);
void MessageWindow_Accept(void *);
void MessageWindow_Cancel(void *);
void MessageWindow_SetSize(void *, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
