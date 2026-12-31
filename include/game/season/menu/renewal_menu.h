/* Functions of src/game/season/menu/renewal_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_RENEWAL_MENU_H
#define GAME_SEASON_MENU_RENEWAL_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void RenewalMenu_New(void *);
void *OfferDialog_GetRoot(void *);
s32 OfferDialog_GetChoice(void *);
void RosterPanel_SetMode(void *, s32);
void CustomLeagueMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
