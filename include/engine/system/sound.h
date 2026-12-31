/* Functions of src/engine/system/sound.c that other files use. */
#ifndef ENGINE_SYSTEM_SOUND_H
#define ENGINE_SYSTEM_SOUND_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Sound_Init(void);
void Sound_Post(s32);
void Sound_PostOrder(s32, s32, s32, s32);
void fn_800618FC(void);

#ifdef __cplusplus
}
#endif

#endif
