/* Functions of src/game/season/ui/season_change_gauge.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_CHANGE_GAUGE_H
#define GAME_SEASON_UI_SEASON_CHANGE_GAUGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Roster_FindPlayerSlotIndex(void *);
s32 GameMode_GetPlayerLeague(void);
void GameMode_DressPlayer(void);
void *SeasonChangeGauge_New(void *, s32);
void SeasonChangeGauge_Pause(u8 *);
void SeasonChangeGauge_Resume(u8 *);
void *Roster_GetPlayerSlot(void *);
void SeasonChangeGauge_StartChange(void *);
s32 SeasonChangeGauge_IsIdle(void *);
void SeasonChangeGauge_FinishChange(void *);
s32 SeasonChangeGauge_HasWrapped(void *);
s32 SeasonChangeGauge_HasWrappedUp(void *);
s32 SeasonChangeGauge_HasWrappedDown(void *);

#ifdef __cplusplus
}
#endif

#endif
