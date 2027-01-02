/* MajorsPicker: the object of the functions MajorsPicker_... */
#ifndef GAME_LEAGUE_MAJORS_PICKER_DATA_H
#define GAME_LEAGUE_MAJORS_PICKER_DATA_H

#include "common.h"

typedef struct MajorsPicker {
    /* 0000 */ u8 pad0[0x1ADC];
    /* 1ADC */ u8 obj1ADC[0xA0];
    /* 1B7C */ s32 unk1B7C;
    /* 1B80 */ u8 unk1B80;
} MajorsPicker;

#endif
