/* Functions of src/game/season/season_data_base.c that other files use. */
#ifndef GAME_SEASON_SEASON_DATA_BASE_H
#define GAME_SEASON_SEASON_DATA_BASE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_63AC80(void);
void SeasonDataBase_StepLoadFiles(u8 *);
void SeasonDataBase_StepWaitFiles(u8 *);
void fn_1_63AF20(void);
void SeasonDataBase_StartSeason(void);
u32 SeasonDataBase_IsLoaded(u8 *);
s32 SeasonDataBase_IsReady(void *);
void *GrowthTraitCheck_Create(void *);
s32 Growth_HasTrait(s32, void *);
void *ArrangeImport_New(void);
void *ArrangeImport_Get(void);
void ArrangeImport_Free(void);
s32 fn_1_63C580(void *);
s32 ClubSet_IsEmpty(void);
u8 PitchSlot_GetForType(u8, s32);
u8 PitchSlot_GetSecondForType(u8, s32);
u8 PitchSlot_Mirror(u8);
u8 PitchSlot_HasPitch(u8, void *);
void *SeasonCheer_New(void);
void *SeasonCheer_Get(void);
void SeasonCheer_Free(void);
void SeasonCheer_RollDay(void);
void *RenewalPlayerList_New(void *, void *);
void *RenewalPlayerList_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
