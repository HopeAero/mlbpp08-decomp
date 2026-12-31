/* Functions of src/game/match/match_plate_appearance.c that other files use. */
#ifndef GAME_MATCH_MATCH_PLATE_APPEARANCE_H
#define GAME_MATCH_MATCH_PLATE_APPEARANCE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 Match_IsOutTheLast(void);
void Play_StartFromAtBat(void);
void Match_LogResult(void *, void *);
void PitchLog_AddQuickPitch(void);
void Pitch_CountInGrid(void *);
void Bases_RemoveRunner(u8);
void Bases_AdvanceRunner(u8, u8);
void Bases_AdvanceForced(void);
void Bases_AdvanceEverybody(void);
void Bases_AdvanceRunners(void);
void Pitch_CountThrown(void);
void SuccessMatch_ChangeOwnOutCount(s32, s32);
void SuccessMatch_CountCornerStrike(void);
void SuccessMatch_CountOwnOut(void);
void OwnPlayer_NoteBrokenBat(void);
s32 Bat_CanBreak(s32);
u8 Match_IsOver(void);
void Match_AddPlayersMerit(void);
void HitForecast_Resolve(void);
void HitForecast_PredictLanding(void);

#ifdef __cplusplus
}
#endif

#endif
