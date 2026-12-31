/* Functions of src/game/season/ui/trade_report_list.c that other files use. */
#ifndef GAME_SEASON_UI_TRADE_REPORT_LIST_H
#define GAME_SEASON_UI_TRADE_REPORT_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TradeReportList_BuildRows(void *, s32);
void TradeReportList_ClearReportEntries(void *);
u16 TradeReportList_GetSelectedPlayer(void *);
void TradeReportList_AppendReportEntry(void *, void *, s32);
void TradeReportList_DrawVisibleRows(void *);

#ifdef __cplusplus
}
#endif

#endif
