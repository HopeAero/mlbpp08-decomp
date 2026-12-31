/* Functions of src/game/success/success_event.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_EVENT_H
#define GAME_SUCCESS_SUCCESS_EVENT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_1D7BAC(u8 *);
s32 SuccessEvent_PlayFixed(s32);
s32 Success_PickEvent(s32);
void SuccessTalk_DrawTail(void *, s32, s32);
void *SuccessTalk_Open(void *, void *);
void *SuccessTalk_Get(void);
void Success_PlayMusic(void);
void SuccessEvent_MarkPlaces(void);
s32 SuccessEvent_IsFlagSet(s32);
void *SuccessResume_Open(void *, void *);
void *SuccessResume_Get(void);
s32 SuccessResume_SetQuestion(void *, s32);
void *SuccessResume_GetAnswer(void);
void *SuccessFaceFiles_Create(void *);
s32 SuccessFaceFiles_IsLoaded(void *, s32);
s32 SuccessFaceFiles_GetAt(void *, s32);
s32 SuccessFaceFiles_HasRoom(void *);
void SuccessFaceFiles_Unload(void *, s32);
s32 SuccessFaceFiles_Load(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
