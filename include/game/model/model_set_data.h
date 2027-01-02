/* ModelSet: the structure of the objects. */
#ifndef GAME_MODEL_MODEL_SET_DATA_H
#define GAME_MODEL_MODEL_SET_DATA_H

#include "common.h"
#include "engine/scene/types.h"
#include "game/model/model_states_data.h"
#include "game/model/piece_set_data.h"

/* 0x1990 bytes */
typedef struct ModelSet {
    /* 0000 */ Node node;
    /* 0040 */ Node node40;
    /* 0080 */ Node node80;
    /* 00C0 */ Node nodeC0;
    /* 0100 */ Node node100;
    /* 0140 */ Node node140;
    /* 0180 */ Node node180;
    /* 01C0 */ Node node1C0;
    /* 0200 */ Node node200;
    /* 0240 */ Node node240;
    /* 0280 */ PieceSet pieceSet;
    /* 1768 */ u8 pad1768[0x1FC];
    /* 1964 */ ModelStates modelStates;
    /* 1980 */ u8 pad1980[0x4];
    /* 1984 */ void *unk1984;
    /* 1988 */ u8 unk1988;
    /* 1989 */ u8 pad1989[0x7];
} ModelSet;

#endif
