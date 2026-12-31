/* Functions of src/game/ui/talk_log.c and src/game/ui/talk_log_2.c that other files use. */
#ifndef GAME_UI_TALK_LOG_H
#define GAME_UI_TALK_LOG_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TalkLog_SetWindow(void *, s32);
void TalkLog_ClearWindow(void *);
u32 TalkLog_IsVisible(void *);
void TalkLogLine_Clear(void *);

#ifdef __cplusplus
}
#endif

#endif
