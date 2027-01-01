/* Types that several files of src/engine/2d use. */
#ifndef ENGINE_2D_TYPES_H
#define ENGINE_2D_TYPES_H

#include "common.h"
#include "engine/file/file_format.h"
#include "engine/scene/types.h"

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
    /* 90 */ GfxRect savedScissor;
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

#pragma cplusplus on

/* A PaneRect as the methods give it back. */
struct PaneBox {
    f32 left, top, right, bottom;
    PaneBox() {}
    PaneBox &operator=(const PaneBox &o) { left = o.left; top = o.top; right = o.right; bottom = o.bottom; return *this; }
};

struct PaneMethods : NodeMethods {
    /* 38 */ virtual PaneBox getLocalRect(); /* what the pane draws, before its matrix */
};

#pragma cplusplus reset

/* A picture: a list of rectangles, each with a piece of a texture. */
typedef struct Picture {
    /* 00 */ Pane pane;
    /* DC */ struct PictureData *data;
    /* E0 */ struct PictureList *textures;
    /* E4 */ struct PictureList *palettes;
    /* E8 */ struct RefCounted *renderState;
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

/* A file with one image (SPRD). */
typedef struct SpriteData {
    /* 00 */ u32 magic; /* "SPRD" */
    /* 04 */ u32 size;
    /* 08 */ struct TextureData *texture;
    /* 0C */ struct PaletteData *palette;
    /* 10 */ s16 pivotX, pivotY;
    /* 14 */ s16 u, v;
    /* 18 */ s16 width, height;
} SpriteData;

/* A pane with one image. */
typedef struct Sprite {
    /* 000 */ Pane pane;
    /* 0DC */ u8 unkDC_0 : 1;
    /* 0E0 */ f32 inset;            /* texels left out of each side */
    /* 0E4 */ struct RefCounted *renderState;
    /* 0E8 */ SpriteData *data;
    /* 0EC */ PaneRect uv;          /* part of the texture */
    /* 0FC */ PaneRect rect;        /* its corners in the layout */
} Sprite;

/* A task whose work is done by a method (UpdateTask_OnMessage). */
typedef struct UpdateTask {
    /* 00 */ void **vtbl;
    /* 04 */ u8 unk4[0x30];         /* Task */
    /* 34 */ u8 finished : 1;
    u8 childrenStopped : 1;
    u8 unk34_2 : 6;
} UpdateTask;

/* Changes one palette of a picture: shows one after another in its place. */
typedef struct PaletteAnim {
    /* 00 */ UpdateTask task;
    /* 38 */ struct PaletteAnimData *data;
    /* 3C */ Picture *picture;
    /* 40 */ PictureList *savedPalettes; /* the list the picture had */
    /* 44 */ struct PaletteData *target; /* the palette that is replaced */
    /* 48 */ PictureList palettes;  /* the list the picture uses now: a copy of the other */
    /* 50 */ void *copyBuffer;      /* room for the items of palettes */
    /* 54 */ u8 restart : 1;
    u8 playing : 1;
    u8 loop : 1;
    u8 active : 1;
    u8 unk54_4 : 1;
    u8 unk54_5 : 3;
    /* 58 */ f32 speed;             /* frames of the data for each frame */
    /* 5C */ f32 time;
} PaletteAnim;

#pragma cplusplus on

/* The methods of a task. */
struct TaskMethods {
    /* 08 */ virtual void destroy();
    /* 0C */ virtual void queryType();
    /* 10 */ virtual void onMessage();
    /* 14 */ virtual void update();
    /* 18 */ virtual void end();
};

#pragma cplusplus reset

#endif
