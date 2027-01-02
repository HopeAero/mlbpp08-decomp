/* LifeStoryPictureHolder: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_STORY_PICTURE_HOLDER_DATA_H
#define GAME_LIFE_LIFE_STORY_PICTURE_HOLDER_DATA_H

#include "common.h"
#include "engine/2d/types.h"

typedef struct LifeStoryPictureHolder {
    /* 000 */ void *unk0;
    /* 004 */ u8 pad4[0xEC];
    /* 0F0 */ Picture picture;
} LifeStoryPictureHolder;

#endif
