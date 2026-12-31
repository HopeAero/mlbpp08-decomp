/* Functions of src/game/ui/glyph_text.c that other files use. */
#ifndef GAME_UI_GLYPH_TEXT_H
#define GAME_UI_GLYPH_TEXT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *GlyphText_Create(void *);
void *GlyphText_CreateFromNumber(void *, s32);
void *GlyphText_Destroy(void *, s32);
void GlyphText_Clear(void *);
void GlyphText_SetString(void *, u16 *);
void GlyphText_SetNumber(void *, s32);
void GlyphText_AppendString(void *, void *);
void *GlyphText_GetString(void *);
void GlyphText_AppendGlyph(void *, s32);
void PackedPlayer_SetPitchType(void *, u32, u32);
void Memory_ClearBytes(void *, s32);
u8 PackedPlayer_GetPitchLevel(void *, u8);
void PackedPlayer_SetPitchLevel(void *, u8, u8);

#ifdef __cplusplus
}
#endif

#endif
