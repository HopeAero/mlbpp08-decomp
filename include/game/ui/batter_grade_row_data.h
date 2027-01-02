/* BatterGradeRow: the structure of the objects. */
#ifndef GAME_UI_BATTER_GRADE_ROW_DATA_H
#define GAME_UI_BATTER_GRADE_ROW_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x100 bytes */
typedef struct BatterGradeRow {
    /* 000 */ Pane pane;
    /* 0DC */ void *unkDC;
    /* 0E0 */ void *unkE0;
    /* 0E4 */ void *unkE4[4];
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ u8 padF8[0x8];
} BatterGradeRow;

#endif
