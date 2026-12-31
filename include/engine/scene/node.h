/* Functions of src/engine/scene/node_6.c that other files use. */
#ifndef ENGINE_SCENE_NODE_H
#define ENGINE_SCENE_NODE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Node_DrawEntry(void *);
void Node_DrawChildren(void *);
void Node_SetVisible(void *, s32);
void Node_SetAlpha(void *, f32);
void Node_SetAlphaTree(void *, f32);
void Node_SetChildrenAlpha(void *, f32);
void Node_AddAlpha(void *, f32);
f32 Node_GetAlpha(void *);
void Node_SetDrawPass(void *, s32);
void Node_SetDrawPassTree(void *, s32);
void Node_SetChildrenDrawPass(void *, s32);
s32 Node_QueryType(s32, void *, s32 *);
void *Node_Init(void *);
void *Node_Destroy(void *, s32);
s32 Node_GetDrawPass(void *);
void Node_DrawSelf(void);
void Node_Draw(void *);

#ifdef __cplusplus
}
#endif

#endif
