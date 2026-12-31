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
void Replay_RestoreCamera(void *, void *);
void Replay_RestoreShown(void *, void *);
void Replay_RestoreUmpireMotion(void *, void *);
void Replay_RestoreBatterPlace(void *, void *);
void Replay_RestoreFielder(void *, void *);
void Replay_RestoreRunner(void *, void *);
void Replay_RestoreBaseUmpire(void *, void *);
void Replay_RestoreCatcherPlace(void *, void *);
void Replay_RestoreHitFielder(void *, void *);
void Replay_RestoreHitRunner(void *, void *);
void Replay_RestoreHitUmpire(void *, void *);
void Replay_GetManPlace(void *, void *);
void Replay_RestoreCoach(void *, void *);
void Replay_RestoreOnDeckBatter(void *, void *, void *);
void Replay_RestoreObject(void *, void *);
void Replay_GetObjectPlace(s16 *, f32 *);
void Replay_RestoreFielderMotion(void *, void *);
void Replay_RestoreRunnerMotion(void *, void *);
void Replay_StoreMatchState(void *);
void Replay_StorePitcherLook(void *, void *);
void Replay_RestorePitcherLook(void *, void *);
void Replay_RestoreRunnerLook(void *, void *);
void Replay_RestoreLooseBat(void *, void *);
void Replay_ReadKey(u8 *, u8 *, u16, s32);
void fn_1_537B38(void *, void *);
void Replay_RestoreOnDeckLook(void *, void *, void *);
void Replay_RestorePitcherMotion(u8 *, void *, void *);
void Replay_RestorePlateUmpireMotion(void *, void *, void *);
void Replay_RestoreBatterMotion(void *, void *, void *, void *, void *);
void Replay_RestoreCatcherMotion(void *, void *, void *);
void Replay_StoreFielderLook(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
