/* Functions of src/game/life/life_goal.c that other files use. */
#ifndef GAME_LIFE_LIFE_GOAL_H
#define GAME_LIFE_LIFE_GOAL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 LifeSettings_Destroy(s32, s32);
u32 LifeSettings_GetAutoDifficulty(u32 *);
s32 fn_1_4D85A4(void *);
void LifeSettings_SetAutoPitcherBatting(void *, s32);
s32 LifeSettings_GetAutoPitcherBatting(void *);
void LifeSettings_SetAutoRunning(void *, s32);
u32 LifeSettings_GetAutoRunning(void *);
void LifeSettings_SetCpuPitchingLevel(void *, s32);
void LifeSettings_SetCpuRunningLevel(void *, s32);
void LifeSettings_SetCpuBattingLevel(void *, s32);
void LifeSettings_SetCpuFieldingLevel(void *, s32);
u32 LifeSettings_GetCpuPitchingLevel(void *);
u32 LifeSettings_GetCpuRunningLevel(void *);
u32 LifeSettings_GetCpuBattingLevel(void *);
u32 LifeSettings_GetCpuFieldingLevel(void *);
void LifeSettings_SetBattingCursor(void *, s32);
u32 LifeSettings_GetBattingCursor(void *);
void LifeSettings_SetBattingCursorVariant(void *, s32);
u32 LifeSettings_GetBattingCursorVariant(void *);
void LifeSettings_SetPitchCursor(void *, s32);
u32 LifeSettings_GetPitchCursor(void *);
void fn_1_4D86B8(void *, s32);
u32 fn_1_4D86C8(void *);
void LifeSettings_SetPitchDisplay(void *, s32);
u32 LifeSettings_GetPitchDisplay(void *);
void LifeGoal_AddOnce(s32, s32);
void LifeGoal_AddMinorsGoal(void);
s32 fn_1_4D856C(void *);
s32 LifeSettings_IsStrikeZoneShown(void *);
void fn_1_4D8708(void *, s32);
void *LifeTalkFace_New(void *);
void LifeTalkFace_SetPicture(void *, s32, s32);
void *LifeGoalLine_Create(void *, void *);
void *LifeGoalLine_GetText(void *);
void LifeSettings_SetAutoDifficulty(void *, s32);
void fn_1_4D855C(void *, s32);
void fn_1_4D8578(void *, s32);
s32 fn_1_4D8588(void *);
void fn_1_4D8594(void *, s32);
s32 fn_1_4D8718(void *);
void LifeSettings_SetPitchMark(void *, s32);
s32 LifeSettings_GetPitchMark(void *);
void fn_1_4D8740(void *, s32);
s32 fn_1_4D8750(void *);
void LifeGoalLine_SetPos(void *, void *);
s32 LifeSettings_Create(void *);

#ifdef __cplusplus
}
#endif

#endif
