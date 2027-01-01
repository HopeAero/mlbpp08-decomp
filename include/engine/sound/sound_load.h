/* Functions of src/engine/sound/sound_load.c that other files use. */
#ifndef ENGINE_SOUND_SOUND_LOAD_H
#define ENGINE_SOUND_SOUND_LOAD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SoundLoad_RequestMode(s32, s32);
s32 SoundLoad_IsBusy(void);
s32 SoundFile_GetDir(void);
void SoundFile_FindAll(void);
s32 SoundFile_GetDataSize(s32);
s32 SoundFile_GetVoiceOffset(s32);
s32 SoundFile_GetVoiceFlags(s32);
s32 SoundFile_GetStreamOffset(s32);
s32 SoundFile_GetStreamFlags(s32);
s32 SoundFile_GetVoiceEntry(s32);
s32 SoundFile_GetStreamEntry(s32);
void SoundLoad_LoadResident(s32);
s32 SoundBank_GetWaveBankSize(s32);
intptr_t SoundBank_GetWaveBankData(s32);
s32 SoundBank_GetWaveAddress(s32, s32);
void SoundBank_ForgetWaveBanks(void);
void SoundBank_FreeAllSamples(void);
s32 SoundLoad_RequestSampleBank(s32, s32);
s32 SoundLoad_RequestWaveBank(s32, s32, intptr_t);
void SoundFile_MakePath(void *, void *, s32);
void *SoundFile_GetVoiceName(s32);
void *SoundFile_GetStreamName(s32);
void SoundLoad_Update(s32);

#ifdef __cplusplus
}
#endif

#endif
