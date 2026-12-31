/* Functions of src/game/season/menu/season_field_view_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_FIELD_VIEW_MENU_H
#define GAME_SEASON_MENU_SEASON_FIELD_VIEW_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonFieldViewMenu_New(void *);
void *SeasonRosterCheckMenu_New(void *);
void *SeasonSetupFinishMenu_New(void *);
void TeamReportsMenu_New(void *);
void *TeamReportsMenu_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
