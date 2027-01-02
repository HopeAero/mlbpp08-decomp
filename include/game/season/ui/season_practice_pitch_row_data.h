/* SeasonPracticePitchRow: the object of the functions SeasonPracticePitchRow_... */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_PITCH_ROW_DATA_H
#define GAME_SEASON_UI_SEASON_PRACTICE_PITCH_ROW_DATA_H

#include "common.h"

typedef struct SeasonPracticePitchRow {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ u8 objDC[0x4];
    /* 00E0 */ u8 objE0[0x4];
    /* 00E4 */ u8 objE4[0x4];
    /* 00E8 */ u8 objE8[0x4];
} SeasonPracticePitchRow;

#endif
