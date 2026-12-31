/* Functions of src/game/life/life_ability_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_ABILITY_MENU_H
#define GAME_LIFE_LIFE_ABILITY_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeAbilityMenu_New(void *);
u16 AbilityExp_GetSpecial(u8 *, s32);
s32 Player_GetAbilityPlate(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
