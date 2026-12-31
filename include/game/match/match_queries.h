/* Functions of src/game/match/match_queries.c that other files use. */
#ifndef GAME_MATCH_MATCH_QUERIES_H
#define GAME_MATCH_MATCH_QUERIES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Voice_CallStrike(void);
s32 Match_IsPerfectGame(void);
s32 Match_IsNoHitter(void);
void AtBat_SetView(void);
void Sound_PlayBatHit(s32);
void Ball_KeepStart(void);
void Decision_Reset(void);
void Match_NoteStarters(void);
void Lineup_AddAppearance(u8, u8, u8);
u8 Match_IsBattingSideStarterIn(void);
u8 Match_IsStarterPitching(void);
s32 Match_GetBattingDeficit(void);
s32 Pitcher_GetPickoffFrames(void);

#ifdef __cplusplus
}
#endif

#endif
