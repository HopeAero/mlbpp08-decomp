/* What a SeasonSaveReader has. */
#ifndef GAME_SEASON_SEASON_SAVE_READER_DATA_H
#define GAME_SEASON_SEASON_SAVE_READER_DATA_H

#include "common.h"

/* Season Save Reader: 0x3C0 bytes. */
typedef struct SeasonSaveReader {
    u8 pad0[0x44];
    /* 044 */ s32 unk44;
    /* 048 */ s32 unk48;
    /* 04C */ s32 unk4C;
    /* 050 */ u8 unk50;
    /* 051 */ u8 unk51;
    /* 052 */ u8 unk52;
    /* 053 */ u8 unk53;
    /* 054 */ u8 unk54;
    /* 055 */ u8 unk55;
    /* 056 */ u8 unk56;
    /* 057 */ u8 unk57;
    /* 058 */ s32 unk58;
    /* 05C */ s32 unk5C;
    /* 060 */ void *unk60;
    /* 064 */ void *unk64;
    u8 pad68[0x354];
    /* 3BC */ void *slotSavePort;
} SeasonSaveReader;

#endif
