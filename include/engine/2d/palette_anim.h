/* Functions of src/engine/2d/palette_anim.c that other files use. */
#ifndef ENGINE_2D_PALETTE_ANIM_H
#define ENGINE_2D_PALETTE_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 PaletteAnim_Step(void *);
void *TextSceneTask_Create(void *);
s32 UpdateTask_AreChildrenStopped(void *);
void *PaletteAnim_Create(void *);
s32 PaletteAnim_CopyPalettes(void *);
void UpdateTask_SetFinished(void *, s32);
void UpdateTask_SetChildrenStopped(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
