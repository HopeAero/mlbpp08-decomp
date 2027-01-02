/* What a StrikeZone has. */
#ifndef GAME_MATCH_AT_BAT_STRIKE_ZONE_DATA_H
#define GAME_MATCH_AT_BAT_STRIKE_ZONE_DATA_H

#include "common.h"

/* 0x274 bytes or more */
typedef struct StrikeZone {
    /* 000 */ s32 unk0;
    /* 004 */ s32 unk4;
    /* 008 */ u8 obj8[0x18];
    /* 020 */ u8 obj20[0x24];
    /* 044 */ u8 unk44;
    u8 pad45[0xEB];
    /* 130 */ u8 obj130[0x20];
    /* 150 */ u8 obj150[0x24];
    /* 174 */ u8 unk174;
    u8 pad175[0xEB];
    /* 260 */ void *unk260;
    /* 264 */ u8 unk264;
    u8 pad265[0x3];
    /* 268 */ s32 unk268;
    /* 26C */ s32 unk26C;
    /* 270 */ u8 unk270;
    u8 pad271[0x3];
} StrikeZone;

#endif
