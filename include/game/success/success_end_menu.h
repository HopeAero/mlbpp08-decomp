/* Functions of src/game/success/success_end_menu.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_END_MENU_H
#define GAME_SUCCESS_SUCCESS_END_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 SuccessEndMenu_Slide(void *, s32);
void SuccessEndMenu_ShowName(void *);
void fn_1_1D6388(void *);
void SuccessEndMenu_DrawProfile(void *);
void SuccessEndMenu_UpdateDigitCursor(void *);
void SuccessEndMenu_ShowHelp(u8 *);
void SuccessEndMenu_DrawCursor(u8 *);
void SuccessEndMenu_UpdateItemKind(void *);

#ifdef __cplusplus
}
#endif

#endif
