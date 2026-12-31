/* Functions of src/game/match/celebration_cast.c and src/game/match/celebration_cast_2.c that other files use. */
#ifndef GAME_MATCH_CELEBRATION_CAST_H
#define GAME_MATCH_CELEBRATION_CAST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Pennant_SetTitle(void *, s32, s32, s32);
void Pennant_Build(void *, void *);
void CelebrationCast_Create(void *, void *);
void CelebrationCast_Free(void *);
void CelebrationCast_SetTeam(void *, s32);
void CelebrationCast_SetShot(void *, s32);
s32 CelebrationCast_Update(void *);
void CelebrationActor_Update(void *);
void CelebrationActor_HideShadow(void *);
void CelebrationCast_Init(void *);
void CelebrationActor_SetPart(void *, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
