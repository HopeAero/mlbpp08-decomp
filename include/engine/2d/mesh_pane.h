/* Functions of src/engine/2d/mesh_pane.c that other files use. */
#ifndef ENGINE_2D_MESH_PANE_H
#define ENGINE_2D_MESH_PANE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MeshPane_Create(void *);
void MeshPane_SetRenderState(void *, void *);
void MeshPane_SetMesh(void *, void *);
void MeshPane_SetTextureSet(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
