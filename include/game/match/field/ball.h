/* Functions of src/game/match/field/ball.c that other files use. */
#ifndef GAME_MATCH_FIELD_BALL_H
#define GAME_MATCH_FIELD_BALL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Ball_SetGravityScale(f32);
void Ball_SetBounceScale(f32, f32);
void Ball_LaunchFromBat(u8);
void Ball_Update(void);
void Ball_DropOffGlove(void);
void Ball_DeflectUpward(void);
void Ball_DeflectDownward(void);
void Ball_DropJumpCatch(void);
void Ball_DropBobbledGrounder(void);
void Ball_DropBobbledFly(void);
void Ball_DropWallCatch(void);
void Ball_GiveToFielder(void);
s32 Bases_FindRunnerGoingTo(u8);
void Ball_ThrowToBase(u8);
void Ball_ThrowIntoStands(u8);
void Ball_TossAfterLastOut(u8);
void Ball_PredictHit(u8);
void Ball_SetWindAndCurve(void);

#ifdef __cplusplus
}
#endif

#endif
