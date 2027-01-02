/* Model: the structure of the objects. */
#ifndef GAME_MODEL_MODEL_DATA_H
#define GAME_MODEL_MODEL_DATA_H

#include "common.h"
#include "engine/model/types.h"
#include "engine/scene/types.h"
#include "game/anim/anim_data.h"
#include "game/model/body_model_data.h"
#include "game/model/look_data.h"
#include "game/model/mii_face_model_data.h"
#include "game/model/piece_model_data.h"

typedef struct Model {
    /* 0000 */ Node node;
    /* 0040 */ void *unk40;
    /* 0044 */ Look look;
    /* 024C */ u8 pad24C[0x4];
    /* 0250 */ Anim anim;
    /* 0338 */ u8 pad338[0x8];
    /* 0340 */ s32 unk340;
    /* 0344 */ u8 isShiny;
    /* 0345 */ u8 specialHeadOn;
    /* 0346 */ u8 pad346[0x2];
    /* 0348 */ u8 obj348[0x30];
    /* 0378 */ u8 obj378[0x30];
    /* 03A8 */ s32 unk3A8;
    /* 03AC */ u8 isShadowShown;
    /* 03B0 */ f32 shadowHeight;
    /* 03B4 */ u8 pad3B4[0xC];
    /* 03C0 */ u8 obj3C0[16];
    /* 03D0 */ u8 miiFaceOn;
    /* 03D1 */ u8 pad3D1[0xF];
    /* 03E0 */ BodyModel bodyModel;
    /* 0544 */ u8 pad544[0xC];
    /* 0550 */ PieceModel pieceModel550;
    /* 0670 */ PieceModel pieceModel670;
    /* 0790 */ MiiFaceModel miiFaceModel;
    /* 0884 */ u8 pad884[0xC];
    /* 0890 */ PieceModel pieceModel890;
    /* 09B0 */ PieceModel pieceModel9B0;
    /* 0AD0 */ PieceModel pieceModelAD0;
    /* 0BF0 */ PieceModel pieceModelBF0;
    /* 0D10 */ PieceModel pieceModelD10;
    /* 0E30 */ PieceModel pieceModelE30;
    /* 0F50 */ PieceModel pieceModelF50;
    /* 1070 */ PieceModel pieceModel1070;
    /* 1190 */ PieceModel pieceModel1190;
    /* 12B0 */ PieceModel pieceModel12B0;
    /* 13D0 */ PieceModel pieceModel13D0;
    /* 14F0 */ ModelNode model;
    /* 15F4 */ u8 pad15F4[0xC];
    /* 1600 */ u8 shadow1600[0x1D0];
    /* 17D0 */ u8 shadow17D0[0x1D0];
    /* 19A0 */ u8 shadow19A0[0x1D0];
    /* 1B70 */ s32 unk1B70;
    /* 1B74 */ s32 unk1B74;
    /* 1B78 */ s32 side;
    /* 1B7C */ s32 unk1B7C;
    /* 1B80 */ s32 unk1B80;
    /* 1B84 */ s32 unk1B84;
    /* 1B88 */ s32 unk1B88;
    /* 1B8C */ s32 unk1B8C;
    /* 1B90 */ s32 unk1B90;
    /* 1B94 */ s32 unk1B94;
    /* 1B98 */ s32 unk1B98;
    /* 1B9C */ s32 unk1B9C;
    /* 1BA0 */ s32 unk1BA0;
    /* 1BA4 */ s32 unk1BA4;
    /* 1BA8 */ s32 unk1BA8;
    /* 1BAC */ s32 unk1BAC;
    /* 1BB0 */ s32 unk1BB0;
    /* 1BB4 */ s32 expression;
    /* 1BB8 */ s32 unk1BB8;
    /* 1BBC */ s32 unk1BBC;
    /* 1BC0 */ s32 *unk1BC0;
    /* 1BC4 */ u8 unk1BC4;
    /* 1BC5 */ u8 unk1BC5;
    /* 1BC6 */ u8 unk1BC6;
    /* 1BC7 */ u8 unk1BC7;
    /* 1BC8 */ u8 unk1BC8;
    /* 1BCC */ u32 unk1BCC;
    /* 1BD0 */ s32 lifeCharacter;
    /* 1BD4 */ u8 unk1BD4;
    /* 1BD5 */ u8 loadsOwnFiles;
    /* 1BD8 */ void *unk1BD8;
    /* 1BDC */ void *unk1BDC;
    /* 1BE0 */ void *unk1BE0;
    /* 1BE4 */ void *unk1BE4;
    /* 1BE8 */ void *unk1BE8;
    /* 1BEC */ void *unk1BEC;
    /* 1BF0 */ void *unk1BF0;
    /* 1BF4 */ void *unk1BF4;
    /* 1BF8 */ s32 unk1BF8;
    /* 1BFC */ s32 unk1BFC;
    /* 1C00 */ s32 unk1C00;
    /* 1C04 */ s16 *unk1C04;
    /* 1C08 */ u8 unk1C08;
    /* 1C09 */ u8 unk1C09;
    /* 1C0A */ u8 isFaceSet;
    /* 1C0B */ u8 isUniformSet;
    /* 1C0C */ void *unk1C0C;
    /* 1C10 */ void *unk1C10;
} Model;

#endif
