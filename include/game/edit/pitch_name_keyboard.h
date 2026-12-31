/* Functions of src/game/edit/pitch_name_keyboard.c that other files use. */
#ifndef GAME_EDIT_PITCH_NAME_KEYBOARD_H
#define GAME_EDIT_PITCH_NAME_KEYBOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LineupMenu_GetButtonPicture(s32);
void *PauseLineup_GetButtonPicture(s32);
void Color_SetAlpha(void *, f32);
void Color_Copy(f32 *, f32 *);
void *BlinkPicture_New(void *, void *, void *, void *, void *, void *, void *, f32, f32);
void BlinkPicture_Hide(void *);
void BlinkPicture_Show(u8 *);
void fn_1_FFA40(void);
void fn_1_FFA44(void);
void fn_1_FFA48(void);
void fn_1_FFA4C(void);
void PageCounter_SetPage(u8 *, s32);
void *PageCounter_New(void *, s32);
void Color_CopyFloats(void *, void *);
void PaletteCycler_BindPicture(void *, void *);
void PaletteCycler_SetPalette(void *, s32, s32);
void AnimatedSprite_SetData(u8 *, s32, s32, s32, s32);
void *PaletteCycler_New(void *, s32);
void PageCounter_SetPartPos(void *, s32, f32, f32);
void PageCounter_SetTotal(void *, s32);
void PageCounter_SetColor(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
