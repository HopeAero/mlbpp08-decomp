/* Functions of src/game/season/menu/season_system_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_SYSTEM_MENU_H
#define GAME_SEASON_MENU_SEASON_SYSTEM_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonSystemMenu_New(void *);
void *SeasonSystemMenu_Destroy(void *, s32);
void SeasonSystemMenu_Release(u8 *);
void SeasonSystemMenu_StartEnter(void *);
void SeasonSystemMenu_Refresh(void *);
void SeasonSystemMenu_StartLeave(void *);
void SeasonSystemMenu_RequestFiles(void *);
void SeasonSystemMenu_Build(void *);
void SeasonSystemMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
