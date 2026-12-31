/* Functions of src/game/season/ui/calendar_title.c that other files use. */
#ifndef GAME_SEASON_UI_CALENDAR_TITLE_H
#define GAME_SEASON_UI_CALENDAR_TITLE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CalendarTitle_New(void *);
void CalendarTitle_SetMonth(void *, s32, s32);
s32 ScheduleMaker_CalcDay(u32, s32, s32);
s32 ScheduleMaker_CheckGame(void *);
s32 TeamList_ArePositionsEqual(void *, void *);
void *TeamList_MovePrev(void *);
void TeamList_AddAll(void *, void *);
void GameList_RemoveRepeatedTeams(void *);
void *CalendarEventRow_Destroy(void *, s32);
void *CalendarEventRow_New(void *);

#ifdef __cplusplus
}
#endif

#endif
