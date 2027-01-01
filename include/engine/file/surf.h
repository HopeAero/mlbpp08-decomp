/* Functions of src/engine/file/surf.c that other files use. */
#ifndef ENGINE_FILE_SURF_H
#define ENGINE_FILE_SURF_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
void Surf_SetQuadColor(void *, s32, u8, u8, u8, u8);
void Surf_SetTextures(void *, u32, uintptr_t);
void Surf_SetPalettes(void *, u32, uintptr_t);
void Surf_SetFlags(void *, s16);
s32 NullPad_IsButtonOrStickRepeating(void);
s32 NullPad_IsRepeating(void);
void *Surf_Init(void *, s32, intptr_t, s32, intptr_t, u32);
void Surf_SetQuadPos(void *, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
