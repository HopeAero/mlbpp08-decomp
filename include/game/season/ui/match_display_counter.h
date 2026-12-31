/* Functions of src/game/season/ui/match_display_counter.c that other files use. */
#ifndef GAME_SEASON_UI_MATCH_DISPLAY_COUNTER_H
#define GAME_SEASON_UI_MATCH_DISPLAY_COUNTER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void MatchDisplayCounter_StartCount(void *, void *, void *, s32);
void MatchDisplayCounter_IsRunning(void);
s32 MatchDisplayCounter_Advance(void *);
void MatchDisplayCounter_SetUsesCommas(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
