/* What a LeagueSchedule has. */
#ifndef GAME_LEAGUE_LEAGUE_SCHEDULE_DATA_H
#define GAME_LEAGUE_LEAGUE_SCHEDULE_DATA_H

#include "common.h"

/* League Schedule: 0x78 bytes. */
typedef struct LeagueSchedule {
    /* 0000 */ void *vtable;
    /* 04 */ u32 unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ u8 obj10[0x2C];
    /* 3C */ s32 unk3C;
    /* 40 */ u32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    /* 004C */ u8 obj4C[0x2C];
} LeagueSchedule;

#endif
