/* Functions of src/engine/sound/sound_work.c that other files use. */
#ifndef ENGINE_SOUND_SOUND_WORK_H
#define ENGINE_SOUND_SOUND_WORK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

sptr SoundWork_GetBase(void);
void SoundWork_Init(void);
sptr SoundWork_Alloc(s32);
sptr Sound_GetWaveMemory(void);

#ifdef __cplusplus
}
#endif

#endif
