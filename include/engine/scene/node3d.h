/* Functions of src/engine/scene/node3d_2.c that other files use. */
#ifndef ENGINE_SCENE_NODE3D_H
#define ENGINE_SCENE_NODE3D_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *FileList_New(intptr_t);
void FileList_SetIgnoreBusy(void *, s32);
void FileList_SetLoading(void *, s32);
s32 FileList_IsLoading(void *);
void FileList_FreeAll(void *);
s32 Node3D_QueryType(s32, void *, s32 *);
void Node3D_AddRotationX(void *, f32);
void Node3D_AddRotationZ(void *, f32);
s32 Node3D_IsChanged(void *);
void Node3D_SetIgnoreParent(void *, s32);
void Node3D_SetMode(void *, s32);
void *Node3D_Init(void *);
void *Node3D_Destroy(void *, s32);
void Node3D_CalcMatrix(void *);
void Node3D_ClearChanged(void *);
void Node3D_TurnToCamera(void *);
void Node3D_LoadMatrix(void *);
void Node3D_SetZ(void *, f32);
intptr_t Node3D_GetWorldMatrix(void *);

#ifdef __cplusplus
}
#endif

#endif
