/* Functions of src/game/season/menu/team_entry_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_TEAM_ENTRY_MENU_H
#define GAME_SEASON_MENU_TEAM_ENTRY_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamEntryMenu_Create(void *);
void TeamEntryMenu_PlaceSelectionCursor(void *, s32);
void *TeamGrid_GetRoot(void *);
void SeasonTeamSetupMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
