/* Functions of src/game/arrange/team_strength.c that other files use. */
#ifndef GAME_ARRANGE_TEAM_STRENGTH_H
#define GAME_ARRANGE_TEAM_STRENGTH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamStrength_Create(void *);
s32 TeamStrength_Destroy(s32, s32);
s32 TeamStrength_GetScore(u8 *, s32);
void *StrengthTable_Create(void *);
void *StrengthTable_Destroy(void *, s32);
u8 *StrengthTable_FindTeam(u8 *, s32);
s32 StrengthTable_GetRank(u8 *, s32, s32);
void *StrengthChart_CreateIn(void *);
s32 SearchedPlayers_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
