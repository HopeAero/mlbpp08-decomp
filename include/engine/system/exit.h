/* Functions of src/engine/system/exit.c that other files use. */
#ifndef ENGINE_SYSTEM_EXIT_H
#define ENGINE_SYSTEM_EXIT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Exit_Request(s32);
void Exit_SetBlocked(s8);
void Exit_SetLoopWaiting(void);
s32 Exit_IsExiting(void);
void Exit_SetResetIgnored(s32);

#ifdef __cplusplus
}
#endif

#endif
