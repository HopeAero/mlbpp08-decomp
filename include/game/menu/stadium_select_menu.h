/* Functions of src/game/menu/stadium_select_menu.c that other files use. */
#ifndef GAME_MENU_STADIUM_SELECT_MENU_H
#define GAME_MENU_STADIUM_SELECT_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SaveScreen_ResetMatchOptions(void);
void *StadiumSelectMenu_New(void *);
void *StadiumSelectMenu_Create(void *);
void *StadiumSelectMenu_Destroy(void *, s32);
void StadiumSelectMenu_LoadFiles(u8 *);
void StadiumSelectMenu_Build(void *);
void StadiumSelectMenu_Update(void *);
void StadiumSelectMenu_StoreStadium(u8 *);

#ifdef __cplusplus
}
#endif

#endif
