/* Functions of src/game/success/success_log.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_LOG_H
#define GAME_SUCCESS_SUCCESS_LOG_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessFace_SetPlayerPicture(void *, void *, s32, s32);
void SuccessWindow_AddTitleBar(void *, void *);
void SuccessLog_Update(u8 *);
s32 SuccessLog_IsOpen(void *);
void SuccessLog_AddLine(void *, u16 *, s32);
void SuccessStage_StartEvent(u8 *);
void SuccessStage_EndEvent(u8 *);
void SuccessStage_HoldFade(u8 *, u8);
void SuccessStage_UpdateFade(u8 *);
s32 SuccessStage_GetFade(void *);
void SuccessBackground_Change(void *, s32);
void SuccessBackground_Update(u8 *);

#ifdef __cplusplus
}
#endif

#endif
