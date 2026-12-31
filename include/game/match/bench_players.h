/* Functions of src/game/match/bench_players.c that other files use. */
#ifndef GAME_MATCH_BENCH_PLAYERS_H
#define GAME_MATCH_BENCH_PLAYERS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void BenchPlayers_Create(void *);
void *BenchPlayers_Destroy(void *, s32);
void BenchPlayers_SetSide(void *, s32);
void *FieldScene_FindFielderSlot(void *, u8 *, s32);
void BenchPlayers_SeatFromReplay(void *, s32, void *);
void BenchPlayers_UpdateClipping(void *);
void BenchPlayers_SetVisible(void *, s32);
void *FieldScene_FindFielder(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
