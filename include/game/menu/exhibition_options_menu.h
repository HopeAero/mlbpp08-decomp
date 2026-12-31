/* Functions of src/game/menu/exhibition_options_menu.c that other files use. */
#ifndef GAME_MENU_EXHIBITION_OPTIONS_MENU_H
#define GAME_MENU_EXHIBITION_OPTIONS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Text_GetMatchSetupText(u32);
void *ExhibitionOptionsMenu_New(void *);
void *VersusMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
