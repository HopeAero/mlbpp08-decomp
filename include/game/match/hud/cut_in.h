/* Functions of src/game/match/hud/cut_in.c that other files use. */
#ifndef GAME_MATCH_HUD_CUT_IN_H
#define GAME_MATCH_HUD_CUT_IN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CutIn_SetKind(void *, s32);
s32 CutIn_IsAsked(void *);

#ifdef __cplusplus
}
#endif

#endif
