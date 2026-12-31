/* Functions of src/game/league/league_match_card.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_MATCH_CARD_H
#define GAME_LEAGUE_LEAGUE_MATCH_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LeagueMainMatchCard_BuildBackground(void *);
void LeagueMainMatchCard_BuildParts(void *);
void League_SetMatchIndex(void *);
void *League_GetMatchIndex(void);
void League_GetMatchTeams(s32, s32, s32 *, s32 *);
void League_StoreMatchScore(void *, void *, s32, s32);
s32 League_IsOpeningMatch(void);
u8 League_GetHeadToHeadGameNumber(void);
s32 League_GetSeriesGameNumber(s32, s32);
void *LeagueNumberInput_New(void *, s32);
void LeagueNumberInput_Open(u8 *);
s32 LeagueNumberInput_GetAnswer(void *);
void LeagueNumberInput_SetValue(void *, s32);
void LeagueNumberInput_SetLimits(void *, s32, s32);
void *LeagueOptionsMenu_NewForSetup(void *);
void LeagueOptionsMenu_SetMode(void *, s32);
void *LeagueOptionsMenu_New(void *);
void *LeagueScheduleMatchCard_New(void *);

#ifdef __cplusplus
}
#endif

#endif
