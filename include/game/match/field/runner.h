/* Functions of src/game/match/field/runner.c that other files use. */
#ifndef GAME_MATCH_FIELD_RUNNER_H
#define GAME_MATCH_FIELD_RUNNER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Bases_Update(void);
s32 Runner_IsNextBaseTaken(void);
void Runner_AwardNextBase(s32);
void Play_RecordBatterBases(void);
void Bases_PlaceRunners(void);
void Runner_InitBatterRun(void);
void Runner_InitBatterAtPlate(void);
void Runner_InitBatterOffPlate(void);
void Runner_InitPracticeRunner(u8);
void Runner_SetBatterOut(void);
void Umpire_CallRunnerOut(u32);
s32 Runner_IsAdvanceHeld(s32);
void Bases_SendRunnersBack(void);
u8 Bases_CountRunners(void);
void Runner_StartCoachGreeting(void);
void Runner_StartHomeArrival(void);
s32 Runner_StartHomeWelcome(void);
void fn_1_3EF0B8(void);
s32 Bases_GetLeadRunner(void);
void Runner_StartFall(u8);
void Runner_StartHomeRunTrot(void *);
void Runner_StartHomeRunThirdBase(void *);

#ifdef __cplusplus
}
#endif

#endif
