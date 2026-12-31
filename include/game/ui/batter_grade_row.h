/* Functions of src/game/ui/batter_grade_row_2.c that other files use. */
#ifndef GAME_UI_BATTER_GRADE_ROW_H
#define GAME_UI_BATTER_GRADE_ROW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BatterGradeRow_Destroy(void *, s32);
void Math_ClearVec4(void *);
void Math_CopyVec4_F118(void *, void *);
void BatterGradeRow_SetPlayer(void *, void *, void *);
void BatterGradeRow_Build(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
