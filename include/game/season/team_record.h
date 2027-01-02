/* What a team has done in the season or in the league. Offset of the word and first bit, counted from the top. */
#ifndef GAME_SEASON_TEAM_RECORD_H
#define GAME_SEASON_TEAM_RECORD_H

#include "common.h"

typedef struct TeamRecord {
    /* 00.0  */ u32 wins : 10;
    /* 00.10 */ u32 losses : 10;
    /* 00.20 */ u32 pad0_20 : 12;
    /* 04.0  */ u32 homeWins : 10;
    /* 04.10 */ u32 homeLosses : 10;
    /* 04.20 */ u32 roadWins : 10;
    /* 04.30 */ u32 pad4_30 : 2;
    /* 08.0  */ u32 roadLosses : 10;
    /* 08.10 */ u32 longestWinStreak : 10;
    /* 08.20 */ u32 longestLossStreak : 10;
    /* 08.30 */ u32 pad8_30 : 2;
    /* 0C.0  */ u32 scoredFirstWins : 10;
    /* 0C.10 */ u32 comebackWins : 10;
    /* 0C.20 */ u32 comebackLosses : 10;
    /* 0C.30 */ u32 padC_30 : 2;
    /* 10.0  */ u32 walkOffWins : 10;
    /* 10.10 */ u32 walkOffLosses : 10;
    /* 10.20 */ u32 shutoutWins : 10;
    /* 10.30 */ u32 pad10_30 : 2;
    /* 14.0  */ u32 oneRunWins : 10;
    /* 14.10 */ u32 oneRunLosses : 10;
    /* 14.20 */ u32 extraInningWins : 10;
    /* 14.30 */ u32 pad14_30 : 2;
    /* 18.0  */ u32 extraInningLosses : 10;
    /* 18.10 */ u32 last10 : 10; /* a bit for each of the last matches, 1: won */
    /* 18.20 */ s32 streak : 10; /* below 0: losses */
    /* 18.30 */ u32 pad18_30 : 2;
} TeamRecord;

#endif
