/* LifeOffer: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_OFFER_DATA_H
#define GAME_LIFE_LIFE_OFFER_DATA_H

#include "common.h"

/* 0x3C bytes */
typedef struct LifeOffer {
    /* 00 */ int baseSalary;
    /* 04 */ int salary;
    /* 08 */ u8 years;
    /* 09 */ u8 pad9[0x2F];
    /* 38 */ s32 unk38;
} LifeOffer;

#endif
