/* Functions of src/game/match/field/umpire.c that other files use. */
#ifndef GAME_MATCH_FIELD_UMPIRE_H
#define GAME_MATCH_FIELD_UMPIRE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Umpire_Update(void);
void Umpire_InitForPlay(void);
void Umpire_SendToBases(void);
void Umpire_GatherAtHome(void);
s32 Umpire_FindNearestToBall(void);

#ifdef __cplusplus
}
#endif

#endif
