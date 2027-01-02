/* FieldModel, DressedFieldModel: the structure of the objects. */
#ifndef GAME_MODEL_FIELD_MODEL_DATA_H
#define GAME_MODEL_FIELD_MODEL_DATA_H

#include "common.h"
#include "game/model/dressed_model_data.h"

/* A player, an umpire or a coach of the field. 0x1C30 bytes */
typedef struct FieldModel {
    /* 0000 */ DressedModel model;
    /* 1C1C */ u16 motions[4][2];   /* the one that each channel plays: legs (or all the body), trunk; 0xFFFF: none */
    /* 1C2C */ u8 pad1C2C[4];
} FieldModel;

/* A character of the scenes: intro, celebration, coaches' meetings. */
typedef struct DressedFieldModel {
    /* 0000 */ DressedModel model;
    /* 1C1C */ s32 kind;
    /* 1C20 */ s32 motion;          /* of the numbered ones; 0: taken from a file */
} DressedFieldModel;

#endif
