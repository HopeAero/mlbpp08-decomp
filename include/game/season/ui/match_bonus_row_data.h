/* MatchBonusRow: the object of the functions MatchBonusRow_... */
#ifndef GAME_SEASON_UI_MATCH_BONUS_ROW_DATA_H
#define GAME_SEASON_UI_MATCH_BONUS_ROW_DATA_H

#include "common.h"

typedef struct MatchBonusRow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xDC];
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ u8 padE4[0x4];
    /* 00E8 */ VObjDel44E4D4 *unkE8;
    /* 00EC */ VObjDel44E4D4 *unkEC;
    /* 00F0 */ VObjDel44E4D4 *unkF0;
    /* 00F4 */ u8 objF4[0x8];
    /* 00FC */ void *unkFC;
    /* 0100 */ void *unk100;
    /* 0104 */ void *unk104;
} MatchBonusRow;

#endif
