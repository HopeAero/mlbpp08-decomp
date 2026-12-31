/* What a RosterPlan has. */
#ifndef GAME_SEASON_ROSTER_PLAN_DATA_H
#define GAME_SEASON_ROSTER_PLAN_DATA_H

#include "common.h"

/* Roster Plan: 0x5A1C bytes. */
typedef struct RosterPlan {
    u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    u8 pad8[0x14];
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
    /* 0024 */ s32 unk24;
    /* 0028 */ s32 unk28;
    u8 pad2C[0x10];
    /* 003C */ s32 unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    u8 pad4C[0x14];
    /* 0060 */ u8 unk60;
    u8 pad61[0x4];
    /* 0065 */ u8 unk65;
    u8 pad66[0x2];
    /* 0068 */ s32 unk68;
    u8 pad6C[0x10];
    /* 007C */ s32 unk7C;
    /* 0080 */ s32 unk80;
    /* 0084 */ s32 unk84;
    /* 0088 */ s32 unk88;
    /* 008C */ s32 unk8C;
    /* 0090 */ s32 unk90;
    u8 pad94[0x5988];
} RosterPlan;

#endif
