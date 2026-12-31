/* Functions of src/game/match/lineup_rating.c that other files use. */
#ifndef GAME_MATCH_LINEUP_RATING_H
#define GAME_MATCH_LINEUP_RATING_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Lineup_RollConditions(u8 *, u8 *, u32, u8 *);
void Lineup_BuildAuto(u8 *, s32, u32, u8 *);
s32 Lineup_CalcPositionRating(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
