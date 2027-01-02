/* Record: the object of the functions Record_... */
#ifndef GAME_SEASON_RECORD_DATA_H
#define GAME_SEASON_RECORD_DATA_H

#include "common.h"

typedef struct Record {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x20];
    /* 0024 */ u16 unk24;
    /* 0026 */ u16 unk26;
    /* 0028 */ u32 unk28;
    /* 002C */ u8 unk2C;
    /* 002D */ u8 unk2D;
} Record;

#endif
