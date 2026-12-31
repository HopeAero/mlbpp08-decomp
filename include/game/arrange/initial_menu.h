/* Functions of src/game/arrange/initial_menu.c that other files use. */
#ifndef GAME_ARRANGE_INITIAL_MENU_H
#define GAME_ARRANGE_INITIAL_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *InitialMenu_New(void *);
s32 KeyboardScreen_CompareText(u16 *, u16 *, s32);
void LogoText_FromChars(void *, s32);
void *TeamInitial_CreateIn(void *, s32);
void TeamInitial_SetColor(void *, u32);

#ifdef __cplusplus
}
#endif

#endif
