/* BonusLevelFade: the object of the functions BonusLevelFade_... */
#ifndef GAME_SEASON_UI_BONUS_LEVEL_FADE_DATA_H
#define GAME_SEASON_UI_BONUS_LEVEL_FADE_DATA_H

#include "common.h"

typedef struct BonusLevelFade {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x1];
    /* 0005 */ u8 obj5[0x3];
    /* 0008 */ s32 unk8;
    /* 000C */ u8 padC[0x238];
    /* 0244 */ u8 obj244[0x4];
} BonusLevelFade;

#endif
