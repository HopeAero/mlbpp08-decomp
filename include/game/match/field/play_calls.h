/* Functions of src/game/match/field/play_calls.c that other files use. */
#ifndef GAME_MATCH_FIELD_PLAY_CALLS_H
#define GAME_MATCH_FIELD_PLAY_CALLS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Hud_ClearPlaySigns(void);
s32 Match_IsPinchHitterAtBat(void);
u8 Play_GetHomeRunKind(void);
u8 Play_IsGameEndingHomeRun(void);
void Umpire_ShowCallText(s32);
void Hud_ShowBatterName(s32, s32);
void Hud_HideFielderName(void);
void Hud_UpdateScorePanel(void);
void Hud_StartScorePanel(void);
void Hud_UpdateFielderName(void);
void Hud_KeepFielderName(void);
void Hud_StartFielderName(void);
void Hud_UpdateRunnerName(void);
void Hud_BlinkHitSign(void);
void *Play_GetScene(void);

#ifdef __cplusplus
}
#endif

#endif
