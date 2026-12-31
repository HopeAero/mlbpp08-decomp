/* Functions of src/game/anim/pitcher_anim.c that other files use. */
#ifndef GAME_ANIM_PITCHER_ANIM_H
#define GAME_ANIM_PITCHER_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 PitcherAnim_GetMotion(void *);
void PitcherAnim_SetModel(void *, void *, void *);
u8 PitcherAnim_IsFromStretch(void *);
void PitcherAnim_GetForm(void *);
void PitcherAnim_SetDeliveryRate(void *, f32);
void *UmpireAnim_Create(void *);
s32 UmpireAnim_Destroy(s32, s32);
void PitcherAnim_Update(void *);
s32 PitcherAnim_Start(void *, s32);
void PitcherAnim_SetFromStretch(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
