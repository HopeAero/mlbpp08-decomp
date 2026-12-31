/* Functions of src/game/season/ui/award_display.c that other files use. */
#ifndef GAME_SEASON_UI_AWARD_DISPLAY_H
#define GAME_SEASON_UI_AWARD_DISPLAY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MonthlyAwardDisplay_New(void *);
void MonthlyAwardDisplay_ShowReliever(void *, void *, s32);
void MonthlyAwardDisplay_ShowRookie(void *, void *, s32);
void MonthlyAwardDisplay_ShowLeagueWinner(void *, void *, s32, s32);
s32 WeeklyAwardDisplay_ShowWinner(u8 *, s32, s32, s32);
u32 MonthlyAwardDisplay_IsPitchingAward(u8 *);
void SeasonRosterNameRow_ShowEmptyRow(void *);
s32 AwardEntry_HasTeam(void *);
void *AwardEntry_InitPlayerEntry(void *);
void AwardEntry_ClearPlayer(void *);
void *AwardEntry_InitExtendedEntry(void *);
void AwardEntry_LoadPlayerClubDetails(void *, void *);
void *fn_1_57AD3C(void *);
void *SeasonAnimatedBanner_New(void *);
void MatchDisplayCounter_SetColors(void *, s32, s32);
void RecordPlayerFace_ShowRecordHolder(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
