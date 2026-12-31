/* A team in the match, with its players and its batting order. */
#ifndef GAME_MATCH_MATCH_TEAM_H
#define GAME_MATCH_MATCH_TEAM_H

#include "common.h"
#include "game/roster/player.h"

typedef struct MatchPlayer {
    /* 00 */ u16 id;
    /* 02 */ u8 unk2;
    /* 03 */ u8 form;
    u8 pad4[0x8];
    /* 0C */ Player *player;
    /* 10 */ u16 *condition; /* stamina, warm-up and warm-up pitches */
    /* 14 */ u8 *unk14;
    /* 18 */ u8 *unk18;
    /* 1C */ u8 *unk1C;
    /* 20 */ u8 *unk20;
    /* 24 */ u32 unk24;
    u8 pad28[0x4];
} MatchPlayer;

typedef struct MatchOrder {
    /* 0 */ u8 player;
    /* 1 */ u8 position;
    /* 2 */ u8 unk2;
    /* 3 */ u8 unk3;
    /* 4 */ u8 unk4;
    /* 5 */ u8 unk5;
} MatchOrder;

typedef struct MatchTeam {
    /* 000 */ u8 team;
    /* 001 */ u8 unk1;
    u8 pad2[0x1];
    /* 003 */ u8 seasonTeam;
    u8 pad4[0x1];
    /* 005 */ u8 current; /* place of the order */
    u8 pad6[0x2];
    /* 008 */ MatchOrder order[40];
    /* 0F8 */ MatchPlayer players[40];
    /* 7D8 */ u8 pitchersUsed[41]; /* indexes of players, ends in 0xFF */
    /* 801 */ u8 unk801[2];
    /* 803 */ u8 runs;
    /* 804 */ u8 hits;
    /* 805 */ u8 errors;
    /* 806 */ u8 unk806; /* one for each inning from here */
    u8 pad807[0x7F];
    /* 886 */ u8 unk886;
    u8 pad887[0xD];
    /* 894 */ u8 *arrangeTeam;
    u8 pad898[0x4];
} MatchTeam;

#endif
