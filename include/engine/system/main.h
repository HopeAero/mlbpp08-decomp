/* Functions of src/engine/system/main.c that other files use. */
#ifndef ENGINE_SYSTEM_MAIN_H
#define ENGINE_SYSTEM_MAIN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AmbientLight_Init(void *);
void *DirectionalLight_Init(void *);
void *LightSlots_Init(void *);
void *ListNode_Destroy(void *, s32);
void LightSlots_Reset(void *);
void ListNode_Init(void *);

#ifdef __cplusplus
}
#endif

#endif
