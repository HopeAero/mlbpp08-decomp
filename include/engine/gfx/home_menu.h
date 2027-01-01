/* Functions of src/engine/gfx/home_menu.c that other files use. */
#ifndef ENGINE_GFX_HOME_MENU_H
#define ENGINE_GFX_HOME_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *HomeMenu_Destroy(void *, s32);
s32 HomeMenu_Get(void);
void HomeMenu_DrawThunk(void *);
s32 HomeMenu_IsOpen(void);
void *HomeMenu_Create(void *);
void HomeMenu_SetBlocked(s8);
void HomeMenu_SetFilesReady(void *);
void HomeMenu_Update(void *);
void HomeMenu_UpdateBlocked(void *);

#ifdef __cplusplus
}
#endif

#endif
