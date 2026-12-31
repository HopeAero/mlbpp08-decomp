/* Functions of src/engine/file/surf.c that other files use. */
#ifndef ENGINE_FILE_SURF_H
#define ENGINE_FILE_SURF_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
void Surf_SetQuadColor(void *, s32, u8, u8, u8, u8);
void Surf_SetTextures(u32 *, u32, u32);
void Surf_SetPalettes(u32 *, u32, u32);
void Surf_SetFlags(s16 *, s16);
s32 fn_8000AC50(void);
s32 fn_8000AC58(void);

#ifdef __cplusplus
}
#endif

#endif
