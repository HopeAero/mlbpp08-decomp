/* Functions of src/game/season/ui/season_trade_state.c and src/game/season/ui/season_trade_state_2.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_TRADE_STATE_H
#define GAME_SEASON_UI_SEASON_TRADE_STATE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonTradeState_Create(void *);
s32 SeasonTradeState_SearchPlayers(u8 *);
void *SeasonShopRow_New(void *);
void SeasonShopRow_ShowItem(u8 *, s32, s32, s32);
s32 SeasonShopItem_GetFile(void);
s32 SeasonShopItem_GetPicture(s32);

#ifdef __cplusplus
}
#endif

#endif
