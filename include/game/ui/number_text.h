/* Functions of src/game/ui/number_text.c and src/game/ui/number_text_2.c that other files use. */
#ifndef GAME_UI_NUMBER_TEXT_H
#define GAME_UI_NUMBER_TEXT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_E3D60(void *, s32);
s32 Text_GetEndLength(u16 *);
void TextField_GetChars(void *);
void TextField_EraseAt(void *, s32);
void TextField_Clear(void *);
void TextField_CursorRight(void *);
void TextField_CursorLeft(void *);
void fn_1_E4188(void *, s32);
void TextField_Draw(u8 *);
void TextField_MarkCells(u8 *, s32, s32);
void TextField_UnmarkCells(u8 *);
void TextField_SetLimit(void *, s32);
void fn_1_E44F8(void *);
void *TextField_New(s32, s32, s32);
void *MenuScreen_Create(void *);
void *MenuScreen_Destroy(void *, s32);
void MenuScreen_Init(void *);
void fn_1_E4D1C(void *);
void MenuScreen_Build(void *);
s32 fn_1_E4DE8(void *);
s32 PlayerSheet_GetNode(void *);
void *fn_1_E4E08(void *);
void MenuScreen_BuildBackground(void *);
void MenuScreen_BuildParts(void *);
s32 fn_1_E4F78(void *);
void Screen_AddTitle(void *, s32, s32);
void fn_1_E5030(void *, s32, s32);
void Screen_AddHelpItem(void *, s32);
void MenuScreen_CompilePictures(void *);
void Screen_ShowHelpBar(void *);
void Screen_ClearHelpBar(void *);
void Screen_FinishHelpBar(void *);
void MenuScreen_OpenSheet(void *);
void MenuScreen_ShowSheet(void *);
void MenuScreen_HideSheet(void *);
void *DigitList_DestroyEnd(void *, s32);
void *DigitList_Destroy(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetKind(void *, s32);
void NumberText_SetPlaces(void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetDecimalOrBlank(void *, s32, f32);
void NumberText_SetAverage(void *, u16, s32);
void NumberText_SetRateToOne(void *, u16, s32);
void NumberText_SetPercentage(void *, u16, s32);
void NumberText_SetWithCommas(u8 *, s32, s32);
void NumberText_SetSpacing(void *, s32);
void NumberText_GetDigitSize(void *, s16 *, s16 *);
void NumberText_GetSize(void *, s16 *, s16 *);
void NumberText_PlaceDigits(void *);
s32 fn_1_E73B4(s32 *);
s32 fn_1_E73BC(void *);
void *fn_1_E73C4(void *);
void TextField_Build(void *);
s32 TextField_TypeChar(void *, u16 *);
s32 TextField_HasText(void *);
void NumberText_AddSymbol(void *, s32);
void NumberText_ClearBox(void *);
void fn_1_E4E10(void *, s32);
void NumberText_SetRateToFive(void *, u16, s32);
void NumberText_SetSlugging(void *, u16, s32);
void NumberText_SetUniformNumber(void *, u16, s32);
void fn_1_E4000(void *, void *);
void TextField_ShowCursor(void *, s32);
s32 Voice_GetExcitedName(s32);
s32 Voice_GetMainName(s32);
s32 Voice_GetColorName(s32);
s32 Voice_GetNameVariant(s32, s32);
u16 *Text_Append(u16 *, u16 *);
void Screen_AddHelpPicture(void *, s32, s32);
void NumberText_SetPageOf(void *, void *, void *, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
