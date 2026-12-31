/* Functions of src/game/match/match_result.c that other files use. */
#ifndef GAME_MATCH_MATCH_RESULT_H
#define GAME_MATCH_MATCH_RESULT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void MatchResult_LoadLogos(void *);
void MatchResult_Update(void *);
void MatchResult_HideCursor(u8 *);
void MatchResult_PlaceCursor(u8 *);
s32 MatchResult_Accept(void *);
s32 MatchResult_Cancel(void *);
void MatchResult_BuildParts(u8 *);
void MatchResult_BuildTeams(u8 *);
void MatchResult_BuildCursor(u8 *);

#ifdef __cplusplus
}
#endif

#endif
