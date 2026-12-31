/* Functions of src/game/profile/profile_match.c that other files use. */
#ifndef GAME_PROFILE_PROFILE_MATCH_H
#define GAME_PROFILE_PROFILE_MATCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 ProfileMatch_Destroy(s32, s32);
void *Profile_GetText(s32);
void *ProfileCard_Create(s32);
s32 Font_GetLetterWidth(s32, s32);
s32 Font_GetLetterMargin(s32, s32);
u16 Font_CountFittingLetters(s32, u16 *, s32, s32);
void fn_1_114574(void);
void fn_1_114578(void);
void fn_1_11457C(void);
void Anim_CreateMover(void *);
void *Anim_DestroyMover(void *, s32);
s32 Anim_IsMoverMirrored(void *);
s32 Anim_IsOnFrame(void *, f32);
void **ProfileMatch_Create(void *);
s32 Anim_IsMoverMotionOver(void *);
f32 Anim_GetControllerFrame(void *);
void Profile_SetSavedSide(s32);
s32 ProfileMatch_IsCounted(void *);
void ProfileCard_SetEmptyMark(void *, s32);
void ProfileCard_Show(void *, s32);
void ProfileMatch_AddResult(void *);
void ProfileCard_SetName(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
