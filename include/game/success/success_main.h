/* Functions of src/game/success/success_main.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_MAIN_H
#define GAME_SUCCESS_SUCCESS_MAIN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SuccessMain_GetCommandPlace(u8 *, s32);
void SuccessMain_HideParts(u8 *);
void SuccessMain_ShowParts(u8 *);
s32 SuccessMain_SpendCommand(void *);
s32 SuccessMain_StartNextWeek(void *);
void SuccessMain_Init(void *);
void SuccessMain_DestroyParts(void *);
void SuccessMain_Build(void *);
s32 SuccessMain_UpdateParts(void *);
void SuccessMain_ShowCommandName(u8 *);
void SuccessMain_BlinkCursor(u8 *);
void SuccessMain_DrawCursor(u8 *);
void SuccessMain_HideCursor(void *);
void SuccessMain_SlideIcons(u8 *, s32);
void SuccessMain_RefreshCommandGauge(void *, s32);
void SuccessMain_DrawInjuryPanel(void *);
s32 SuccessMain_GetWeekPictureStep(void *);
void SuccessMain_UpdateWeekPicture(void *);

#ifdef __cplusplus
}
#endif

#endif
