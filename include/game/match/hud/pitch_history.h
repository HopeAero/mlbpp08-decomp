/* Functions of src/game/match/hud/pitch_history.c that other files use. */
#ifndef GAME_MATCH_HUD_PITCH_HISTORY_H
#define GAME_MATCH_HUD_PITCH_HISTORY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PitchHistory_Build(void *);
void PitchHistory_Collect(u8 *);
void PitchHistory_ShowTurn(u8 *, s32);
void PitchHistory_RefreshZones(u8 *);

#ifdef __cplusplus
}
#endif

#endif
