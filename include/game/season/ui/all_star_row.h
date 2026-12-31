/* Functions of src/game/season/ui/all_star_row.c that other files use. */
#ifndef GAME_SEASON_UI_ALL_STAR_ROW_H
#define GAME_SEASON_UI_ALL_STAR_ROW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AllStarRow_New(void *);
void AllStarRow_HasCandidate(void);
s32 AllStarRow_ShowCandidate(s32, void *, s32, s32, s32);
void PlaceNumberHolder_Init(s32 *, s32);
void *PlaceNumberHolder_Destroy(void *, s32);
s32 PlaceNumberHolder_Access(s32 *);
void PlaceNumberHolder_Set(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
