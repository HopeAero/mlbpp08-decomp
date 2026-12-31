/* Functions of src/engine/2d/picture_anim.c that other files use. */
#ifndef ENGINE_SOUND_SOUND_H
#define ENGINE_SOUND_SOUND_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Sound_PlayEffect(void *, s32);
void Sound_PlayMusic(void *, s32, s32);
void Sound_FadeOutMusic(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
