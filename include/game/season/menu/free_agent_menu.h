/* Functions of src/game/season/menu/free_agent_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_FREE_AGENT_MENU_H
#define GAME_SEASON_MENU_FREE_AGENT_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void RosterEventReviewMenu_RequestFiles(void *);
void RosterEventReviewMenu_Build(void *);
void *FreeAgentMenu_New(void *);
u16 PlayerSearch_GetChosenPlayer(u8 *);
void *SeasonSigningMenu_New(void *);
void SeasonOptionsMenu_Open(void *);
void RosterEventReviewMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
