/* Functions of src/engine/file/disc_queue.c that other files use. */
#ifndef ENGINE_FILE_DISC_QUEUE_H
#define ENGINE_FILE_DISC_QUEUE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 *DiscQueue_Get(void);
s32 DiscQueue_Update(void *);
void Node_Attach(void *, void *);
void Node_Detach(void *);
void Node_InsertAt(void *, void *, s32);
s32 DiscQueue_CreateRequest(s32 *);
void DiscQueue_CancelHandle(s32 *, void *);
s32 DiscQueue_GetRequestState(s32 *, s32);
void RefObject_Release(void *);
void SurfBuilder_AddSurf(void *, intptr_t);
void SurfBuilder_AddSurfAtPos(void *, intptr_t, s16 *);
s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, void *, s32, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
