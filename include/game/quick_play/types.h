/* Types that several files of src/game/quick_play use. */
#ifndef GAME_QUICK_PLAY_TYPES_H
#define GAME_QUICK_PLAY_TYPES_H

#include "common.h"

#pragma cplusplus on

struct LineupBoard_511864 {
    u8 base[0xDC];
    s32 batters;
    void *frameImages;
    void *baseImages;
    void *stadium;
    void *frame;
    void *bases;
    void *boxes[6];
    void *numbers[2][10];
    void *names[2][10];
    void *orders[2][10];
    void *positions[2][10];
    void *logos[2];
};

#pragma cplusplus reset

typedef struct {
    u8 pad0[0x37C6C];
    void *batter;
    u8 *state;
    u8 pad37C74[0x44];
    void *pitcher;
} Match_513AD0;

#endif
