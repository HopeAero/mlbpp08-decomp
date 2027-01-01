/* Functions of src/engine/system/tex_set.c that other files use. */
#ifndef ENGINE_SYSTEM_TEX_SET_H
#define ENGINE_SYSTEM_TEX_SET_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Texture_IsBadPalette(void *);
void Texture_SetCacheRegion(s32, void *);
s32 TexSet_Init(void *, intptr_t);
void TexSet_Reset(void *);
void TexSet_Reload(void *, s32);
void TexSet_InvalidateAll(void);
s32 TexSet_AddImages(void *, void *, void *);
void TexSet_LoadPalette(void *, void *, s32);
void TexSet_InvalidatePalette(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
