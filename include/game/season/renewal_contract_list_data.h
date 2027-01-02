/* RenewalContractList: the object of the functions RenewalContractList_... */
#ifndef GAME_SEASON_RENEWAL_CONTRACT_LIST_DATA_H
#define GAME_SEASON_RENEWAL_CONTRACT_LIST_DATA_H

#include "common.h"

typedef struct RenewalContractList {
    /* 0000 */ void *vtable;
    /* 0004 */ u32 unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ u8 obj10[0xD1C];
    /* 0D2C */ u32 unkD2C;
} RenewalContractList;

#endif
