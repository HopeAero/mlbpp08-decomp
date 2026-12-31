/* Functions of src/game/season/awards.c that other files use. */
#ifndef GAME_SEASON_AWARDS_H
#define GAME_SEASON_AWARDS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Awards_GiveSeasonAwards(void);
s32 AwardScore_CalcRookie(void *, void *);
s32 MonthlyAward_GetAverage(void *);
void *fn_1_5D0CE4(void *);
s32 fn_1_5D0D20(s32, s32);
void MonthlyAward_RunMonth(void);
void WeeklyAward_RunWeek(void);

#ifdef __cplusplus
}
#endif

#endif
