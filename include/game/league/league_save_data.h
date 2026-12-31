/* What a LeagueSave has. */
#ifndef GAME_LEAGUE_LEAGUE_SAVE_DATA_H
#define GAME_LEAGUE_LEAGUE_SAVE_DATA_H

#include "common.h"

/* League Save: 0x2186C bytes. */
typedef struct LeagueSave {
    u8 pad0[0x38];
    /* 00038 */ s32 unk38;
    u8 pad3C[0x21828];
    /* 21864 */ void *unk21864;
    /* 21868 */ s32 unk21868;
} LeagueSave;

#endif
