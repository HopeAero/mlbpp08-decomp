/* ModelStates: the structure of the objects. */
#ifndef GAME_MODEL_MODEL_STATES_DATA_H
#define GAME_MODEL_MODEL_STATES_DATA_H

#include "common.h"

typedef struct ModelStates {
    /* 00 */ u8 pad0[0x4];
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
    /* 0C */ void *unkC;
    /* 10 */ void *unk10;
    /* 14 */ void *unk14;
    /* 18 */ void *unk18;
} ModelStates;

#endif
