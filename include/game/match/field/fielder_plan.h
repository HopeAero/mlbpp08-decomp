/* Functions of src/game/match/field/fielder_plan.c that other files use. */
#ifndef GAME_MATCH_FIELD_FIELDER_PLAN_H
#define GAME_MATCH_FIELD_FIELDER_PLAN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Defense_PrepareForHit(void);
void Defense_GiveHitOrders(void);
void Defense_GiveBuntOrders(void);
void Defense_GiveWildPitchOrders(void);
void Defense_GoToDugout(void);
void Defense_ResetAfterHomeRun(void);
void Defense_ReleaseSpareFielders(void);
void Fielder_ReturnToPosition(u8);
void Fielder_UpdatePlan(s32);
void CpuField_MoveStick(s32);

#ifdef __cplusplus
}
#endif

#endif
