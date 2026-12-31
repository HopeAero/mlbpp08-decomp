/* Functions of src/game/match/field/fielder_chase.c and src/game/match/field/fielder_chase_2.c that other files use. */
#ifndef GAME_MATCH_FIELD_FIELDER_CHASE_H
#define GAME_MATCH_FIELD_FIELDER_CHASE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Fielder_UpdateChase(void);
void Fielder_ClimbWall(void);
void Fielder_JumpAtWall(void);
void Fielder_StartLowDive(void);
void Umpire_JudgeInfieldFly(void);
void Fielder_QueueThrow(void);
void Fielder_HitWall(void);
void Fielder_Move(s32);
void Fielder_MoveAgainstWall(s32);
void Fielder_MoveAtPace(f32);
void Fielder_MoveThroughWalls(s32);
void Fielder_StartReceiveThrow(void);
void Fielder_UpdateMisplay(void);
void Fielder_UpdateAfterTag(void);

#ifdef __cplusplus
}
#endif

#endif
