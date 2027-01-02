/* A player who celebrates. */
#ifndef GAME_MATCH_CELEBRATION_ACTOR_DATA_H
#define GAME_MATCH_CELEBRATION_ACTOR_DATA_H

#include "common.h"
#include "game/model/field_model_data.h"

typedef struct CelebrationActor {
    /* 0000 */ DressedFieldModel base;
    /* 1C24 */ void *shade;
    /* 1C28 */ u8 unk1C28;
    u8 pad1C29[0x7];
} CelebrationActor;

#endif
