/* Functions of src/game/life/life_talk_stage.c that other files use. */
#ifndef GAME_LIFE_LIFE_TALK_STAGE_H
#define GAME_LIFE_LIFE_TALK_STAGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeVoiceMenu_LoadFiles(void *);
void LifeVoiceMenu_AreFilesReady(void);
u8 VoiceMenu_WasCancelled(void *);
void *LifePreMatchMenu_New(void *);
void *LifeOrderMenu_New(void *);
void *LifeMatchEnd_New(void *);
void *LifeMatchResult_New(void *);
void fn_1_457928(void);
void LifeTalk_SetOutcome(u32);
void LifeContact_AddTrust(void *, s32);
s32 LifeOffer_GetSalary(s32 *);
u8 LifeContact_GetTrust(void *);
s32 fn_1_458588(void);
u8 LifeOffer_GetYears(u8 *);
void *LifeDraftNews_New(void *);
void *LifeTalkContractCall_New(void *, s32 *);
s32 LifeTalkCall_GetNumber(s32 *, s32);
s32 LifeOffer_KeepSigned(s32);
void LifeVoiceMenu_Build(void *);
void LifeVoiceMenu_Update(void *);
void *LifeTalkInserts_New(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
