/* Functions of src/game/anim/batter_anim.c that other files use. */
#ifndef GAME_ANIM_BATTER_ANIM_H
#define GAME_ANIM_BATTER_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BatterAnim_Create(void *);
void *BatterAnim_Destroy(void *, s32);
s32 BatterAnim_GetMotion(void *);
void BatterAnim_GetForm(void *);
void BatterAnim_SetReach(void *, f32, f32);
void BatterAnim_SetRate(void *, f32);
void BatterAnim_SetDelay(void *, s32);
void BatterAnim_SetHomeRunPose(void *, s32);
s32 CatcherAnim_Destroy(s32, s32);
void BatterAnim_Update(void *);
s32 BatterAnim_IsBeforeContact(void *);
s32 BatterAnim_IsContactFrame(void *);
void *CatcherAnim_Create(void *);
s32 BatterAnim_Start(void *, s32);
void BatterAnim_SetSeeThrough(void *, s32, s32);
void BatterAnim_SetModel(void *, void *, s32, s32, s32, void *);

#ifdef __cplusplus
}
#endif

#endif
