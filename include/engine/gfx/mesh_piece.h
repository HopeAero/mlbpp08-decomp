/* Functions of src/engine/gfx/mesh_piece.c that other files use. */
#ifndef ENGINE_GFX_MESH_PIECE_H
#define ENGINE_GFX_MESH_PIECE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MeshPiece_Init(void *);
void *MeshPiece_Destroy(void *, s32);
s32 MeshPiece_AllocVertices(void *, s32, s32);
void MeshPiece_Reset(void *);
void MeshPiece_Build(void *);
void MeshPiece_SetTexture(void *, s32);
s32 MeshPiece_GetTexture(void *);
sptr MeshPiece_GetDisplayList(sptr);
void MeshVertex_SetPosition(f32 *, f32 *);
void MeshVertex_SetUV(u8 *, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
