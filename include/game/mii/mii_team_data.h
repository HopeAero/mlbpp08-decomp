/* MiiTeam: the object of the functions MiiTeam_... */
#ifndef GAME_MII_MII_TEAM_DATA_H
#define GAME_MII_MII_TEAM_DATA_H

#include "common.h"

typedef struct MiiTeam {
    /* 0000 */ u8 pad0[0x2];
    /* 0002 */ u8 unk2[0x1];
    /* 0003 */ u8 unk3[0x1];
    /* 0004 */ u8 unk4[0x1];
    /* 0005 */ u8 unk5[0x7];
    /* 000C */ u8 *unkC;
    /* 0010 */ u8 pad10[0x18];
    /* 0028 */ u16 unk28;
    /* 002A */ u8 pad2A[0x28];
    /* 0052 */ u16 unk52;
    /* 0054 */ u8 pad54[0x8];
    /* 005C */ u16 unk5C;
    /* 005E */ u16 unk5E;
    /* 0060 */ u8 pad60[0x1C];
    /* 007C */ u8 obj7C[0x1E];
    /* 009A */ u16 unk9A;
    /* 009C */ u16 unk9C;
    /* 009E */ u16 unk9E;
    /* 00A0 */ u16 unkA0;
} MiiTeam;

#endif
