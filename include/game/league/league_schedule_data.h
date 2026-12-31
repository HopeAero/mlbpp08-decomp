/* What a LeagueSchedule has. */
#ifndef GAME_LEAGUE_LEAGUE_SCHEDULE_DATA_H
#define GAME_LEAGUE_LEAGUE_SCHEDULE_DATA_H

#include "common.h"

/* League Schedule: 0x78 bytes. */
typedef struct LeagueSchedule {
    u8 pad0[0x4];
    /* 04 */ u32 unk4;
    u8 pad8[0x34];
    /* 3C */ s32 unk3C;
    /* 40 */ u32 unk40;
    u8 pad44[0x34];
} LeagueSchedule;

#endif
