/* ChunkList: the object of the functions ChunkList_... */
#ifndef GAME_ARRANGE_CHUNK_LIST_DATA_H
#define GAME_ARRANGE_CHUNK_LIST_DATA_H

#include "common.h"

typedef struct ChunkList {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ s32 unk8;
    /* 000C */ u8 padC[0x8];
    /* 0014 */ u8 obj14[0x4];
} ChunkList;

#endif
