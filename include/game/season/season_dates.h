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

#ifdef __cplusplus
}
#endif

#endif
