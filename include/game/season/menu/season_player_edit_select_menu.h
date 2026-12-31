/* Functions of src/game/season/menu/season_player_edit_select_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_PLAYER_EDIT_SELECT_MENU_H
#define GAME_SEASON_MENU_SEASON_PLAYER_EDIT_SELECT_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPlayerEditSelectMenu_New(void *);
u8 *SeasonPlayerEditSelectMenu_Create(u8 *);
u16 SeasonPlayerEdit_GetSelectedPlayer(u8 *);
void *SeasonPlayerEditSelectMenu_Destroy(void *, s32);
void SeasonPlayerEditSelectMenu_Release(u8 *);
void SeasonPlayerEditSelectMenu_StartEnter(void);
void SeasonPlayerEditSelectMenu_Refresh(void *);
void SeasonPlayerEditSelectMenu_StartLeave(void *);
void SeasonPlayerEditSelectMenu_RequestFiles(void *);
void SeasonPlayerEditSelectMenu_Build(void *);
void Menu_IsButtonDisabled(void *);
void SeasonPlayerEditSelectMenu_RestoreRosterCursor(u8 *);
void SeasonPlayerEditSelectMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
