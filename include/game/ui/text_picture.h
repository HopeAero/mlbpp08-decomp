/* Functions of src/game/ui/text_picture.c and src/game/ui/text_picture_2.c that other files use. */
#ifndef GAME_UI_TEXT_PICTURE_H
#define GAME_UI_TEXT_PICTURE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 RogersCentre_Open(s32, s32, s32);
void StadiumTree_Create(void *);
void *StadiumTree_Destroy(void *, s32);
void StadiumTree_Load(void *, s32, s32);
s32 RfkStadium_Open(s32, s32, s32);
void TextPicture_Create(void *);
void TextPicture_SetStyle(void *, s32);
void fn_1_7113E0(void *, s32);
s32 TextPicture_SetSize(void *, u32, u32);
void *fn_1_71327C(void *, s32);
s32 fn_1_7132E8(s32);
s32 Team_GetMlbLeague(s32);
void *TextPicture_Destroy(void *, s32);
void TextPicture_SetGlyphSize(void *, s32, s32);
void TextPicture_SetFormat(void *, s32);
s32 TextPicture_DrawTextIn256Tones(void *, s32, s32, s32, u16, u16 *);
s32 TextPicture_DrawTextIn16Tones(void *, s32, s32, s32, u16, u16 *);
void *TextPicture_GetTexture(void *);
void *TextPicture_MakePalette(void *, s32, s32, s32 *);
s32 TextPicture_AllocBuffers(void *, u32);
void fn_1_713200(void *);
s32 TextPicture_DrawText(void *, u16, u16, u16, u16, u16 *);
u8 Team_GetCity(u8);
s8 *StadiumTree_FindVisible(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
