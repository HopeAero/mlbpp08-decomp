/* Functions of src/game/menu/name_keyboard.c and src/game/menu/name_keyboard_2.c and src/game/menu/name_keyboard_3.c that other files use. */
#ifndef GAME_MENU_NAME_KEYBOARD_H
#define GAME_MENU_NAME_KEYBOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Text_HasOnlyIconCodes(u16 *);
void *NameKeyboard_New(void *);
void *NameKeyboard_Create(void *);
void *NameKeyboard_Destroy(void *, s32);
void NameKeyboard_Release(u8 *);
void NameKeyboard_LoadFiles(void *);
void NameKeyboard_Build(void *);
void NameKeyboard_Refresh(void *);
void NameKeyboard_Update(u8 *);
s32 Text_HasSmallSymbols(u16 *);
s32 Text_HasSpecialLetters(u16 *);
s32 NameKeyboard_GoBack(void *);
void NameKeyboard_TypeLetter(void *, s32);
void NameKeyboard_LeaveLetters(void *);
void NameKeyboard_AddTitle(void *);
s32 fn_1_22FA40(void *);
void CallText_Show(void *, s32);
void CallText_SetCall(void *, s32);
void CallText_SetPos(void *, f32, f32);
void CallText_Move(void *, f32, f32);
void CallText_SetOpacity(void *, f32);
void CallText_AddOpacity(void *, f32);
void fn_1_22FF00(void *);
void *Shop_GetText(s32);
void *Screen_Create(void *);
void fn_1_2301C8(void);
void Screen_Release(u8 *);
void fn_1_230268(void *);
void Screen_AreFilesReady(void);
void Screen_Build(u8 *);
void fn_1_2304A0(void *);
void Screen_UpdateEnter(void *);
void Screen_StartSlideIn(u8 *);
void Screen_StartSlideOut(void *);
s32 Screen_IsEnterOver(u8 *);
s32 Screen_IsLeaveOver(u8 *);
s32 Screen_GoBack(void *);
void Screen_SetNextScene(void *, s32, s32);
void Scene_RequestReplace(void *, s32);
void Screen_ShowSheetLayer(u8 *);
void Screen_HideSheetLayer(u8 *);
void Screen_ShowMainLayers(u8 *);
void Screen_UpdateHide(void *);
void fn_1_230DD0(void *);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void Screen_AddPictureGroupAt(void *, s32, s32, s32, f32, f32);
void Screen_AddPicture(void *, s32, s32, s32);
void Screen_AddPictureAt(void *, s32, s32, s32, f32, f32);
void *SlidePieces_CreateEnd(void *);
void SlidePieces_InitLink(void *);
void SlidePieces_Clear(void *);
void fn_1_2313CC(void *, void *);
void fn_1_2313DC(void *, void *);
s32 SlidePieces_AreDifferent(void *, void *);
void *SlideGroup_Destroy(void *, s32);
void SlidePieces_ClearPlace(s32 *);
void SlidePieces_SetPlace(s32 *, s32 *);
s32 *SlidePieces_GetEntry(void *);
void SlidePieces_MoveNext(void *, void *, s32);
void SlideGroup_Add(void *, void *);
void SlideGroup_AddWithBox(void *, void *, void *);
void SlideGroup_InitPiece(void *);
void *SlideGroup_CreatePiece(void *);
void SlidePieces_Add(void *, void *);
void SlideGroup_AddFullScreen(void *, void *);
void SlideGroup_Reset(void *);
void SlideGroup_Clear(void *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
s32 SlideGroup_IsOver(void *);
s32 SlideGroup_HasPiece(s32, u32);
void SlideGroup_FindClippedParts(void *);
void NameKeyboard_SetText(void *, s32, void *);
void NameKeyboard_GetText(void *, s32, void *);
s32 NameKeyboard_HasText(void *, s32);
s32 NameKeyboard_IsPlainText(void *, s32);
void *Screen_Destroy(void *, s32);
void Scene_RequestNoHistory(void *, s32);
void SlideGroup_CopyBox(void *, void *);
void SlideGroup_MovePiece(void *, void *);
void NameKeyboard_Init(void *);
void Screen_AddLoadedPictureAt(void *, void *, s32, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
