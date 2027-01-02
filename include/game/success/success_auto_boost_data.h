/* SuccessAutoBoost: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_AUTO_BOOST_DATA_H
#define GAME_SUCCESS_SUCCESS_AUTO_BOOST_DATA_H

#include "common.h"

/* 0x44 bytes */
typedef struct SuccessAutoBoost {
    /* 00 */ s16 unk0[0x20];
    /* 40 */ u8 unk40;
    /* 41 */ s8 unk41;
    /* 42 */ s8 unk42;
} SuccessAutoBoost;

#endif
