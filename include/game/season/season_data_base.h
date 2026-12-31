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
void *SeasonDataBase_Create(void *);
void *SeasonDataBase_Destroy(void *, s32);
void SeasonDataBase_Update(void *);
void SeasonDataBase_Release(void *);
void fn_1_63ADCC(void *);
void fn_1_63AE48(void *);
void SeasonDataBase_StepMarkLoaded(void *);
void SeasonDataBase_StepWaitReady(void *);
void SeasonDataBase_ConnectTables(void *);
void SeasonDataBase_ClearRecords(void *);
void SeasonDataBase_CopyStartingData(void *);
void Season_SetupLeague(void *);
void SeasonDataBase_AfterLoad(void *);
void fn_1_63B798(void *, f32);
void *fn_1_63BAEC(void *);
u8 PitchSlot_MirrorForHand(u8, void *);
void SeasonDataBase_RunSetup(void *, s32);
void *GrowthTraitCheck_CanGain(void *, u8, void *);
s32 Growth_GetTraitGrade(u8, void *, s32);
s32 Growth_GiveTrait(u8, void *, s32);
s32 Growth_PickRandomTrait(u16);
s32 fn_1_63BACC(u8);
s32 SeasonCheer_GetCharacter(void *, void *);
s32 SeasonCheer_GetPose(void *, void *);
s32 SeasonCheer_GetMotion(void *, void *);
void *SeasonCheer_GetText(void *, void *);
f32 SeasonCheer_GetMotionSpeed(void *, void *);
s32 SeasonCheer_GetWaitTime(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
