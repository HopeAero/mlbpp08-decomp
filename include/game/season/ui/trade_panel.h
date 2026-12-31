/* Functions of src/game/season/ui/trade_panel.c that other files use. */
#ifndef GAME_SEASON_UI_TRADE_PANEL_H
#define GAME_SEASON_UI_TRADE_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TradePanel_Create(void *, void *, void *);
void TeamNameHolder_InitNull(s32 *);
void TeamNameHolder_Init(s32 *, s32);
void *TeamNameHolder_Destroy(void *, s32);
void *TeamNameHolder_Access(void *);
void *TalkScreenBase_Create(void *);
void *TalkScreenBase_Destroy(void *, s32);
u8 *fn_1_5F0FBC(void);
void *WeeklyAwardPanel_Destroy(void *, s32);
void Draft_GetUserPicks(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
