/* A team in the match, with its players and its batting order. */
#ifndef GAME_MATCH_MATCH_TEAM_H
#define GAME_MATCH_MATCH_TEAM_H

#include "common.h"
#include "game/match/match_records.h"
#include "game/roster/player.h"

typedef struct MatchPlayer {
    /* 00 */ u16 id;
    /* 02 */ u8 unk2;
    /* 03 */ u8 form;
    u8 pad4[0x1];
    /* 05 */ u8 unk5;
    /* 06 */ u8 unk6;
    u8 pad7[0x5];
    /* 0C */ Player *player;
    /* 10 */ u16 *condition; /* MatchCondition */
    /* 14 */ union { BattingLine *batting; u8 *unk14; };
    /* 18 */ union { PitchingLine *pitching; u8 *unk18; };
    /* 1C */ u8 *unk1C;
    /* 20 */ u8 *unk20;
    /* 24 */ u32 unk24;
    /* 28 */ u16 unk28;
    u8 pad2A[0x2];
} MatchPlayer;

typedef struct MatchOrder {
    /* 0 */ u8 player;
    /* 1 */ u8 position;
    /* 2 */ u8 unk2;
    /* 3 */ u8 unk3;
    /* 4 */ u8 unk4;
    /* 5 */ u8 unk5;
} MatchOrder;

/* A row of the list of a team: the batting order and then the others. */
typedef struct LineupRow {
    /* 0 */ u8 flags;
    /* 1 */ u8 player;
    /* 2 */ u8 position;
    /* 3 */ u8 unk3;
    /* 4 */ u8 unk4;
    /* 5 */ u8 unk5;
} LineupRow;

typedef struct MatchTeam {
    /* 000 */ u8 team;
    /* 001 */ union { u8 recordTeam; u8 unk1; };
    u8 pad2[0x1];
    /* 003 */ u8 seasonTeam;
    /* 004 */ union {
        struct {
            u8 pad4[0x1];
            /* 005 */ u8 current; /* place of the order */
            /* 006 */ u8 unk6;
            /* 007 */ LineupRow rows[40];
            u8 padF7[0x1];
        };
        struct {
            u8 padOrder[0x4];
            /* 008 */ MatchOrder order[40]; /* the same without the flags of the first row */
        };
    };
    /* 0F8 */ MatchPlayer players[40];
    /* 7D8 */ u8 pitchersUsed[41]; /* indexes of players, ends in 0xFF */
    /* 801 */ u8 warmUps[2]; /* who warms up, 0xFF: nobody */
    /* 803 */ u8 runs;
    /* 804 */ u8 hits;
    /* 805 */ u8 errors;
    /* 806 */ u8 inningRuns[21]; /* by inning, from 1 */
    /* 81B */ u8 inningHits[21];
    /* 830 */ u8 inningErrors[21];
    /* 845 */ u8 cleanInnings[21]; /* 1: nobody reached a base */
    /* 85A */ u8 inningHomeRuns[21];
    /* 86F */ u8 unk86F[21];
    /* 884 */ u8 unk884;
    /* 885 */ u8 newPitcher; /* the pitcher has not faced a batter yet */
    /* 886 */ union { u8 reachedBase; u8 unk886; }; /* somebody has reached a base */
    /* 887 */ u8 unk887;
    u8 pad888[0x4];
    /* 88C */ u8 unk88C;
    u8 pad88D[0x3];
    /* 890 */ s8 *options; /* MatchOptions */
    /* 894 */ u8 *arrangeTeam;
    u8 pad898[0x4];
} MatchTeam;

#endif
