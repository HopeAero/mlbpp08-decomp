/* Functions of src/game/success/success_window.c and src/game/success/success_window_2.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_WINDOW_H
#define GAME_SUCCESS_SUCCESS_WINDOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessBlinkWindow_SetBlinkGroup(u8 *, s32, s32, void *, s32, s32, u8);
void SuccessBlinkWindow_SetBlinkOn(u8 *, s32, u8);
u8 SuccessBlinkWindow_IsBlinkOn(u8 *, s32);
void SuccessBlinkWindow_StartBlink(u8 *, s32, s32, u8, u8);
void SuccessBlinkWindow_UpdateBlinks(void *);
void *SuccessWindow_Create(void *);
void *SuccessWindow_Destroy(void *, s32);
void SuccessWindow_SetState(void *, u8);
void SuccessWindow_CreateCursor(void *, void *, u8);
void SuccessWindow_DestroyCursor(u8 *);
void SuccessWindow_StartSlide(u8 *, s32, s16, s16, s16);
s32 SuccessWindow_UpdateSlides(void *);
void FileList_Load(void *);
s32 FileList_IsLoaded(void *);
void FileList_Release(void *);
void SuccessWindow_DrawPictureList(void *, s32, s32, void *);
void Picture_SetClipSides(void *, s32, s32, s32, s32);
void SuccessWindow_SetupShade(void *, void *, s32, s32);
s32 SuccessWindow_FadeShade(s32, void *, s32, s32, f32);
s32 Text_CountLetters(const u16 *);
void *SuccessWindow_CreateText(void *, s32, s32, s32);
void SuccessWindow_ShowText(void *, void *, s32, s32);
s32 SuccessWindow_GetButtonPicture(s32);
void SuccessWindow_DrawButton(s32, s32, s32, s32);
u16 ShortBag_PickRandom(void *);
void ShortBag_Remove(void *, void *, u16);
void ShortBag_SetPlace(s32 *, s32 *);
void SuccessMates_ListFreeNames(void *, s32, s32);
void *SuccessPage_Destroy(void *, s32);
void fn_1_1F1530(void *, void *);
s32 fn_1_1F1700(void);
void SuccessPage_AddPicture(void *, s32, void *, s32, s32);
void Math_CopyRect(void *, void *);
void *ShortBag_CopyPlace(void *, void *);
void ShortBag_RemoveAt(void *, void *, void *);
void SuccessMatch_ListFreeNumbers(void *, void *, s32);
void SuccessPage_Update(void *);
void SuccessPage_Release(void *);
void *SuccessPage_Create(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
