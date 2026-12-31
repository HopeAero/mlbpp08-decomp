/* Functions of src/game/ui/form_icon.c that other files use. */
#ifndef GAME_UI_FORM_ICON_H
#define GAME_UI_FORM_ICON_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void FormIcon_SetForm(void *, s32);
void FormIcon_SetPicture(void *, s32);
s32 FormIcon_GetPicture(void *);
s32 FormIcon_GetFrame(u8 *);
void FormIcon_SetFrame(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
