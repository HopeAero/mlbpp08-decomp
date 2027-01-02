/* What the season keeps of a player besides the statistics: contract, team, titles. Contract_GetRecord gives it.
 * Offset of the word and first bit, counted from the top. */
#ifndef GAME_ROSTER_PLAYER_SEASON_DATA_H
#define GAME_ROSTER_PLAYER_SEASON_DATA_H

#include "common.h"

typedef struct PlayerSeasonData {
    /* 00 */ u16 sourceId;
    /* 02 */ u16 salary; /* in thousands of dollars */
    /* 04 */ u16 nextSalary;
    /* 06 */ u16 serviceTime; /* days */
    /* 08 */ u16 pastServiceTime;
    /* 0A */ u16 teamDays;
    /* 0C.0  */ u32 allStarVotes : 24;
    /* 0C.24 */ u32 contractYears : 7;
    /* 0C.31 */ u32 playedThisYear : 1;
    /* 10.0  */ s32 team : 9;
    /* 10.9  */ u32 batterStars : 3;
    /* 10.12 */ u32 pitcherStars : 3;
    /* 10.15 */ u32 titlePlace0 : 2; /* place in each title of the year, by number */
    /* 10.17 */ u32 titlePlace1 : 2;
    /* 10.19 */ u32 titlePlace2 : 2;
    /* 10.21 */ u32 titlePlace3 : 2;
    /* 10.23 */ u32 titlePlace4 : 2;
    /* 10.25 */ u32 titlePlace5 : 2;
    /* 10.27 */ u32 titlePlace6 : 2;
    /* 10.29 */ u32 titlePlace7 : 2;
    /* 10.31 */ u32 pad10_31 : 1;
    /* 14.0  */ u32 titlePlace8 : 2;
    /* 14.2  */ u32 lastTitlePlace0 : 2; /* the same, a year before */
    /* 14.4  */ u32 lastTitlePlace1 : 2;
    /* 14.6  */ u32 lastTitlePlace2 : 2;
    /* 14.8  */ u32 lastTitlePlace3 : 2;
    /* 14.10 */ u32 lastTitlePlace4 : 2;
    /* 14.12 */ u32 lastTitlePlace5 : 2;
    /* 14.14 */ u32 lastTitlePlace6 : 2;
    /* 14.16 */ u32 lastTitlePlace7 : 2;
    /* 14.18 */ u32 lastTitlePlace8 : 2;
    /* 14.20 */ u32 pad14_20 : 1;
    /* 14.21 */ u8 unk14_21 : 1;
    /* 14.22 */ u8 upBeforeSeptember : 1;
    /* 14.23 */ u32 pad14_23 : 9;
} PlayerSeasonData;

#endif
