/* Functions of src/game/match/field/defense_formation.c that other files use. */
#ifndef GAME_MATCH_FIELD_DEFENSE_FORMATION_H
#define GAME_MATCH_FIELD_DEFENSE_FORMATION_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_736D98(void);
u8 Fielder_TurnBeforePitch(void *);
s32 Fielder_HasFormationChanged(s32);
void Defense_ResetFormation(void);
void Defense_PlaceFielders(void);
u8 Defense_GetInfieldFormation(void);
u8 Defense_GetOutfieldFormation(void);
s32 Defense_ReadFormationButtons(u32, u32);
void Fielder_SetStateBeforePitch(s32);
void Fielder_SetStepBeforePitch(s32);
void Fielder_NextStepBeforePitch(void);
void Umpire_PlaceBeforePitch(void);
f32 Defense_GetFormationPlace(s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
