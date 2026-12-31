/* Functions of src/game/menu/card_collection.c that other files use. */
#ifndef GAME_MENU_CARD_COLLECTION_H
#define GAME_MENU_CARD_COLLECTION_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 CardCollection_GetTeamFile(s32);
void CardCollection_LoadPlayer(void *, u16);
s32 CardCollection_FindPlayer(u32, u16);
void CardCollection_Pack(void);
void CardCollection_Unpack(void);
s32 CardCollection_GetCardCount(s32);

#ifdef __cplusplus
}
#endif

#endif
