/* Functions of src/game/menu/card_team_menu.c and src/game/menu/card_team_menu_2.c that other files use. */
#ifndef GAME_MENU_CARD_TEAM_MENU_H
#define GAME_MENU_CARD_TEAM_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CardTeamMenu_New(void *);
void *CardTeamMenu_Destroy(void *, s32);
void CardTeamMenu_Init(void *);
void CardTeamMenu_Release(void *);
void CardTeamMenu_SetFromShop(u8);
u32 CardCollection_GetTeamPlayers(u32);
s32 CardCollection_GetTeamSize(s32);
void CardTeamMenu_ReadTeamData(s32, void *);

#ifdef __cplusplus
}
#endif

#endif
