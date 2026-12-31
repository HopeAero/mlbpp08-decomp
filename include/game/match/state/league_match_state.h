/* Functions of src/game/match/state/league_match_state.c that other files use. */
#ifndef GAME_MATCH_STATE_LEAGUE_MATCH_STATE_H
#define GAME_MATCH_STATE_LEAGUE_MATCH_STATE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void MatchState_SetPlayedWhole(u8);
s32 QuickPlay_IsScreenOver(void *);
s32 QuickPlay_WantsField(void *);
s32 QuickPlay_WantsScreen(u8 *);
u32 QuickPlay_GetAskedScreen(u8 *);

#ifdef __cplusplus
}
#endif

#endif
