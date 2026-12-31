/* Functions of src/game/ui/big_text.c that other files use. */
#ifndef GAME_UI_BIG_TEXT_H
#define GAME_UI_BIG_TEXT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BigText_Add(s32, s32, s32, s32, s32);
void BigText_SetSize(void *, s32);
u8 *Glyph_Unpack(u8 *, u8 *, s32, s32);
void ScreenShade_Fade(void *, s32, f32, f32);
u8 *Glyph_Find(s32, s32);

#ifdef __cplusplus
}
#endif

#endif
