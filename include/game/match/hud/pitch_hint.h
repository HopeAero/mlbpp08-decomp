/* Functions of src/game/match/hud/pitch_hint.c that other files use. */
#ifndef GAME_MATCH_HUD_PITCH_HINT_H
#define GAME_MATCH_HUD_PITCH_HINT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PitchHint_New(void *, void *);
void PitchHint_FadeOut(void *);
void PitchHint_SetVisible(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
