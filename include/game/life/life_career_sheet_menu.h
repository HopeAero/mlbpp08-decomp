/* Functions of src/game/life/life_career_sheet_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_CAREER_SHEET_MENU_H
#define GAME_LIFE_LIFE_CAREER_SHEET_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeCareerSheetMenu_BuildStep(void *);
void LifeCareerSheetMenu_Update(void *);
void *LifeRumorsMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
