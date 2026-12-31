/* Functions of src/game/success/success_char_make.c and src/game/success/success_char_make_2.c and src/game/success/success_char_make_3.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_CHAR_MAKE_H
#define GAME_SUCCESS_SUCCESS_CHAR_MAKE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessCharMake_Init(void *);
void SuccessCharMake_ShowPosition(void *, s32);
void SuccessCharMake_DrawScrollBar(void *);
void SuccessCharMake_DrawCursor(void *);
void SuccessCharMake_BlinkCursor(u8 *);
void SuccessCharMake_DrawOptions(void *, s32);
void SuccessCharMake_DrawLeagueMark(u8 *, s32);
void *SuccessDataMenu_Open(void *, void *);
void *SuccessDataMenu_Get(void);
s32 SuccessDataMenu_IsEntryDone(u8 *);
s32 SuccessDataMenu_SetActive(u8 *, s32);
u32 SuccessDataMenu_Slide(void *, s32);
void SuccessDataMenu_Build(u8 *);
void SuccessDataMenu_DrawTitle(u8 *);
void SuccessDataMenu_PlaceMark(void *, s32);
void SuccessDataMenu_RefreshCursor(u8 *);
void SuccessDataMenu_DrawCursor(u8 *);
void *SuccessMain_Get(void);
void *SuccessMain_Create(void *);
s32 SuccessMain_GetMarkedPlace(u8 *);
s32 SuccessMain_GetMarkedCommand(u8 *);
s32 SuccessMain_GetMenuKind(void *);

#ifdef __cplusplus
}
#endif

#endif
