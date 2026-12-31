/* Functions of src/game/success/success_place_menu.c and src/game/success/success_place_menu_2.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_PLACE_MENU_H
#define GAME_SUCCESS_SUCCESS_PLACE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessPlaceMenu_DrawDescription(u8 *);
void SuccessPlaceMenu_BlinkCursor(u8 *);
void SuccessPlaceMenu_DrawCursor(u8 *);
void SuccessPlaceMenu_StartIcons(void *, s8);
void SuccessPlaceMenu_PickMapPoint(void *);
void *NameScreen_Destroy(void *, s32);
void fn_1_217904(void *);
s32 NameScreen_Accept(u8 *);
void NameScreen_LoadTexts(void *);
void NameScreen_StoreTexts(void *);
void NameScreen_AreFilesLoaded(void);
u8 NameScreen_IsDone(void *);
void NameScreen_GetFirstName(void *, void *);
void NameScreen_GetLastName(void *, void *);
void NameScreen_GetShownName(void *, void *);
void NameScreen_SetFirstName(void *, void *);
void NameScreen_SetLastName(void *, void *);
void NameScreen_SetShownName(void *, void *);
void *NameScreen_New(void *);
void fn_1_2181BC(void);
void NameScreen_Finish(u8 *);
void *NameScreen_Create(void *);

#ifdef __cplusplus
}
#endif

#endif
