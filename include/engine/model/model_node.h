/* Functions of src/engine/model/model_node.c that other files use. */
#ifndef ENGINE_MODEL_MODEL_NODE_H
#define ENGINE_MODEL_MODEL_NODE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *FileData_LoadModel(s32, s32);
s32 ModelNode_QueryType(s32, void *, s32 *);
intptr_t ModelNode_GetModel(void *);
intptr_t ModelNode_GetRenderState(void *);
intptr_t ModelNode_GetTextureSet(void *);
void *ModelNode_Destroy(void *, s32);
void ModelNode_Draw(void *);
void ModelNode_LoadMatrix(void *);

#ifdef __cplusplus
}
#endif

#endif
