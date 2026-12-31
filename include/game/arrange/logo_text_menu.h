/* Functions of src/game/arrange/logo_text_menu.c and src/game/arrange/logo_text_menu_2.c that other files use. */
#ifndef GAME_ARRANGE_LOGO_TEXT_MENU_H
#define GAME_ARRANGE_LOGO_TEXT_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LogoTextMenu_New(void *);
void LogoTextMenu_DeleteLetter(void *);
s32 TextField_GetCursor(void *);
void LogoTextMenu_SetOnKeyboard(void *, s32);
void *LogoColorMenu_New(void *);
void *LogoColorMenu_Create(void *);

#ifdef __cplusplus
}
#endif

#endif
