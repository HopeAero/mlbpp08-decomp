/* Functions of src/engine/sound/sound_voice.c that other files use. */
#ifndef ENGINE_SOUND_SOUND_VOICE_H
#define ENGINE_SOUND_SOUND_VOICE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Sound_InitLibrary(void);
void SoundChannel_ResetAllVoices(void);
s32 SoundChannel_HandleVoice(s32, s32);
void SoundChannel_Mute(s32);
void Sound_SetMasterVolume(s32);
void SoundVoice_UpdateFrame(void);
void SoundChannel_Release(s32);
void SoundChannel_Restart(s32);
void SoundChannel_Start(s32);
void SoundEnvelope_SetAttackDecaySustain(s32, s32, s32, s32);
void SoundEnvelope_SetHold(s32, s32);
void SoundEnvelope_SetRelease(s32, s32);
void SoundChannel_SetWave(s32, s32, s32);
void SoundChannel_SetStreamPiece(s32, intptr_t, u8 *, s32);
void SoundChannel_SetType(s32, s32);
void SoundChannel_SetAdpcmLoop(s32, s32);
u32 SoundChannel_GetPosition(s32);
void SoundChannel_SetItd(s32, s32, s32);
void SoundChannel_SetLowPass(s32, s32, s32);
void SoundFx_RequestAuxEffect(u32, u8, u8 *);
void SoundFx_RequestChange(u16, u8, u8, u8, u8);
u32 SoundChannel_IsValid(s32);
void SoundChannel_SetAuxA(s32, s32);
void SoundChannel_SetAuxB(s32, s32);
void SoundChannel_SetAuxC(s32, s32);
void Sound_StopAll(void);
s32 Sound_GetStopFlags(void);
void SoundChannel_AdjustPriority(s32, u32 *);
void SoundChannel_SetVolume(s32, s32);
void SoundChannel_SetPan(s32, s32);
void SoundChannel_SetSurroundPan(s32, s32);
s32 SoundEnvelope_SetHoldRelease(s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
