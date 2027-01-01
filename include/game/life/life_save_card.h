/* Functions of src/game/life/life_save_card.c that other files use. */
#ifndef GAME_LIFE_LIFE_SAVE_CARD_H
#define GAME_LIFE_LIFE_SAVE_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeSaveCard_BuildNamePlate(void *);
void LifeSaveCard_BuildBack(void *);
void LifeSaveCard_BuildNumbers(void *);
void LifeSaveCard_BuildDate(void *);
void LifeSaveCard_BuildMarks(void *);
void LifeSaveCard_BuildTeamCell(void *);
void fn_1_4C6C6C(void *);
void LifeSaveCard_BuildEmptyPicture(void *);
void LifeSaveCard_BuildPanel(void *);
void LifeSaveCard_Refresh(void *);

#ifdef __cplusplus
}
#endif

#endif
