/* Functions of src/game/model/mini_man.c that other files use. */
#ifndef GAME_MODEL_MINI_MAN_H
#define GAME_MODEL_MINI_MAN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void MiniMan_SetPos(u8 *, f32, f32);
void fn_1_5108D8(u8 *, f32, f32);
void fn_1_5108E0(void *);
void MiniMan_Mirror(u8 *);
void MiniMan_SetPictures(u8 *, u8 *, u8 *);
void MiniMan_ShowMark(void *, s32, s32);
void MiniMan_HideMark(void *);
void Hud_ShowPlayerIcon(u8 *, u8 *, s32, s32);
void MiniMan_SetVisible(void *, s32);
void MiniMan_UpdateMark(void *);
void MiniMan_SetDepth(void *, u8, f32);
void *MiniMan_Create(void *, void *, s32, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
