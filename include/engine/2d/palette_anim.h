/* Functions of src/engine/2d/palette_anim.c that other files use. */
#ifndef ENGINE_2D_PALETTE_ANIM_H
#define ENGINE_2D_PALETTE_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 PaletteAnim_Step(void *);
void *fn_800222A0(void *);
s32 fn_800224F4(void *);
void *PaletteAnim_Create(void *);
s32 PaletteAnim_CopyPalettes(void *);
void fn_800224D4(void *, s32);
void fn_800224E4(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
