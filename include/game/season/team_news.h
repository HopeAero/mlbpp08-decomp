/* Functions of src/game/season/team_news.c that other files use. */
#ifndef GAME_SEASON_TEAM_NEWS_H
#define GAME_SEASON_TEAM_NEWS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamNews_GetInjury(s32, s32);
s32 TeamNews_GetInjuryCount(s32);
void TeamNews_ClearInjuries(void);
void TeamNews_LowerInjuryDays(void);
void *TeamNews_GetLevelMove(s32, s32);
s32 TeamNews_GetLevelMoveCount(s32);
void TeamNews_ClearLevelMoves(void);
void TeamNews_AddTrade(s32, void *);
void *TeamNews_GetTrade(s32, s32);
s32 TeamNews_GetTradeCount(s32);
void TeamNews_ClearTrades(void);
void ModeFormations_SetDefault(void);
void ModeFormations_Store(void);
void ModeFormations_Load(void);
void *ModeFormations_GetFirst(void);
void *ModeFormations_GetSecond(void);
void *CleanupList_Create(void *);
void *SpeechBalloon_Create(void *);
void *SpeechBalloon_Destroy(void *, s32);
void *SpeechBalloon_New(void *);
void SpeechBalloon_StartPulse(void *);
void SpeechBalloon_Build(void *);
void SpeechBalloon_Update(void *);
void TeamNews_AddLevelMove(void *, void *);
s32 TeamNews_HasLevelMove(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
