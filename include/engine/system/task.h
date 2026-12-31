/* Functions of src/engine/system/task_5.c that other files use. */
#ifndef ENGINE_SYSTEM_TASK_H
#define ENGINE_SYSTEM_TASK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Task_Start(void *, void *, s32);
void Task_Kill(void *);
void *Task_Destroy(void *, s32);
s32 Task_QueryType(s32, void *, s32 *);
void Color_SetWhite(f32 *);
void ModelRender_BeginModel(void);
void ModelRender_SetVertexFormat(void *, u32);
void ModelRender_DrawMesh(void *, void *);
void ModelRender_SetSurface(void *, void *);
void ModelRender_LoadMatrixList(s32, s32);
void ModelRender_EndModel(void);
void ModelRender_DrawModel(void *, void *);
s32 Task_OnMessage(void *, void *);
void *TaskNode_Destroy(void *, s32);
void Task_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
