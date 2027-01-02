/* LifeContact: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_CONTACT_DATA_H
#define GAME_LIFE_LIFE_CONTACT_DATA_H

#include "common.h"

typedef struct LifeContact {
    /* 00 */ s32 kind;
    /* 04 */ int unk4;
    /* 08 */ u16 unk8;
    /* 0A */ u8 padA[0x2];
    /* 0C */ u8 objC[4];
    /* 10 */ u16 daysSinceTalk;
    /* 12 */ u8 trust;
    /* 13 */ u8 hasTaught;
} LifeContact;

#endif
