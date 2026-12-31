/* Functions of src/game/success/success_boost_menu.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_BOOST_MENU_H
#define GAME_SUCCESS_SUCCESS_BOOST_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessBoostMenu_Init(void *);
void SuccessBoostMenu_DestroyParts(void *);
u32 SuccessBoostMenu_Slide(void *, s32);
void SuccessBoostMenu_Build(void *);
void SuccessBoostMenu_Refresh(void *, s32);
void SuccessBoostMenu_DrawGridCell(void *, s32, s32, s32, s32);
void SuccessBoostMenu_DrawLetter(u8 *, s32, s32, s32, s32, s32);
void SuccessBoostMenu_DrawValue(s32, s32, s32, s32, s32, s32);
void SuccessBoostMenu_BlinkArrows(u8 *);
void SuccessBoostMenu_UpdateScrollBar(void *);
void SuccessBoostMenu_UpdateDescription(u8 *);
void SuccessBoostMenu_BuildLeaveQuestion(u8 *);
s32 SuccessBoost_GetPitchSlot(u32);
u8 SuccessBoost_GetPitchType(u32);
s32 SuccessBoost_IsSecondPitch(void *, s32);
void SuccessBoostMenu_LoadPitching(u8 *);
void SuccessBoostMenu_LoadBatting(u8 *);
s32 SuccessGamble_Open(void *, s32);
void *SuccessGamble_Get(void);
void SuccessBoostMenu_DrawCursor(void *);
void SuccessBoostMenu_UpdateHighlight(void *);

#ifdef __cplusplus
}
#endif

#endif
