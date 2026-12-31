/* Functions of src/game/success/success_congrats.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_CONGRATS_H
#define GAME_SUCCESS_SUCCESS_CONGRATS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SuccessCongrats_Create(void *, void *, u8);
s32 SuccessMatch_GetStadium(void);
u8 SuccessMatch_GetOccasion(void *);
u8 SuccessMatch_GetRival(void);
u8 SuccessMatch_GetOwnTeam(void);
s32 SuccessMatch_IsAtHome(void);
u8 fn_1_1CBA58(void);
s32 fn_1_1CBA60(void);
s32 SuccessMatch_IsBattingPractice(void);
s32 SuccessMatch_IsPitchingPractice(void);
s32 SuccessMatch_IsAnyKind(void);
s32 SuccessMatch_IsSpecialKind(void);
u8 *SuccessMatch_GetPlayChoices(void);
u8 SuccessMatch_GetRivalScore(void);
u8 SuccessMatch_GetOwnScore(void);
s16 SuccessMatch_GetPracticeCount(void);
void SuccessItem_HasRookieCharm(void);
s32 SuccessItem_HasPsychicGoggles(void);
s32 SuccessMatch_IsStarted(void);
u8 SuccessMatch_GetTeamStadium(u8);
void *SuccessMates_FindPlayer(u16);

#ifdef __cplusplus
}
#endif

#endif
