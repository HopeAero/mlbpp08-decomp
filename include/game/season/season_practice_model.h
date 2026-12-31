/* Functions of src/game/season/season_practice_model.c that other files use. */
#ifndef GAME_SEASON_SEASON_PRACTICE_MODEL_H
#define GAME_SEASON_SEASON_PRACTICE_MODEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPracticeModel_New(s32, s32, s32);
void SeasonPracticeModel_SetCoachFieldDisplay(void *);
void SeasonPracticeModel_DressStandardCoach(void *);
void SeasonPracticeModel_DressCoach(void *, s32);
void SeasonPracticeModel_DressWaitingCatcher(void *);
void SeasonPracticeModel_SetRoleAndBall(void *, s32);
void SeasonPracticeModel_SetBallVisible(void *, s32);
void SeasonPracticeModel_SetBallDisplay(void *, s32);
s32 SeasonPracticeModel_GetBallDisplayMode(void *, s32);
void SeasonPracticeModel_SetBallPosition(void *, s32);
void SeasonPracticeModel_AttachBallToHand(u8 *);
void *SeasonPracticeUniform_New(void *);
void SeasonPracticeUniform_StartLoading(void *);
s32 SeasonPracticeModel_AreFaceAndUniformReady(void *);

#ifdef __cplusplus
}
#endif

#endif
