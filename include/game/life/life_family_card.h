/* Functions of src/game/life/life_family_card.c that other files use. */
#ifndef GAME_LIFE_LIFE_FAMILY_CARD_H
#define GAME_LIFE_LIFE_FAMILY_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeFamilyCard_Create(void *);
void LifeFamilyCard_BuildName(void *, void *);
void LifeFamilyCard_BuildFrame(void *);
void LifeFamilyCard_BuildBirthDate(void *, void *);
void LifeFamilyCard_BuildKind(void *, void *);
void LifeFamilyCard_BuildFace(void *, void *);
void LifeFamilyCard_BuildPanel(void *, void *);
void LifeFamilyCard_Refresh(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
