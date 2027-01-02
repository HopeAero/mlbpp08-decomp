/* The state of the season that runs: the date, the year and its marks. Season_GetState gives it. */
#ifndef GAME_SEASON_SEASON_STATE_H
#define GAME_SEASON_SEASON_STATE_H

#include "common.h"

typedef struct SeasonState {
    /* 000 */ void *unk0;
    /* 004 */ u16 today; /* day of the year */
    /* 006 */ u16 unk6; /* Season_SetDate writes the day here too */
    /* 008 */ s8 yearIndex; /* 0: the first season */
    /* 009 */ u8 playoffGamesToday;
    /* 00A */ u8 todaysGameSlot; /* the game of the user */
    /* 00B */ u8 magicTimes; /* how many times the magic number has lit in the year */
    /* 00C */ u8 interleagueDay; /* of the first interleague game */
    /* 00D */ s32 travelPlace : 7; /* city of the user's team */
    u8 magicNumberLit : 1;
    /* 00E */ u8 opened : 1;
    u8 padE_1 : 7;
    u8 padF;
    /* 010 */ u32 unk10[30]; /* a bit for each thing */
    /* 088 */ u32 messagesShown[30]; /* a bit for each message */
    /* 100 */ u16 dayGames;
    /* 102 */ u16 regularGames;
    /* 104 */ u8 unk104_0 : 1;
    u8 unk104_1 : 1;
    u32 finished : 1;
    u8 pad104_3 : 5;
} SeasonState;

#endif
