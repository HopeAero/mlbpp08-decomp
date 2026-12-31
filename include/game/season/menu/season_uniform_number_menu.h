/* Functions of src/game/season/menu/season_uniform_number_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_UNIFORM_NUMBER_MENU_H
#define GAME_SEASON_MENU_SEASON_UNIFORM_NUMBER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonUniformNumberMenu_New(void *);
void *SeasonUniformNumberMenu_Create(void *);
void *SeasonUniformNumberMenu_Destroy(void *, s32);
void SeasonUniformNumberMenu_Release(void *);
void SeasonUniformNumberMenu_StartEnter(void *);
void SeasonUniformNumberMenu_Refresh(void *);
void SeasonUniformNumberMenu_StartLeave(void *);
void SeasonUniformNumberMenu_ShowSelectedPlayerCard(void *);
void SeasonUniformNumberMenu_RequestFiles(void *);
void SeasonUniformNumberMenu_Build(void *);
s32 Math_CountDecimalDigits(s32);
void SeasonUniformNumberMenu_SaveRosterNumber(u8 *, s32, s32);
s32 SeasonUniformNumberMenu_FillRosterNames(u8 *);
void SeasonUniformNumberMenu_GetClub(void);
void SeasonUniformNumberMenu_ReadRosterNumbers(void *, s32 *, s32 *, s32 *);
void HeadToHeadMenu_New(void *);
void SeasonUniformNumberMenu_Update(void *);
void SeasonUniformNumberMenu_ApplyRosterNumbers(void *, s32 *);

#ifdef __cplusplus
}
#endif

#endif
