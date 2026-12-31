/* Functions of src/game/ui/label_and_slides.c and src/game/ui/label_and_slides_2.c and src/game/ui/label_and_slides_3.c and src/game/ui/label_and_slides_4.c that other files use. */
#ifndef GAME_UI_LABEL_AND_SLIDES_H
#define GAME_UI_LABEL_AND_SLIDES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Label_SetLetters(u8 *, u16 *, s32);
void *Label_SetFont(void *, s32);
void *TextBase_Destroy(void *, s32);
s32 fn_1_1B7688(void);
void Text_SetLetterSpacing(void *, s32);
void Text_SetLineSpacing(void *, s32);
s32 Text_GetLetterSpacing(void *);
void Text_Draw(u8 *);
s32 Text_GetLength(u8 *, u16 *);
void Text_LoadCommonColors(u8 *);
void Text_ClearColors(u8 *);
u32 Text_UseColor(u8 *, s32);
void *Node_AddChild(void *);
void *Picture_AddFromImageAt(void *, void *, f32, f32);
void *Picture_AddEmpty(void *);
void *TextWindow_Destroy(void *, s32);
void IconHolder_Clear(void *);
void *SeasonMessage_Add(void *, void *, void *, void *, void *);
u16 Label_GetWidth(void *);
void **IconHolder_Access(void *);
void *Slide_Create(void *);
void **SlideList_CreateNodeBase(void **);
void *SlideList_InitEntry(u8 *);
void *SlideList_DestroyNode(void *, s32);
void *SlideList_Destroy(void *, s32);
void *Slide_Destroy(void *, s32);
void Slide_New(void);
void Slide_TakePlaces(u8 *);
void Slide_AddDrawing(void *, void *);
void Slide_Clear(u8 *);
s32 SlideList_GetPreviousNode(s32 *);
s32 SlideList_GetNextNode(void *);
s32 SlideList_GetNodeEntry(s32);
void Label_SetText(void *, s32);
void *TextBase_Create(void *);
void fn_1_1B812C(void *, void *, u16);
void IconHolder_Set(void *, void *);
void Slide_StartTo(void *, f32 *, void *);
void Slide_Start(void *, u32, f32, f32);
s32 Slide_Update(void *);
void Slide_Finish(void *);
void Slide_Return(void *);
s32 Slide_HasArrived(void *);

#ifdef __cplusplus
}
#endif

#endif
