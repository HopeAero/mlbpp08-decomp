/* Functions of src/game/system/popup_text.c that other files use. */
#ifndef GAME_SYSTEM_POPUP_TEXT_H
#define GAME_SYSTEM_POPUP_TEXT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Popup_GetMessageLines(s32);
void *Popup_GetLineSource(s32);
void Popup_SetSlotLetter(u16 *, u32);
void Popup_FillCodes(void *, u16 *);

#ifdef __cplusplus
}
#endif

#endif
