/* Functions of src/game/menu/minor_fielder_menu.c that other files use. */
#ifndef GAME_MENU_MINOR_FIELDER_MENU_H
#define GAME_MENU_MINOR_FIELDER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MinorFielderMenu_New(void *);
s32 PlayerNumberList_ClearAll(void *);
s32 PlayerNumberList_Add(void *, u8 *);

#ifdef __cplusplus
}
#endif

#endif
