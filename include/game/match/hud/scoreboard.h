/* Functions of src/game/match/hud/scoreboard.c that other files use. */
#ifndef GAME_MATCH_HUD_SCOREBOARD_H
#define GAME_MATCH_HUD_SCOREBOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Scoreboard_Create(void *, void *, void *, void *);
void Scoreboard_FreeWindPanel(u8 *);
void Scoreboard_Build(void *);
void fn_1_AF1D8(void *);

#ifdef __cplusplus
}
#endif

#endif
