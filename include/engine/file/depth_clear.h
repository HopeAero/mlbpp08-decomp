/* Functions of src/engine/file/depth_clear.c that other files use. */
#ifndef ENGINE_FILE_DEPTH_CLEAR_H
#define ENGINE_FILE_DEPTH_CLEAR_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *DepthClear_Init(void *);
s32 DepthClear_CreateRenderState(void *);
void Node_EndDraw(void);
void Node_ClearChanged(void);
void Node_UpdateMatrix(void);
void *Node_Insert(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
