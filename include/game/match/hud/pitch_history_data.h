/* What a PitchHistory has. */
#ifndef GAME_MATCH_HUD_PITCH_HISTORY_DATA_H
#define GAME_MATCH_HUD_PITCH_HISTORY_DATA_H

#include "common.h"

/* Pitch History: 0x7300 bytes. */
typedef struct PitchHistory {
    u8 pad0[0x120];
    /* 0120 */ s32 unk120;
    u8 pad124[0xA1C];
    /* 0B40 */ void *unkB40;
    u8 padB44[0x19C];
    /* 0CE0 */ s32 total;
    /* 0CE4 */ s16 last;
    u8 padCE6[0x78];
    /* 0D5E */ s16 cur;
    u8 padD60[0x65A0];
} PitchHistory;

#endif
