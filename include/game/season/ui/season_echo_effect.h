/* Functions of src/game/season/ui/season_echo_effect.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_ECHO_EFFECT_H
#define GAME_SEASON_UI_SEASON_ECHO_EFFECT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonEchoEffect_New(void *);
s32 MatchPlayer_GetBattingStats(void *);
s32 MatchPlayer_GetPitchingStats(void *);
s32 BattingRecord_CountGreatPlays(u8 *);
void MatchStat_GetExtended(void *, s32);
u16 MatchTeam_GetPlayerId(u8 *, s32);
void *MatchTeam_GetPlayer(void *, s32);
void *MatchRosterBase_Create(void *);
void MatchTeam_LoadInjuries(void *);

#ifdef __cplusplus
}
#endif

#endif
