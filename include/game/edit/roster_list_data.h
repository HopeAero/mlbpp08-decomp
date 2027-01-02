/* RosterList: the object of the functions RosterList_... */
#ifndef GAME_EDIT_ROSTER_LIST_DATA_H
#define GAME_EDIT_ROSTER_LIST_DATA_H

#include "common.h"

typedef struct RosterList {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x2730];
    /* 2734 */ u8 obj2734[0x58];
    /* 278C */ u8 obj278C[0x4];
    /* 2790 */ u8 obj2790[0x2C];
    /* 27BC */ u8 obj27BC[0x4];
} RosterList;

#endif
