/* Functions of src/game/success/success_game_over.c and src/game/success/success_game_over_2.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_GAME_OVER_H
#define GAME_SUCCESS_SUCCESS_GAME_OVER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ScrollBar_Create(void *, f32, void *, void *, void *, void *, void *, void *, void *);
s32 ScrollBar_SetCount(void *, s32);
s32 ScrollBar_SetPageRows(void *, s32);
void ScrollBar_SetPosition(void *, s32, s32);
void ScrollBar_SetPos(void *, f32, f32);
void *TableSlide_Create(void *);
void *TableSlide_Destroy(void *, s32);
void TableSlide_SetPart(void *, s32, s32);
void *SuccessLooksEditor_Open(void *);
u8 SuccessLooksEditor_LoadPlayer(void *);
void *SuccessGameOver_Create(void *, void *);
s32 SuccessPage_GetLayer(void *);
s32 SuccessCharMake_GetFormGroup(s32, s32);
void ScrollBar_SetLength(void *, s32);
void TableSlide_Update(void *);
void TableSlide_ScrollAcross(void *, f32, f32);
void TableSlide_ScrollDown(void *, f32, f32);
void ScrollBar_EnableArrows(void *, s32);
void Slide_SetForgetsAtEnd(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
