/* Functions of src/game/ui/text_window.c that other files use. */
#ifndef GAME_UI_TEXT_WINDOW_H
#define GAME_UI_TEXT_WINDOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TextWindow_Create(void *, void *, void *, void *, void *);
void TextWindow_Update(u8 *);
void TextWindow_End(u8 *);
void TextWindow_SetCursorEnabled(u8 *, u8);
s32 TextWindow_IsInState(void *, s32);
void TextWindow_StartText(u8 *);
void TextWindow_SetPos(void *, f32 *);
void TextWindow_SetPosXY(void *, f32, f32);
void TextWindow_SetClipping(u8 *, s32);
void TextWindow_SetLineHeight(u8 *, void *, s32 *);
void TextWindow_SetChoiceRow(u8 *, s32);
void TextWindow_StartPage(void *);
void TextWindow_SetBaseColor(u8 *, s32);
void TextWindow_SetColor(u8 *, s32);
void TextWindow_WriteNumber(u8 *, u32, s32 *);
u16 *Text_AppendLetters(u16 *, u16 *, s32);
void TextWindow_SetSpeed(void *, s32);
s32 Label_GetLetterHeight(void *);
void TextWindow_TypeLetters(void *);
void *TextWindow_GetPlayerName(void *, void *);
void TextWindow_WriteText(void *, void *, void *);
void TextWindow_WritePlayerName(void *, void *, s32 *);
void TextWindow_WriteOrdinal(void *, u32, void *);
void TextWindow_WriteInnings(void *, u32, void *);
void TextWindow_WriteEarnedRunAverage(void *, u32, void *);
void *TextWindow_GetInjuryName(void *, s32);
void TextWindow_WriteMonth(void *, u32, void *);
void TextWindow_WriteAverage(void *, s32, s32, u32, void *);
void TextWindow_SetWaiting(void *, s32);
void TextWindow_SetRunning(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
