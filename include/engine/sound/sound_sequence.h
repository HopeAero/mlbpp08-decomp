/* Functions of src/engine/sound/sound_sequence.c that other files use. */
#ifndef ENGINE_SOUND_SOUND_SEQUENCE_H
#define ENGINE_SOUND_SOUND_SEQUENCE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void RemoteSpeaker_Resume(void);
void RemoteSpeaker_Pause(void);
void RemoteSpeaker_Init(void);
void RemoteSpeaker_SetActive(s32, s32);
void Sound_SetHomeMenuFade(s32);
void Sound_UpdateTick(void);
s32 Sound_GetChannelOwner(void *);
void Sound_SetChannelOwner(s32, s32);
s32 Sound_CalcLerp(s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
