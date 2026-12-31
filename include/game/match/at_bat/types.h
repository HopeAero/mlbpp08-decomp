/* Types that several files of src/game/match/at_bat use. */
#ifndef GAME_MATCH_AT_BAT_TYPES_H
#define GAME_MATCH_AT_BAT_TYPES_H

#include "common.h"

typedef struct AtBat265E0C {
    u8 pad0[0x37588];
    u8 history[15];
    u8 count;
    u8 pad37598[0x37658 - 0x37598];
    u8 batContact;
    u8 baseContact;
    u8 pad3765A[2];
    f32 reachNormal;
    f32 reachShown;
    f32 reachPower;
    u8 pad37668[0x3768C - 0x37668];
    u16 batPower;
    u8 pad3768E[0x37770 - 0x3768E];
    u8 runner[3];          /* somebody on first, second and third base */
    u8 pad37773[0x37CCC - 0x37773];
    s32 lastPitcherRecord;
    u8 lastPitcherPlayer;
    u8 unk37CD1;
} AtBat265E0C;

typedef struct Tendency264D10 {
    u8 kind[14];           /* from 1 */
    u8 unkE[14];
    u8 course[5][5][14];
} Tendency264D10;

typedef struct Batter264D10 {
    Tendency264D10 count[7];    /* 0: all, 1: with no balls and no strikes */
    u8 unkA56;
} Batter264D10;

typedef struct Tendency265474 {
    u8 kind[14];           /* from 1 */
    u8 unkE[14];
    u8 course[5][5][14];
} Tendency265474;

typedef struct Batter265474 {
    Tendency265474 count[7];    /* 0: all, 1: with no balls and no strikes */
    u8 unkA56;
} Batter265474;

typedef struct Tendency2655C4 {
    u8 kind[14];           /* from 1 */
    u8 unkE[14];
    u8 course[5][5][14];
} Tendency2655C4;

typedef struct Batter2655C4 {
    Tendency2655C4 count[7];    /* 0: all, 1: with no balls and no strikes */
    u8 unkA56;
} Batter2655C4;

typedef struct Tendency2657C4 {
    u8 kind[14];           /* from 1 */
    u8 unkE[14];
    u8 course[5][5][14];
} Tendency2657C4;

typedef struct Batter2657C4 {
    Tendency2657C4 count[7];    /* 0: all, 1: with no balls and no strikes */
    u8 unkA56;
} Batter2657C4;

typedef struct Entry265E0C {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x14 - 7];
    u8 *results;           /* of the match, 0x42: the last eight times at bat */
    u8 pad18[0x2C - 0x18];
} Entry265E0C;

typedef struct Order265E0C {
    u8 player;
    u8 pad1[5];
} Order265E0C;

typedef struct Team265E0C {
    u8 pad0[5];
    u8 atBat;              /* place in the batting order */
    u8 pad6[2];
    Order265E0C order[9];
    u8 pad3E[0xF8 - 0x3E];
    Entry265E0C entry[40];
} Team265E0C;

typedef struct Zones265474 { u8 pad0[0xCD]; s8 zone[3][3]; } Zones265474;

#endif
