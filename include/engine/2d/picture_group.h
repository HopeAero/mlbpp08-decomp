/* Functions of src/engine/2d/picture_group.c that other files use. */
#ifndef ENGINE_2D_PICTURE_GROUP_H
#define ENGINE_2D_PICTURE_GROUP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PictureGroup_ResolveData(s32, s32);
void Layout_GetFileAddress(void);
s32 Layout_LoadPoint(void *, s32, s32);
s32 Layout_CopyPoint(f32 *, s16 *);
void PictureGroup_SetRoot(void *, s32);
s32 PictureGroup_SetY(void *, intptr_t, f32);
void PaletteAnim_Load(void *, s32, void *);
void PaletteAnim_SetPlaying(void *, s32);
void PaletteAnim_SetLoop(void *, s32);
s32 PictureGroup_Load(void *, s32, u32);
void PaletteAnim_New(void *);
void PaletteAnim_SetPicture(void *, void *);
void PaletteAnim_SetTarget(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
