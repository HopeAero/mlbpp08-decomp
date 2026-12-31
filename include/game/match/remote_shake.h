/* Functions of src/game/match/remote_shake.c that other files use. */
#ifndef GAME_MATCH_REMOTE_SHAKE_H
#define GAME_MATCH_REMOTE_SHAKE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RemoteShake_Allocate(void);
void RemoteShake_Free(void);
s32 RemoteShake_GetStrongCount(u8 *, u8, s32);
s32 RemoteShake_GetWeakCount(u8 *, u8, s32);
void RemoteShake_CountStrong(u8 *, u8, s32);
void RemoteShake_CountWeak(u8 *, u8, s32);

#ifdef __cplusplus
}
#endif

#endif
