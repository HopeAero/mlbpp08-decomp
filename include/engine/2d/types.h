/* Types that several files of src/engine/2d use. */
#ifndef ENGINE_2D_TYPES_H
#define ENGINE_2D_TYPES_H

#include "common.h"
#include "engine/file/file_format.h"
#include "engine/scene/types.h"

typedef struct Flags8 {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 rest : 6;
} Flags8;

/* A node of the 2D layout (512 x 448). Everything on a screen is one, or starts with one. */
typedef struct PaneVec { f32 x, y, z, w; } PaneVec;
typedef struct PaneRect { f32 left, top, right, bottom; } PaneRect;

typedef struct Pane {
    /* 00 */ Node node;
    /* 40 */ PaneVec position;
    /* 50 */ PaneVec rotation;
    /* 60 */ PaneVec scale;
    /* 70 */ PaneRect rect;          /* what a clipping pane lets through */
    /* 80 */ PaneRect bounds;        /* the same on the screen (Pane_UpdateMatrix) */
    /* 90 */ s32 savedScissor[4];
    /* A0 */ struct Pane *clipParent;
    /* A4 */ f32 depth;
    /* A8 */ u8 isRoot : 1;          /* starts at gPaneOrigin and not at its parent */
    u8 changed : 1;                  /* the matrix has to be made again */
    u8 clips : 1;
    u8 updating : 1;
    u8 rectTransformed : 1;          /* rect goes through the matrix */
    u8 unkA8_5 : 3;
    /* AC */ f32 matrix[3][4];
} Pane;

/* A picture: a list of rectangles, each with a piece of a texture. */
typedef struct Picture {
    /* 00 */ Pane pane;
    /* DC */ struct PictureData *data;
    /* E0 */ struct PictureList *textures;
    /* E4 */ struct PictureList *palettes;
    /* E8 */ void *renderState;
    /* EC */ f32 inset;              /* texels left out of each side of the parts */
    /* F0 */ union {
        struct {
            u8 paletteOffset;        /* added to the palette of each part */
            u8 autoPos : 1;          /* the data gives the place and the scale */
            u8 ownTextures : 1;      /* the data gives the textures */
            u8 ownPalettes : 1;
            u8 useOffset : 1;        /* the parts are moved by the place of the data */
            u8 flipX : 1;
            u8 flipY : 1;
            u8 filter : 2;
        } b;
        struct { s32 unk0 : 14; s32 filter : 2; s32 unk16 : 16; } w; /* filter: 0 off, 1 on, 2 what the data says */
    } f;
} Picture;

#pragma cplusplus on

class Unk8001CA24Ref {
public:
    virtual void vf08();
    int unk4;
    int refs;
};

struct Unk8001CA24Owner { char pad[0xE8]; Unk8001CA24Ref *slot; };

#pragma cplusplus reset

typedef struct Unk80021FCC {
    void *vtbl;
    u8 unk4[0x34];
    s32 track;
    s32 picture;
    s32 savedPalettes;
    s32 part;
    u8 palettes[8];
    s32 copyBuffer;
    u8 restart : 1;
    u8 playing : 1;
    u8 loop : 1;
    u8 active : 1;
    u8 unk54_4 : 1;
    u8 unk54_5 : 3;
    f32 speed;
    f32 time;
} Unk80021FCC;

typedef struct Unk80022380 {
    void **vtbl;
    u8 unk4[0x30];
    u8 unk34_7 : 1;
    u8 unk34_6 : 1;
    u8 unk34_0 : 6;
} Unk80022380;

#pragma cplusplus on

struct VObj8001CF04 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};

#pragma cplusplus reset

#endif
