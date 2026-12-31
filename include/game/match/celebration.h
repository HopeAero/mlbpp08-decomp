/* Functions of src/game/match/celebration.c that other files use. */
#ifndef GAME_MATCH_CELEBRATION_H
#define GAME_MATCH_CELEBRATION_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Celebration_SetTeam(u8 *, u8 *);
void Celebration_SetTitle(u8 *, s32);
void Celebration_SetLastPitcher(u8 *, s32);
void Celebration_Start(u8 *);

#ifdef __cplusplus
}
#endif

#endif
