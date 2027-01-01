/* Functions of src/engine/gfx/texture_scroll.c that other files use. */
#ifndef ENGINE_GFX_TEXTURE_SCROLL_H
#define ENGINE_GFX_TEXTURE_SCROLL_H

#include "common.h"
#include "engine/file/file_format.h"

#ifdef __cplusplus
extern "C" {
#endif

void TextureScroll_Init(void *);
void *TextureScroll_Destroy(void *, s32);
void TextureScroll_SetTexture(void *, intptr_t);
void TextureScroll_SetSpeed(void *, f32, f32);
void TextureScroll_Update(void *);
void *PieceMesh_Init(void *);
void *PieceMesh_Destroy(void *, s32);
s32 PieceMesh_SetPieceCount(void *, s32);
intptr_t PieceMesh_GetPiece(void *, s32);
void *TextScene_Destroy(void *, s32);
void Node_InsertAt_80018A04(void *, void *, s32);
void PackFile_Init(void *);
void *PackFile_Destroy(void *, s32);
s32 PackFile_Open(void *, PackHeader *, s32);

#ifdef __cplusplus
}
#endif

#endif
