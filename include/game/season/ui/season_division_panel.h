/* Functions of src/game/season/ui/season_division_panel.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_DIVISION_PANEL_H
#define GAME_SEASON_UI_SEASON_DIVISION_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonEndingDivisionPanel_FillDivisionStandings(void *, s32, s32);
void *SeasonInserts_New(void *, s32, s32);
void *SeasonSpeechWindow_New(void *);
u8 *SeasonNotice_GetNoticeDefinitionTable(void);
void SeasonLedgerMessage_QueueTaggedMessages(void *, s32);
void *SeasonDayTasks_New(void *);
void *SeasonMessageQueue_Create(void *);

#ifdef __cplusplus
}
#endif

#endif
