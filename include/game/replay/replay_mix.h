/* Functions of src/game/replay/replay_mix.c that other files use. */
#ifndef GAME_REPLAY_REPLAY_MIX_H
#define GAME_REPLAY_REPLAY_MIX_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_1_537C5C(void);
void Replay_StoreBatterLook(void *, void *);
void Replay_RestoreBatterLook(void *, void *);
void Replay_StoreCatcherLook(void *, void *);
void Replay_RestoreFielderLook(void *, void *);
void Replay_RestoreCatcherLook(void *, void *);
void Replay_StoreRunnerLook(void *, void *, s32);
void Replay_RestoreCoachLook(void *, void *, s32);
void Replay_StoreBaseUmpireLook(void *, void *);
void Replay_StorePlateUmpireLook(void *, void *);
void Replay_RestoreBaseUmpireLook(void *, void *);
void Replay_RestorePlateUmpireLook(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
