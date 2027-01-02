/* SeasonPracticeScene: the object of the functions SeasonPracticeScene_... */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_SCENE_DATA_H
#define GAME_SEASON_UI_SEASON_PRACTICE_SCENE_DATA_H

#include "common.h"

typedef struct SeasonPracticeScene {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ u8 obj38[0xC];
    /* 0044 */ u8 obj44[0x4];
    /* 0048 */ u8 obj48[0x4];
    /* 004C */ u8 obj4C[0x4];
    /* 0050 */ u8 *unk50;
    /* 0054 */ u8 pad54[0xC];
    /* 0060 */ u8 obj60[0x1990];
    /* 19F0 */ u8 obj19F0[0x4];
    /* 19F4 */ u8 obj19F4[0x4];
    /* 19F8 */ u8 obj19F8[0x4];
    /* 19FC */ u8 obj19FC[0x4];
    /* 1A00 */ void *seasonPracticeMen;
    u8 pad1A04[0xC];
} SeasonPracticeScene;

#endif
