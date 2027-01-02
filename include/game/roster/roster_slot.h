/* A place in the list of players of a team, or of the free agents: who is there and what job they have.
 * Offset of the word and first bit, counted from the top. */
#ifndef GAME_ROSTER_ROSTER_SLOT_H
#define GAME_ROSTER_ROSTER_SLOT_H

#include "common.h"

typedef struct RosterSlot {
    /* 00 */ u16 playerId; /* 0: an empty place */
    /* 00.16 */ u32 level : 2; /* 1 the majors, 2 the minors */
    /* 00.18 */ u32 team : 8;
    /* 00.26 */ u32 pad0_26 : 6;
    /* 04.0  */ u32 uniformNumber : 12; /* 0xFFF: none */
    /* 04.12 */ u32 pinchHitter : 1;
    /* 04.13 */ u32 pinchRunner : 1;
    /* 04.14 */ u32 defensiveSub : 1;
    /* 04.15 */ u32 defensiveLiability : 1;
    /* 04.16 */ u32 pitcherRole : 6; /* 0 starter, 6 setup, 7 closer */
    /* 04.22 */ u32 pad4_22 : 10;
} RosterSlot;

#endif
