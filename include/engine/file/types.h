/* Types that several files of src/engine/file use. */
#ifndef ENGINE_FILE_TYPES_H
#define ENGINE_FILE_TYPES_H

#include "common.h"
#include "engine/file/file_format.h"
#include "engine/types.h"
#include "engine/scene/types.h"

/* DVDFileInfo of the SDK */
typedef struct DVDFileInfo {
    /* 00 */ u8 block[0x2C];
    /* 2C */ void *userData;
    /* 30 */ u32 start;
    /* 34 */ u32 length;
    /* 38 */ void *callback;
} DVDFileInfo;

/* A picture made in memory: one textured rectangle for each part, in the same format as the pictures of the files. */
typedef struct Surf {
    /* 00 */ void **vtbl;
    /* 04 */ u32 partCapacity;
    /* 08 */ s32 textureCount;
    /* 0C */ s32 paletteCount;
    /* 10 */ intptr_t textures;       /* the lists given to Surf_Init */
    /* 14 */ intptr_t palettes;
    /* 18 */ PicturePart *parts; /* one more than partCapacity */
    /* 1C */ PictureData data;   /* what a Picture draws */
    /* 48 */ PictureList textureList;
    /* 50 */ PictureList paletteList;
} Surf;

/* The queues of SurfBuilder keep their items in a ring of blocks. The first block is inside the queue; its prev is the last one. */
typedef struct SurfBlock {
    /* 0 */ void **vtbl;
    /* 4 */ struct SurfBlock *next;
    /* 8 */ struct SurfBlock *prev;
} SurfBlock;

typedef struct SurfBlockList {
    /* 00 */ void **vtbl;
    /* 04 */ u32 count;      /* items in all the blocks */
    /* 08 */ u32 blockCount;
    /* 0C */ u32 used;       /* items in the last block */
    /* 10 */ SurfBlock first;
} SurfBlockList;

typedef struct SurfLayerBlock { SurfBlock block; PictureData *items[64]; } SurfLayerBlock;
typedef struct SurfLayerList { SurfBlockList list; PictureData *items[64]; } SurfLayerList; /* items: of the first block */
typedef struct SurfLayerQueue { SurfBlockList list; PictureData *items[64]; void **vtbl; } SurfLayerQueue;

/* moves one layer */
typedef struct SurfOffset { u32 layer; s16 x, y; } SurfOffset;

typedef struct SurfOffsetBlock { SurfBlock block; SurfOffset items[16]; } SurfOffsetBlock;
typedef struct SurfOffsetList { SurfBlockList list; SurfOffset items[16]; } SurfOffsetList;
typedef struct SurfOffsetQueue { SurfBlockList list; SurfOffset items[16]; void **vtbl; } SurfOffsetQueue;

/* Joins several pictures of the files into one Surf: the pictures are added one by one, and SurfBuilder_Build makes it. */
typedef struct SurfBuilder {
    /* 000 */ void **vtbl;
    /* 004 */ SurfBlockList layers;
    /* 020 */ PictureData *layerItems[64]; /* of the first block */
    /* 120 */ void **layersVtbl;
    /* 124 */ SurfBlockList offsets;
    /* 140 */ SurfOffset offsetItems[16];
    /* 1C0 */ void **offsetsVtbl;
    /* 1C4 */ u16 textureCount;
    /* 1C6 */ u16 paletteCount;
    /* 1C8 */ u16 partCapacity; /* of surf */
    /* 1CA */ u16 maxIds;       /* size of textures and palettes */
    /* 1CC */ u8 onePalette;    /* the first picture has the flag 1: one palette for all */
    /* 1CD */ u8 changed;       /* something was added after the last SurfBuilder_Build */
    /* 1D0 */ void **textures;  /* the different ones that the layers use */
    /* 1D4 */ void **palettes;
    /* 1D8 */ Surf *surf;
} SurfBuilder;

/* Clears the depth of a rectangle of the screen (0 to 1). */
typedef struct DepthClear {
    /* 00 */ Node node;
    /* 40 */ void *renderState;
    /* 44 */ f32 left;
    /* 48 */ f32 top;
    /* 4C */ f32 right;
    /* 50 */ f32 bottom;
} DepthClear;

/* A model that shows one picture after another (FlipSprite_Load). */
typedef struct FlipKey {
    s32 picture; /* 0 ends the list. The first key is the picture of the model that the others replace */
    s32 frames;
} FlipKey;

typedef struct FlipSprite {
    /* 000 */ void **vtbl;
    /* 004 */ u8 pad4[0x3C];
    /* 040 */ u8 model[0x110];    /* ModelNode */
    /* 150 */ FlipKey *images;
    /* 154 */ FlipKey *palettes;
    /* 158 */ u8 textures[0x20];  /* TextureSwap */
    /* 178 */ s32 image;
    /* 17C */ f32 imageTime;
    /* 180 */ s32 palette;
    /* 184 */ f32 paletteTime;
    /* 188 */ f32 speed;
    /* 18C */ u32 age;
    /* 190 */ s32 delay;
    /* 194 */ s32 lifetime;
    /* 198 */ u32 imageLoops;
    /* 19C */ u32 paletteLoops;
    /* 1A0 */ u32 maxImageLoops;  /* -1: without end */
    /* 1A4 */ u32 maxPaletteLoops;
    /* 1A8 */ u8 work[0x20];      /* for the functions below */
    /* 1C8 */ s32 (*updateFunc)(struct FlipSprite *); /* 0: it is over */
    /* 1CC */ void (*endFunc)(struct FlipSprite *);
    /* 1D0 */ u8 keepWhenDone;
    /* 1D4 */ u8 pad1D4[0xC];
} FlipSprite;

#pragma cplusplus on

struct GXColor { u8 r, g, b, a; };

#pragma cplusplus reset

#endif
