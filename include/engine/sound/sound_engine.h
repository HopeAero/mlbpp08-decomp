/* Functions of src/engine/sound/sound_engine.c that other files use. */
#ifndef ENGINE_SOUND_SOUND_ENGINE_H
#define ENGINE_SOUND_SOUND_ENGINE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SoundEngine_Init(void);
void SoundEngine_RunChanges(void);
s32 SoundEngine_StartGroupSound(void *);
s32 SoundEngine_PickChannels(s32, s32, s32, u32, s32, s32);
void SoundEngine_PostOrder(s32, s32, s32, s32);
u16 SoundSeq_PlayFromGroup(void *, s32, s32);
s32 Commentary_CanSay(s32, s32, s32, s32);
s32 SoundEngine_GetSoundType(s32);
s32 SoundEngine_GetPlayState(s32);
s32 SoundEngine_GetMusic(s32);
s32 SoundEngine_FindOrder(s32);
void SoundEngine_StopGroupSounds(void);
s32 Sound_IsSurroundMode(void);
s32 SoundEngine_RunCommand(s32, u16, s32);
void SoundEngine_RunRequest(s32, void *);
void SoundEngine_FillChannels(void *, void *, s32);
void SoundEngine_PostChange(s32, s32, s16, s32);

#ifdef __cplusplus
}
#endif

#endif
