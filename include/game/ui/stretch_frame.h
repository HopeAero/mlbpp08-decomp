/* Functions of src/game/ui/stretch_frame.c and src/game/ui/stretch_frame_2.c and src/game/ui/stretch_frame_3.c that other files use. */
#ifndef GAME_UI_STRETCH_FRAME_H
#define GAME_UI_STRETCH_FRAME_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void StretchFrame_SetKind(void *, s32);
void StretchFrame_SetOwnPicture(u8 *, void *);
void StretchFrame_SetPos(void *, f32, f32);
void StretchFrame_SetInnerSize(void *, f32, f32);
void fn_1_733B4(u8 *, s32);
void StretchFrame_SetColorStep(void *, s32);
void StretchFrame_AddUser(void);
void StretchFrame_RemoveUser(void);
void StretchFrame_LoadColors(s32);
u8 *StretchFrame_GetKindInfo(u32);
u8 *fn_1_73BF0(u32);
void *fn_1_73C2C(u32, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetOwnPicture(void *, void *);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void StretchFrame_SetPosVector(void *, void *);
void CursorFrame_AddWidth(void *, f32);
void CursorFrame_AddHeight(void *, f32);
s32 CursorFrame_IsBlinking(u8 *);

#ifdef __cplusplus
}
#endif

#endif
