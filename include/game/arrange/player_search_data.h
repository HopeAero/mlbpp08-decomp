/* PlayerSearch: the object of the functions PlayerSearch_... */
#ifndef GAME_ARRANGE_PLAYER_SEARCH_DATA_H
#define GAME_ARRANGE_PLAYER_SEARCH_DATA_H

#include "common.h"

typedef struct PlayerSearch {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ u8 pad8[0x51C];
    /* 0524 */ u8 obj524[0x1E0];
    /* 0704 */ u8 pad704[0x4];
    /* 0708 */ u8 pad708[0x3E8];
    /* 0AF0 */ u8 objAF0[0x4];
    /* 0AF4 */ u8 objAF4[0x750];
    /* 1244 */ u8 obj1244[0x10];
    /* 1254 */ u8 obj1254[0x120];
    /* 1374 */ u8 obj1374[0x120];
    /* 1494 */ s32 unk1494[13];
    /* 14C8 */ int unk14C8[13];
    /* 14FC */ s32 unk14FC;
    /* 1500 */ s32 unk1500;
    /* 1504 */ s32 unk1504;
    /* 1508 */ s32 unk1508;
    /* 150C */ s32 unk150C;
    /* 1510 */ s32 unk1510;
    /* 1514 */ s32 unk1514;
    /* 1518 */ s32 unk1518;
    /* 151C */ s32 unk151C;
    /* 1520 */ s32 unk1520;
    /* 1524 */ s32 unk1524;
    /* 1528 */ s32 unk1528;
    /* 152C */ u8 obj152C[0x10];
    /* 153C */ u8 obj153C[0x10];
    /* 154C */ u8 obj154C[0x1];
    /* 154D */ u8 obj154D[0x1];
    /* 154E */ u8 obj154E[0x1];
    /* 154F */ u8 obj154F[0x1];
    /* 1550 */ u8 unk1550;
    /* 1551 */ u8 unk1551;
    /* 1552 */ u8 unk1552;
    /* 1553 */ u8 pad1553[0x1];
    /* 1554 */ u8 obj1554[0x8];
    /* 155C */ u8 obj155C[0x8];
    /* 1564 */ u8 obj1564[0x8];
    /* 156C */ u8 obj156C[0xC];
    /* 1578 */ u8 obj1578[0xC];
    /* 1584 */ u8 obj1584[0xC];
    /* 1590 */ u8 obj1590[0xC];
    /* 159C */ u8 obj159C[0x16];
    /* 15B2 */ u8 obj15B2[0x1E];
    /* 15D0 */ u8 obj15D0[0x20];
    /* 15F0 */ u8 obj15F0[0xC];
    /* 15FC */ u8 obj15FC[0xC];
    /* 1608 */ u8 obj1608[0xC];
    /* 1614 */ u8 obj1614[0xC];
    /* 1620 */ u8 obj1620[0xC];
    /* 162C */ u8 obj162C[0xC];
    /* 1638 */ u8 obj1638[0xC];
    /* 1644 */ u8 obj1644[0x4];
    /* 1648 */ u8 obj1648[0xC];
    /* 1654 */ u8 obj1654[0xC];
    /* 1660 */ u8 obj1660[0xC];
    /* 166C */ u8 obj166C[0x2];
    /* 166E */ u8 obj166E[0x2];
    /* 1670 */ u8 obj1670[0x4];
    /* 1674 */ u8 obj1674[0x20];
    /* 1694 */ u8 obj1694[0x428];
    /* 1ABC */ u8 obj1ABC[0x4];
} PlayerSearch;

#endif
