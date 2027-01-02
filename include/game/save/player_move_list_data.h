/* PlayerMoveList: the object of the functions PlayerMoveList_... */
#ifndef GAME_SAVE_PLAYER_MOVE_LIST_DATA_H
#define GAME_SAVE_PLAYER_MOVE_LIST_DATA_H

#include "common.h"

typedef struct PlayerMoveList {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 obj8[0x4];
    /* 000C */ s32 unkC;
    /* 0010 */ u8 pad10[0x10];
    /* 0020 */ u8 obj20[0x28];
    /* 0048 */ u8 obj48[0x90];
    /* 00D8 */ u8 objD8[0x48];
    /* 0120 */ u8 obj120[0x240];
    /* 0360 */ u8 obj360[0xAB4];
    /* 0E14 */ s32 unkE14;
    /* 0E18 */ u16 unkE18[544];
    /* 1258 */ s32 unk1258[1];
} PlayerMoveList;

#endif
