/* Functions of src/game/season/season_dates.c that other files use. */
#ifndef GAME_SEASON_SEASON_DATES_H
#define GAME_SEASON_SEASON_DATES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Calendar_SetToday(s32, s32);
s32 Season_CalcOffsetDate(s32, s32);
s32 Season_IsRuleDay(s32, s32, u32);
s32 Season_GetDaysToRule(s32, s32);
s32 Season_IsFinalDay(void *, s32);
void fn_1_5D85B4(void);
s32 Season_IsEventStop(void *, s32);
s32 Season_GetLastSeasonYear(void *);
s32 Season_GetDayOfMonth(void *);
s32 Season_IsMonth(void *, s32);
s32 Season_CalcEventDay(void *, s32, s32);
u32 Season_GetMonthEnd(void *, s32);
s32 Season_GetDaysToOffset(void *, s32);
s32 Season_IsWinter(void *);
s32 Season_IsTiebreakerTime(void *);
s32 Season_IsDivisionSeriesTime(void *);
s32 Season_IsChampionshipTime(void *);
s32 Season_IsWorldSeriesTime(void *);
s32 Season_IsPostseason(void *);
s32 Season_IsCampTime(void *);
s32 Season_IsSpringTrainingAt(void *, u32);
s32 Season_HasGamesNow(void *);
s32 Season_IsWinterBreak(void *);
s32 Season_HasLargeRosters(void *);
void *Season_GetYear(void *);
s32 Season_GetDateOf(void *, s32, s32);
s32 Season_GetDayOfMonthAt(void *, s32);
s32 Season_GetMonthAt(void *, s32);
s32 Season_CalcDayOfYear(void *, s32, s32);
s32 Season_GetEventDayOfMonth(void *, u32);
s32 Season_GetStopDayOfMonth(void *, s32);
u32 Season_GetStopDate(void *, s32);
s32 Season_GetMonthStart(void *, s32);
s32 Season_GetDaysToEvent(void *, s32);
s32 Season_IsPeriodEnd(void *, s32, s32);
s32 Season_GetRegularSeasonEnd(void *);
s32 Season_IsOffSeasonAt(void *, s32);
s32 Season_CalcFirstWeekday(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
