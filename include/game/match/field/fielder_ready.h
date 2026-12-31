/* Functions of src/game/match/field/fielder_ready.c that other files use. */
#ifndef GAME_MATCH_FIELD_FIELDER_READY_H
#define GAME_MATCH_FIELD_FIELDER_READY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Fielder_UpdateReadyState(void);
s32 Fielder_IsOnWall(s32);
void Fielder_JumpForBall(void);
void Fielder_PressCatchButton(void);
void Fielder_ApplyGravity(void);
s32 Fielder_FallWhileMoving(void);
s32 Fielder_FallToGround(void);
void Fielder_WatchStanding(void);
void Fielder_TurnBodyWithBall(void);
void Fielder_SetStartFrames(void);
void Fielder_StartRunToBase(s32);
void Fielder_TurnWhileRunning(void);
void Fielder_FaceThrowTarget(void);
void Fielder_UpdateCursor(void);

#ifdef __cplusplus
}
#endif

#endif
