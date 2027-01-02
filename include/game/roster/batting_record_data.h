/* BattingRecord: the object of the functions BattingRecord_... */
#ifndef GAME_ROSTER_BATTING_RECORD_DATA_H
#define GAME_ROSTER_BATTING_RECORD_DATA_H

#include "common.h"

typedef struct BattingRecord {
    /* 0000 */ u8 pad0[0x14];
    /* 0014 */ u8 *unk14;
} BattingRecord;

#endif
