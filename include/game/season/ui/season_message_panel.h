/* Functions of src/game/season/ui/season_message_panel.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_MESSAGE_PANEL_H
#define GAME_SEASON_UI_SEASON_MESSAGE_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonMessagePanel_New(void *, void *);
void *SeasonValueDisplay_New(void *);
s32 SeasonValueDisplay_GetTargetValue(void *);
void MonthlyAwardsTabs_ShowMonth(void *, s32);
void MonthlyAwardsTabs_FillMonths(void *);
void *MonthlyAwardsTabs_New(void *, void *);
void *MonthIcon_New(void *, s32);
void SeasonMessagePanel_StartOpen(void *);
void SeasonMessagePanel_StartClose(void *);

#ifdef __cplusplus
}
#endif

#endif
