/* Functions of src/game/life/life_team_role.c that other files use. */
#ifndef GAME_LIFE_LIFE_TEAM_ROLE_H
#define GAME_LIFE_LIFE_TEAM_ROLE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *LifeRetirementScene_Delete(u8 *, s32);
void Life_SetPitcherRole(u8);
void Life_UpdateTeamRole(void);
s32 Life_CanStartToday(void);
void *PlayerScoreList_Create(void *);
s32 PlayerScoreList_Add(void *, void *);
void *Life_IsPickedToStart(void);
s32 LifeStatLine_IsPlayed(void *);
s32 Math_LimitRange(s32, s32, s32);
s32 Math_LimitBottom(s32, s32);
s32 PlayerScoreList_Clear(void *);
void *LifeSaveCard_New(void *, void *);
void *LifeSaveCard_Destroy(void *, s32);
s32 LifeSaveCard_HasSave(void *);
void LifeSaveCard_SetSave(void *, s32, void *, s32);
void Life_SetWantedOrder(s32);

#ifdef __cplusplus
}
#endif

#endif
