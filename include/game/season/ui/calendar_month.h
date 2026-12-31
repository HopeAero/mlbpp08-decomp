/* Functions of src/game/season/ui/calendar_month.c that other files use. */
#ifndef GAME_SEASON_UI_CALENDAR_MONTH_H
#define GAME_SEASON_UI_CALENDAR_MONTH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CalendarDay_New(void *);
void CalendarDay_Clear(void *);
void *CalendarMonth_New(void *, void *);
void CalendarMonth_SetMonthRange(void *, s32, s32);
void CalendarMonth_SetActive(void *, s32);
s32 CalendarMonth_IsCursorOnDay(u8 *, s32);
s32 CalendarMonth_GetChosenDate(void *);
s32 CalendarMonth_GetShownMonth(void *);
s32 CalendarMonth_CanSkipToChosenDay(void *);

#ifdef __cplusplus
}
#endif

#endif
