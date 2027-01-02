/* What a TableRowList has. */
#ifndef GAME_MATCH_TABLE_ROW_LIST_DATA_H
#define GAME_MATCH_TABLE_ROW_LIST_DATA_H

#include "common.h"

/* 0x18 bytes or more */
typedef struct TableRowList {
    /* 00 */ void *unk0;
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
    /* 0C */ void *unkC;
    u8 pad10[0x4];
    /* 14 */ s32 unk14;
} TableRowList;

#endif
