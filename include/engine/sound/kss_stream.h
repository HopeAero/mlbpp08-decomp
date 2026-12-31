/* Functions of src/engine/sound/kss_stream.c that other files use. */
#ifndef ENGINE_SOUND_KSS_STREAM_H
#define ENGINE_SOUND_KSS_STREAM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 KssStream_IsAnyActive(void);
s32 KssStream_GetMostQueued(void);
s32 KssStream_IsActive(u32);
void KssStream_ClearAllQueues(s32);
s32 KssStream_GetQueuedCount(u32);
s32 KssStream_CalcTimeLeft(u32);
void KssStream_UpdateAll(void);
s32 KssPhrase_GetBank(s32);
s32 KssPhrase_GetLocalIndex(s32);
s32 KssStream_QueuePhrase(u32, void *);
s32 KssStream_QueuePhraseWithEntry(u32, void *, s32, void *);
u32 KssStream_GetPlayingPhrase(s32);
void KssStream_ClearQueues(s32, s32);

#ifdef __cplusplus
}
#endif

#endif
