/* Functions of src/engine/sound/phrase_stream.c that other files use. */
#ifndef ENGINE_SOUND_PHRASE_STREAM_H
#define ENGINE_SOUND_PHRASE_STREAM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PhraseStream_StartFadeOutAll(s32, s32);
void PhraseStream_StartFadeOutPhrase(s32, s32);
s32 PhraseStream_IsAnyPlaying(void);
s32 PhraseStream_GetDefaultFadeMode(u32);
s32 PhraseStream_FindCurrentPhrase(void);
s32 PhraseStream_GetPhraseState(s32);
s32 PhraseStream_IsPhraseFadingOut(s32);
s32 PhraseStream_RequestPhrase(u32, void *);
void PhraseStream_StartFadeOut(u32, s32, s32);
void PhraseStream_UpdateAll(void);

#ifdef __cplusplus
}
#endif

#endif
