/* Functions of src/game/life/life_phone_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_PHONE_MENU_H
#define GAME_LIFE_LIFE_PHONE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifePhoneMenu_New(void *);
void *LifePhoneMenu_GetCalled(void);
void *LifeTeamSelectMenu_New(void *);
void *LifeTeamSelectMenu_Destroy(void *, s32);
void LifeTeamSelectMenu_Init(void *);
void LifeTeamSelectMenu_Release(void);

#ifdef __cplusplus
}
#endif

#endif
