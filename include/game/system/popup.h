/* Functions of src/game/system/popup.c that other files use. */
#ifndef GAME_SYSTEM_POPUP_H
#define GAME_SYSTEM_POPUP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Popup_New(void *);
void *Popup_Get(void);
s32 Popup_Open(void *, s32, s32, s32, s32);
void Popup_Close(void *);
void Popup_DrawProgress(u8 *, s32);
void Popup_WriteCodeNumber(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
