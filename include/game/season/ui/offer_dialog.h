/* Functions of src/game/season/ui/offer_dialog.c that other files use. */
#ifndef GAME_SEASON_UI_OFFER_DIALOG_H
#define GAME_SEASON_UI_OFFER_DIALOG_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OfferDialog_Create(void *);
void OfferDialog_ShowPlayer(void *, void *);
void SeasonTradeState_Open(void);
void SeasonTradeState_Close(void);
void *SeasonTradeState_Get(void);
s32 SeasonTradeState_GetSearch(void);

#ifdef __cplusplus
}
#endif

#endif
