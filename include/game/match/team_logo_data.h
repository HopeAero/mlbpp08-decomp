/* What a TeamLogo has. */
#ifndef GAME_MATCH_TEAM_LOGO_DATA_H
#define GAME_MATCH_TEAM_LOGO_DATA_H

#include "common.h"

/* Team Logo: 0x210 bytes. */
typedef struct TeamLogo {
    /* 000 */ void *vtable;
    u8 pad4[0xD8];
    /* 0DC */ void *unkDC;
    /* 0E0 */ u8 unkE0;
    u8 padE1[0x3];
    /* 0E4 */ s32 unkE4;
    u8 padE8[0x108];
    /* 1F0 */ s32 unk1F0;
    /* 1F4 */ s32 unk1F4;
    /* 1F8 */ u8 unk1F8;
    /* 1F9 */ u8 unk1F9;
    /* 1FA */ u8 unk1FA;
    /* 1FB */ u8 unk1FB;
    /* 1FC */ u8 *unk1FC;
    /* 200 */ void *unk200;
    /* 204 */ void *unk204;
    /* 208 */ void *teamMarkPicture;
    /* 20C */ void *playerListMark;
} TeamLogo;

#endif
