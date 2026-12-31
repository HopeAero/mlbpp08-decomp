/* Functions of src/game/life/life_career_card.c that other files use. */
#ifndef GAME_LIFE_LIFE_CAREER_CARD_H
#define GAME_LIFE_LIFE_CAREER_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeCareerCard_Create(void *);
void LifeCareerCard_InitValues(void *, void *);
void LifeCareerCard_BuildParts(void *);
void *TeamCellHolder_Destroy(void *, s32);
void *TeamCellHolder_Get(void *);
void TeamCellHolder_Set(void *, void *);
void LifeCareerCard_ShowCareer(void *, s32, u8 *, s32);
s32 LifeCareerCard_HasCareer(void *);

#ifdef __cplusplus
}
#endif

#endif
