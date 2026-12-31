/* Functions of src/game/match/box_score.c that other files use. */
#ifndef GAME_MATCH_BOX_SCORE_H
#define GAME_MATCH_BOX_SCORE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BoxScore_Create(void *);
void *BoxScore_Destroy(void *, s32);
void BoxScore_Init(void *);
void BoxScore_Release(void *);
void BoxScore_PlaceTable(void *);
void BoxScore_Refresh(u8 *);
void BoxScore_PlaceTableForExit(void *);
void BoxScore_BuildColumns(void *);
void *MatchResult_Open(void *);
void *MatchResult_Create(void *);
void *MatchResult_Destroy(void *, s32);
void MatchResult_Init(void *);
void MatchResult_Release(u8 *);
void BoxScore_Build(void *);
void BoxScore_Update(void *);
void BoxScore_Accept(void *);
void BoxScore_Cancel(void *);

#ifdef __cplusplus
}
#endif

#endif
