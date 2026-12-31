/* Functions of src/game/match/field/fielder_throw.c that other files use. */
#ifndef GAME_MATCH_FIELD_FIELDER_THROW_H
#define GAME_MATCH_FIELD_FIELDER_THROW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Fielder_PrepareThrow(void);
void Fielder_UpdateThrow(void);
void Fielder_LetBallGo(void);

#ifdef __cplusplus
}
#endif

#endif
