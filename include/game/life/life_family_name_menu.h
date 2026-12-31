/* Functions of src/game/life/life_family_name_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_FAMILY_NAME_MENU_H
#define GAME_LIFE_LIFE_FAMILY_NAME_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeFamilyNameMenu_New(void *);
void *LifeFamilyNameMenu_Create(void *);
void *LifeFamilyNameMenu_Destroy(void *, s32);
void LifeFamilyNameMenu_Init(u8 *);
void Text_CopyLimited(u16 *, u16 *, s32);
void LifeFamilyNameMenu_Release(u8 *);
void LifeFamilyNameMenu_RequestFiles(void *);
void LifeFamilyNameMenu_BuildStep(void *);
void LifeFamilyNameMenu_Refresh(void *);
void LifeFamilyNameMenu_Update(u8 *);
void LifeFamilyNameMenu_TypeLetter(u8 *, s32);
void LifeFamilyNameMenu_LeaveLetters(void *);
void LifeFamilyNameMenu_AddTitle(void *);
void LifeFamilyNameMenu_LoadText(void *);
void LifeFamilyNameMenu_StoreText(void *);

#ifdef __cplusplus
}
#endif

#endif
