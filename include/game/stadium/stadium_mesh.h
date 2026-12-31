/* Functions of src/game/stadium/stadium_mesh.c that other files use. */
#ifndef GAME_STADIUM_STADIUM_MESH_H
#define GAME_STADIUM_STADIUM_MESH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *StadiumMesh_Destroy(void *, s32);
void StadiumMesh_ClearSpecialHit(void *);

#ifdef __cplusplus
}
#endif

#endif
