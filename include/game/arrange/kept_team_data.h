/* KeptTeam: the object of the functions KeptTeam_... */
#ifndef GAME_ARRANGE_KEPT_TEAM_DATA_H
#define GAME_ARRANGE_KEPT_TEAM_DATA_H

#include "common.h"

typedef struct KeptTeam {
    /* 0000 */ u8 unk0;
    /* 0001 */ u8 unk1;
    /* 0002 */ u8 pad2[0x2];
    /* 0004 */ s32 unk4;
    /* 0008 */ u8 obj8[0x23A0];
    /* 23A8 */ u8 obj23A8[0x4];
} KeptTeam;

#endif
