/* Functions of src/engine/sound/sound_director.c, src/engine/2d/draw_list.c and src/engine/2d/tex_quad.c that other files use. */
#ifndef ENGINE_SOUND_SOUND_DIRECTOR_H
#define ENGINE_SOUND_SOUND_DIRECTOR_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8002250C(void);
u32 Engine_GetTick(void);
void DrawList_Init(s32, s32);
void DrawList_Clear(void);
void DrawList_Add(void *, s32);
void DrawList_AddNode(void *);
void DrawList_SetDepthRange(f32, f32);
void DrawList_AddByDepth(void *, f32 *);
void DrawList_AddByDistance(void *, void *);
void DrawList_Merge(s32);
void DrawList_Draw(void);
void TexQuad_SetImage(void *, void *);
void TexQuad_LoadImage(void *, s32, s32);
s32 TexQuad_IsVisible(void *);
f32 Angle_WrapOnce(f32);
u8 *SoundDirector_GetMatchSetup(void);
u8 *SoundDirector_GetSituation(void);
void SoundEngine_CreateStreams(void);
void SoundLevels_Reset(void);
void SoundDirector_FilterRequest(s32, s32, s32 *);
void SoundDirector_AfterRequest(s32, s32, s32, s32 *);
void SoundDirector_FilterOrder(s32, u32 *);
s32 SoundDirector_MustHoldMusic(s32 *);
s32 SoundDirector_GetKssStream(s32 *);
s32 SoundDirector_CanSaySituation(void);
s32 SoundDirector_GetPhraseStream(s32 *);
void SoundDirector_AdjustPhraseBuffers(s32, void *);
void SoundDirector_AdjustPhraseVolume(s32, s32 *, s32 *);
void SoundDirector_AdjustEffectVolume(void *, s32 *, s32 *);
void SoundDirector_AdjustChannelPick(void);
void SoundDirector_BeforeFillChannels(void);
s32 SoundDirector_PickEffectChannel(void);
s32 SoundDirector_PickMusicChannel(void);
void SoundDirector_AdjustWaveSetup(void);
void fn_80027170(void);
void fn_80027174(void);
void fn_80027178(void);
void SoundDirector_AdjustSeqRandomGroup(void);
void fn_8002718C(void);
s32 SoundDirector_GetWaveReadSize(s32, s32);
s32 SoundLoad_ClampToWaveMemory(intptr_t, s32);
void SoundDirector_OnWaveBankLoaded(void *);
void SoundDirector_SetSituation(void *);
void fn_8002717C(void *, u8, u8, u8, u8);
void fn_80027180(void *, u8, u8, u8, u8);
void SoundDirector_AdjustSeqRandomSound(void *, s32 *);
s32 SoundDirector_AdjustSeqSoundTable(void *, u16 **, s32 *, s32 *, s32);
void SoundDirector_AdjustSeqTempo(void *, s32 *);
void SoundDirector_AdjustSeqVolume(void *, s32 *);
void SoundDirector_OnSampleBankLoaded(void *);
void TexQuad_Show(void *, s32);
void TexQuad_SetColor(void *, f32, f32, f32, f32);
void TexQuad_SetMode(void *, s32);
void SoundDirector_SetMatchSetup(void *);

#ifdef __cplusplus
}
#endif

#endif
