/* Functions of src/game/arrange/city_menu.c that other files use. */
#ifndef GAME_ARRANGE_CITY_MENU_H
#define GAME_ARRANGE_CITY_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CityMenu_LoadFiles(void *);
void CityMenu_Build(u8 *);
void CityMenu_EndEnter(u8 *);
void CityMenu_Refresh(void *);
void CityMenu_Update(u8 *);
s32 CityMenu_SelectOption(void *);
void Arrange_ConfirmCity(void *);
void *CityList_Create(void *);
void CityList_Release(void *);

#ifdef __cplusplus
}
#endif

#endif
