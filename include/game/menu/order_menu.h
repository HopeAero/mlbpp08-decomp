/* Functions of src/game/menu/order_menu.c and src/game/menu/pre_match_menu.c that other files use. */
#ifndef GAME_MENU_ORDER_MENU_H
#define GAME_MENU_ORDER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OrderMenu_New(void *);
void *OrderMenu_Create(void *);
void *OrderMenu_Destroy(void *, s32);
void OrderMenu_Init(void *);
void OrderMenu_SetMinorsTabVisible(u8 *, u8);
void *OrderMenu_GetFlags(void *);
void OrderMenu_Release(u8 *);
void OrderMenu_LoadFiles(void *);
void OrderMenu_BuildHelp(void *);
void OrderMenu_Update(u8 *);
void OrderMenu_BuildParts(void *);
void OrderMenu_FillLists(void *);
void OrderMenu_DrawCursor(void *);
void *PreMatchMenu_New(void *);
void *PreMatchMenu_Create(void *);
void PreMatchMenu_Init(void *);
void *PreMatchMenu_GetFlags(void *);
void PreMatchMenu_SetPresetIconVisible(void *, s32);
void PreMatchMenu_Release(void *);
void PreMatchMenu_LoadFiles(void *);
void PreMatchMenu_BuildHelp(void *);
void PreMatchMenu_PlayCancelSound(void);
void PreMatchMenu_BuildButtons(u8 *);
void PreMatchMenu_FillLineups(u8 *);

#ifdef __cplusplus
}
#endif

#endif
