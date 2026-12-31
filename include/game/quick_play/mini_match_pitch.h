/* Functions of src/game/quick_play/mini_match_pitch.c that other files use. */
#ifndef GAME_QUICK_PLAY_MINI_MATCH_PITCH_H
#define GAME_QUICK_PLAY_MINI_MATCH_PITCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 YesNoWindow_GetAnswer(void *);
s32 Ability_GetGrade(void *, s32);
s32 Ability_Has(void *, s32, s32);
u8 fn_1_286208(void *);
s32 Player_HasAbility(void *, s32, s32);
void MiniMatch_Clear(void);
void MiniMatch_Update(void);
void *YesNoWindow_Add(void *, void *, void *, void *, void *);
s32 Ability_GetLetter(s32, u32);
void YesNoWindow_Open(void *, s32, s32);
void MiniMatch_Start(u8);
void YesNoWindow_SetPicture(void *, void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
