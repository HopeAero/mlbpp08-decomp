/* Functions of src/game/success/success_auto_boost.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_AUTO_BOOST_H
#define GAME_SUCCESS_SUCCESS_AUTO_BOOST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SuccessParam_SetAbility(s32, s32, s32);
s32 SuccessParam_HasAbility(s32, s32, s32);
s32 SuccessParam_GetAbility(void *, s32);
s32 Player_GetAbilityLevel(u8 *, s32);
void Player_GetDayGameTrait(void *, void *);
void Player_GetRainTrait(void *, void *);
u32 SuccessParam_GetPitchingForm(void *);
u32 SuccessParam_GetBattingForm(void);
f32 SuccessParam_GetTopSpeed(void *, u8 *);
void SuccessParam_SetTopSpeed(f32, void *, u8 *);
u8 SuccessParam_GetTopSpeedMph(void *, u8 *);
s32 SuccessParam_AddVitality(void *, s32);
s32 SuccessParam_AddMotivation(void *, s32);
s32 SuccessParam_ScaleByMotivation(void *, s32);
void SuccessParam_ApplyGear(void *, u8 *);
void *SuccessBoostMenu_Get(void);
void *SuccessAutoBoost_Create(void *);
s32 SuccessAutoBoost_Run(void *);
void SuccessParam_StartWeek(void *);
s32 SuccessAutoBoost_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
