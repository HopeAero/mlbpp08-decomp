/* Functions of src/game/system/mode_checks_and_memory.c and src/game/system/mode_checks_and_memory_2.c that other files use. */
#ifndef GAME_SYSTEM_MODE_CHECKS_AND_MEMORY_H
#define GAME_SYSTEM_MODE_CHECKS_AND_MEMORY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *QuickPlay_PickFigurePicture(s32, u8, s32, s32, s32, s32);
void fn_1_294F2C(void);
s32 MiniMatch_IsMachineSide(void);
s32 QuickPlay_AllocateMemory(void);
void QuickPlay_FreeMemory(void);
u8 *fn_1_295A28(s32);
f32 Math_GetPointDistance(f32, f32, f32, f32);
s32 Rand_Get(void);
s32 Rand_Range(s32);
f32 Rand_AroundZero(f32);
s32 Rand_StepMatchSeed(void);
s32 Rand_RangeFromMatch(s32);
s32 Rand_Percent(s32);
f32 Rand_Between(f32, f32);
s32 Match_GetFieldingLead(void);
s32 Match_GetBattingLead(void);
u32 Bases_GetMask(void);
s32 Match_IsExhibitionMode(void);
s32 Match_IsHomeRunMode(void);
s32 Match_IsPracticeMode(void);
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsArrangeMode(void);
s32 Match_IsSuccessMode(void);
s32 Match_IsLifeMode(void *);
s32 Practice_IsFielding(void);
s32 Practice_IsBaserunning(void);
s32 Practice_IsPitching(void);
s32 Practice_IsBatting(void);
s32 Practice_IsFullBatting(void);
s32 Practice_IsFullPitching(void);
s32 Match_IsRealMatch(void);
s32 Practice_IsSingleSkill(void);
s32 SuccessMatch_IsChallenge(void);
s32 SuccessMatch_IsTraining(void);
s32 SuccessMatch_IsSpecialNow(void);
s32 SuccessMatch_IsAnyNow(void);
s32 Match_IsFullMatch(void);
s32 Match_IsBattingDrill(void);
s32 Match_CountsForStats(void);
s32 QuickPlay_IsShown(void);
s32 QuickPlay_IsActive(void);
void *PracticeRulesMenu_New(void *);
void fn_1_295304(void *, u8 *, void *);
s32 Save_PackFields(void *, void *, void *);
u16 Save_UnpackFields(void *, void *, void *);
s32 Memory_Sort(void *, u32, s32, void *);
s32 MiniMatch_IsUserSide(u8);

#ifdef __cplusplus
}
#endif

#endif
