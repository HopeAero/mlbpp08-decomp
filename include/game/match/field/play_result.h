/* Functions of src/game/match/field/play_result.c that other files use. */
#ifndef GAME_MATCH_FIELD_PLAY_RESULT_H
#define GAME_MATCH_FIELD_PLAY_RESULT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PlayTask_Close(void);
void Play_SettleHitBases(void);
void Play_EstimateHitBases(void);
void Fielder_NoteGreatPlayInning(s32);
void Play_RecordWaitingRuns(void);
void Runner_MarkUnearnedRun(u8);
void Fielder_RollInjury(u8, s32);

#ifdef __cplusplus
}
#endif

#endif
