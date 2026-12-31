/* Functions of src/game/season/season_messages.c that other files use. */
#ifndef GAME_SEASON_SEASON_MESSAGES_H
#define GAME_SEASON_SEASON_MESSAGES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Season_QueueDayMessages(void);
void fn_1_68003C(void);
void SeasonMessage_QueueDraftPicks(void);
void SeasonMessage_QueueWinLossMilestone(void);
void SeasonMessage_QueueStreakNotice(void);
void SeasonMessages_QueueTeamLeadersNews(void);
void SeasonMessages_QueueWeeklyAwards(void);
void Season_QueueFreeAgentRumors(void);
void *SeasonPreviousYearFinance_Create(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
