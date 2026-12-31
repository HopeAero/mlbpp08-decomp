/* Functions of src/game/life/life_profile_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_PROFILE_MENU_H
#define GAME_LIFE_LIFE_PROFILE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeProfileMenu_Create(void *);
s32 LifeCareer_IsFromNewPlayer(void);
void *LifeGoalsMenu_New(void *);
void *LifeGoalsMenu_Destroy(void *, s32);
void LifeGoalsMenu_Release(u8 *);
void LifeGoalsMenu_EndEnter(u8 *);
void LifeGoalsMenu_OnLeave(u8 *);

#ifdef __cplusplus
}
#endif

#endif
