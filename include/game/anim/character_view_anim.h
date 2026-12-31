/* Functions of src/game/anim/character_view_anim.c that other files use. */
#ifndef GAME_ANIM_CHARACTER_VIEW_ANIM_H
#define GAME_ANIM_CHARACTER_VIEW_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CharacterViewAnim_SetModel(void *, void *);
void CharacterViewAnim_SetBattingForm(void *, s32, s32);
void CharacterViewAnim_SetPitchingForm(void *, s32, s32);
void CharacterViewAnim_StartPose(void *);
s32 CharacterViewAnim_IsMoving(void *);
s32 CharacterViewAnim_IsThrowStarting(void *);
void CharacterViewAnim_Update(void *);
void CharacterViewAnim_SetPose(void *, void *);
s32 CharacterViewAnim_IsReleaseFrame(void *);

#ifdef __cplusplus
}
#endif

#endif
