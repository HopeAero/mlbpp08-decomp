/* Functions of src/game/anim/catcher_anim.c that other files use. */
#ifndef GAME_ANIM_CATCHER_ANIM_H
#define GAME_ANIM_CATCHER_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 CatcherAnim_GetMotion(void *);
void CatcherAnim_SetZone(void *, s32);
s32 CatcherAnim_GetZone(void *);
void CatcherAnim_SetGloveSide(void *, f32);
f32 CatcherAnim_GetGloveSide(void *);
void CatcherAnim_SetGloveHeight(void *, f32);
void *PitcherAnim_Create(void *);
s32 PitcherAnim_Destroy(s32, s32);
void CatcherAnim_Update(void *);
void CatcherAnim_SetModel(void *, void *, void *);
f32 CatcherAnim_GetGloveHeight(void *);
s32 CatcherAnim_Start(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
