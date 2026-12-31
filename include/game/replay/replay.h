/* Functions of src/game/replay/replay.c that other files use. */
#ifndef GAME_REPLAY_REPLAY_H
#define GAME_REPLAY_REPLAY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AtBatScene_GetFielder(void *, s32);
void *AtBatScene_GetUmpire(void *, s32);
void Replay_SetReason(void *, s32);
s32 Replay_IsBottomHalf(u8 *);
void Replay_StartClosing(u8 *, u8);
s32 Replay_HasRecording(void *);
void Replay_CloseSign(u8 *);
u8 Replay_IsSignGone(void *);
void Replay_DestroySign(u8 *);
u8 Replay_IsRecordingDone(u8 *);
void Replay_StopRecording(void *);
s32 Replay_DecideToShow(void *);
void Replay_NoteSplash(void *);
void ReplayShots_Clear(void *);
void ReplayShots_Add(void *, s32);
void ReplayShots_Shuffle(void *);

#ifdef __cplusplus
}
#endif

#endif
