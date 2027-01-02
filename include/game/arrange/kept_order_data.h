/* KeptOrder: the object of the functions KeptOrder_... */
#ifndef GAME_ARRANGE_KEPT_ORDER_DATA_H
#define GAME_ARRANGE_KEPT_ORDER_DATA_H

#include "common.h"

typedef struct KeptOrder {
    /* 0000 */ u8 unk0;
    /* 0001 */ u8 unk1;
    /* 0002 */ u8 obj2[0x1B];
    /* 001D */ u8 obj1D[0x4];
} KeptOrder;

#endif
