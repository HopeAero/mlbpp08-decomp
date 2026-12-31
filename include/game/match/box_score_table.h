/* Functions of src/game/match/box_score_table.c that other files use. */
#ifndef GAME_MATCH_BOX_SCORE_TABLE_H
#define GAME_MATCH_BOX_SCORE_TABLE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BoxScoreTable_Create(void *);
void *BoxScoreTable_Destroy(void *, s32);
void BoxScoreTable_Init(void *);
void BoxScoreTable_Release(void *);
void BoxScoreTable_LoadFiles(void *);
void BoxScoreTable_Update(void *);
s32 BoxScoreTable_SwitchTeam(void);
void BoxScoreTable_BuildFrame(void *);
void BoxScoreTable_UpdateScroll(u8 *);
void *BoxScoreTable_CreateDashes(void *, void *, f32, f32);
void BoxScoreTable_PlaceTable(void *);
void BoxScoreTable_ScrollUp(void *);
void BoxScoreTable_ScrollDown(void *);
void BoxScoreTable_ScrollRight(void *);
void BoxScoreTable_ScrollLeft(void *);

#ifdef __cplusplus
}
#endif

#endif
