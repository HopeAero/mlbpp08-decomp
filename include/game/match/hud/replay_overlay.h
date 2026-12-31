/* Functions of src/game/match/hud/replay_overlay.c that other files use. */
#ifndef GAME_MATCH_HUD_REPLAY_OVERLAY_H
#define GAME_MATCH_HUD_REPLAY_OVERLAY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ReplayOverlay_Create(void *, s32, s32);
void *HomeRunPanel_New(void *);
void HomeRunMode_Restart(void);
u8 *HomeRunMode_GetRankingEntry(s32);
u8 *HomeRunMode_GetRanking(void);
void HomeRunPanel_Refresh(void *);

#ifdef __cplusplus
}
#endif

#endif
