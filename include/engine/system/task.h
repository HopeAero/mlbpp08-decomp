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

#ifdef __cplusplus
}
#endif

#endif
