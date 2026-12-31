/* Functions of src/game/match/state/match_state.c that other files use. */
#ifndef GAME_MATCH_STATE_MATCH_STATE_H
#define GAME_MATCH_STATE_MATCH_STATE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MatchState_GetPhase(void *);
void *fn_1_2F0A34(void *);
void *fn_1_2F0A3C(void *);
void *MatchState_Destroy(void *, s32);
void MatchState_Update(void *);
void MatchState_Release(void *);
s32 fn_1_2F0CA4(void);
void MatchState_SetPhase(void *, s32);
void MatchState_SetFileLists(void *, const void *, const void *);
void MatchState_ResetForStart(void *);
void MatchState_ResetForReturn(void *);
void MatchState_CreateStadium(void *);
void MatchState_ReleaseStadium(void *);
void *MatchState_GetCutIns(void);
void MatchState_ReleaseFiles(u8 *);
void MatchState_CreateBallpark(void *);
void MatchState_RequestBallpark(void);
void MatchState_SetBallparkTime(void);
void MatchState_CreateModelMemory(void *);
void MatchState_ReleaseModelMemory(void *);
void MatchState_CreateCommentary(void *);
void MatchState_ReleaseCommentary(void *);
void MatchState_CreateClubData(void *);
void MatchState_ReleaseClubData(void);
void MatchState_EnterPause(void *, s32);
void MatchState_EnterHandOver(void *, s32);
s32 Replay_IsIdle(s32);
void MatchState_ChooseAfterMatch(void *);
void PauseMenu_Close(void *);
s32 Scene_IsMatchBack(u8 *);
void MatchState_NextStep(void *);

#ifdef __cplusplus
}
#endif

#endif
