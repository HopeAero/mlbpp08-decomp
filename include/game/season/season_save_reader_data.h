/* What a SeasonSaveReader has. */
#ifndef GAME_SEASON_SEASON_SAVE_READER_DATA_H
#define GAME_SEASON_SEASON_SAVE_READER_DATA_H

#include "common.h"

/* Season Save Reader: 0x3C0 bytes. */
typedef struct SeasonSaveReader {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ u8 obj38[0xC];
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
    /* 0068 */ u8 obj68[0x60];
    /* 00C8 */ u8 objC8[0x60];
    /* 0128 */ u8 obj128[0x60];
    /* 0188 */ u8 obj188[0xBC];
    /* 0244 */ u8 obj244[0xBC];
    /* 0300 */ u8 obj300[0xBC];
    /* 3BC */ void *slotSavePort;
} SeasonSaveReader;

#endif
