/* Functions of src/engine/system/boot_screen_task.c that other files use. */
#ifndef ENGINE_SYSTEM_BOOT_SCREEN_TASK_H
#define ENGINE_SYSTEM_BOOT_SCREEN_TASK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BootScreenTask_New(void *);
s32 BootScreenTask_IsDone(void *);
void BootScreenTask_SetVisible(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
