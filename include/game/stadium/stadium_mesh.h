/* Functions of src/game/stadium/stadium_mesh.c that other files use. */
#ifndef GAME_STADIUM_STADIUM_MESH_H
#define GAME_STADIUM_STADIUM_MESH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *StadiumMesh_Destroy(void *, s32);
void StadiumMesh_ClearSpecialHit(void *);
void *StadiumMesh_Create(void *);
void StadiumMesh_Load(void *, s32, void *);
void StadiumMesh_SetOpenField(void *, f32);
s32 StadiumMesh_IsInOpenField(void *, void *);
void StadiumMesh_MovePlayer(void *, void *);
void StadiumMesh_MoveBallAhead(void *, void *);
f32 StadiumMesh_GetWallHeight(void *, void *);
f32 StadiumMesh_FindWallTop(void *, void *, u32);
f32 StadiumMesh_GetWallDistance(void *, void *);
s32 StadiumMesh_IsBlocked(void *, void *, void *);
s32 StadiumMesh_FindFirstSurface(void *, void *, void *, void *, u32);

#ifdef __cplusplus
}
#endif

#endif
