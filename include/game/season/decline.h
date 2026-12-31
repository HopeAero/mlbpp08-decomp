/* Functions of src/game/season/decline.c that other files use. */
#ifndef GAME_SEASON_DECLINE_H
#define GAME_SEASON_DECLINE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Decline_Open(void);
void *Decline_Get(void);
void Decline_Close(void);
u32 SeasonOptions_IsImprovementOn(void);
void *DeclineTraitCheck_Create(void *);
void *DeclineTraitCheck_RunRules(void *, void *, s32, s32);
void *AllStarTeamPanel_New(void *, void *);
s32 AllStarGroupMap_IsLess(void *, void *, void *);
void Decline_RunYear(void *);

#ifdef __cplusplus
}
#endif

#endif
