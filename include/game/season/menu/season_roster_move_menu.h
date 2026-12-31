/* Functions of src/game/season/menu/season_roster_move_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_ROSTER_MOVE_MENU_H
#define GAME_SEASON_MENU_SEASON_ROSTER_MOVE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonTurnMenu_New(void *);
void SeasonMessagePanelHolder_Init(s32 *, s32);
void *SeasonMessagePanelHolder_Get(void *);
void *SeasonBracketViewMenu_New(void *);
void *SeasonBracketBaseMenu_New(void *);
void *SeasonBracketEntryMenu_New(void *);
void *fn_1_65E55C(void *);
void *SeasonTabbedReportMenu_Create(void *);
void *SeasonTabbedReportMenu_New(void *);
void SeasonTabbedReportMenu_Build(void *);
void SeasonTabbedReportMenu_Refresh(void *);
void SeasonTabbedReportMenu_AddReportEntranceSlide(void *);
void SeasonTabbedReportMenu_AddReportExitSlide(void *);
void SeasonTabbedReportMenu_Update(void *);
void *SeasonTabbedReportMenu_GetNextRowLayer(u8 *);
void SeasonMessagePanelHolder_Set(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
