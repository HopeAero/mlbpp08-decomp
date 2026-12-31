/* Functions of src/game/match/field/play.c that other files use. */
#ifndef GAME_MATCH_FIELD_PLAY_H
#define GAME_MATCH_FIELD_PLAY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Play_Reset(void);
s32 Match_IsDecided(void);
void HomeRun_UpdatePlay(void);
void Injury_UpdateScene(void);
void Play_Update(void);
s16 Bases_GetRunnerFlags(void);
s16 Bases_GetFurthestStep(void);
void Sound_PlayRunScored(void);
s32 Injury_HasPending(void);
void Injury_ResolvePending(void);
void Injury_MarkAllPending(void);
s32 Practice_GetLastRunnerStep(void);
s32 Play_Create(void);
void Play_Destroy(void);
void Defense_SetCursorFree(void);
void Defense_SetCursorOnBase(void);
void Defense_SetCursorUnderFly(void);
void Defense_HideCursor(void);
void Defense_ResetHelperCursor(void);
void Defense_HideHelperCursor(void);
void Ball_Hide(void);
void Ball_Show(void);
void Fielder_UpdateVisibility(void);
s32 Fielder_IsMotionDone(s32);

#ifdef __cplusplus
}
#endif

#endif
