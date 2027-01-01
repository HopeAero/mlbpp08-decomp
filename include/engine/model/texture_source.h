/* Functions of src/engine/model/texture_source.c that other files use. */
#ifndef ENGINE_MODEL_TEXTURE_SOURCE_H
#define ENGINE_MODEL_TEXTURE_SOURCE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

intptr_t TextureSource_GetCurrent(void);
s32 TextureSource_QueryType(s32, void *, s32 *);
void TextureSource_AfterDraw(void *);
s32 TextureSource_GetCount(void *);
intptr_t TextureSource_GetTexture(void *, s32);
intptr_t TextureSource_GetPalette(void *, s32);
void TextureSource_SetLinearFilter(void *, s32);
void fn_8005F444(void *, s32);
void fn_8005F454(void *, f32);
void TextureSource_Init(void *);

#ifdef __cplusplus
}
#endif

#endif
