/* Functions of src/game/life/life_skip_days_screen.c and src/game/life/life_options_menu_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_OPTIONS_MENU_H
#define GAME_LIFE_LIFE_OPTIONS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeSkipDaysScreen_New(void *);
s32 LifeDay_MustStopSkipping(void);
u32 LifeDayFlags_IsBabyBorn(void *);
void *LifeOptionsMenu_New(void *);

#ifdef __cplusplus
}
#endif

#endif
