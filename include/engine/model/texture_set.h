/* Functions of src/engine/model/texture_set.c that other files use. */
#ifndef ENGINE_MODEL_TEXTURE_SET_H
#define ENGINE_MODEL_TEXTURE_SET_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PaletteCopy_Init(void *);
void *PaletteCopy_Destroy(void *, s32);
void PaletteCopy_Free(void *);
void PaletteCopy_SetColor(void *, s32, const u8 *);
void PaletteCopy_Upload(void *);
intptr_t PaletteCopy_GetPalette(intptr_t);
void *TextureSet_Create(void);
void Palette_GetFileColor(void *, s32, s32);
s32 PaletteCopy_Load(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
