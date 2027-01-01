/* Types that several files of src/engine/gfx use. */
#ifndef ENGINE_GFX_TYPES_H
#define ENGINE_GFX_TYPES_H

#include "common.h"
#include "engine/types.h"

#pragma cplusplus on

typedef struct MethodData {
    s32 offset;
    s32 index;
    void *function;
} MethodData;

#pragma cplusplus reset

typedef struct Unk80019E60Flags {
    u8 unk0 : 1;
    u8 unk1 : 1;
    u8 unk2 : 1;
    u8 unk3 : 1;
    u8 unk4 : 1;
    u8 unk5 : 1;
    u8 unk6 : 1;
    u8 unk7 : 1;
    u8 unk8 : 1;
    u8 unk9 : 1;
    u8 unk10 : 6;
} Unk80019E60Flags;

typedef struct Unk8004E52CObject {
    u8 unk0[0x38];
    s32 state;
    Unk8004E52C handler;
    s32 ids[4];
    Unk8004E52C entries[5];
} Unk8004E52CObject;

/* Something that changes the textures of a set each time they are loaded (TextureSet_AddHook). Its methods: destroy, edit the
   lists of images and palettes, after they are loaded, after the model is drawn. */
typedef struct TextureSetHook {
    /* 00 */ struct TextureSetHook *next;
    /* 04 */ struct TextureSetHook **prevLink; /* the pointer that points to this one */
    /* 08 */ void **vtbl;
    /* 0C */ void *set;                        /* the texture set it is in */
} TextureSetHook;

/* A texture as the files of the disc have it (TEXHeader of the SDK). */
typedef struct TextureImage {
    /* 00 */ u16 height;
    /* 02 */ u16 width;
    /* 04 */ s32 format;
    /* 08 */ void *data;
    /* 0C */ s32 wrapS;
    /* 10 */ s32 wrapT;
    /* 14 */ s32 minFilter;
    /* 18 */ s32 magFilter;
    /* 1C */ f32 lodBias;
    /* 20 */ u8 edgeLod;
    /* 21 */ u8 minLod;
    /* 22 */ u8 maxLod;
    /* 23 */ u8 unpacked;
} TextureImage;

/* Puts a copy of the picture that is being drawn in the place of a texture. */
typedef struct CaptureTexture {
    /* 00 */ TextureSetHook hook;
    /* 10 */ s32 moment;         /* 0: copies when the textures are loaded; 1: after the model is drawn */
    /* 14 */ u8 unk14 : 1;
    /* 18 */ s32 srcX;           /* part of the picture (CaptureTexture_SetSource); the copy has the size of image */
    /* 1C */ s32 srcY;
    /* 20 */ s32 srcWidth;
    /* 24 */ s32 srcHeight;
    /* 28 */ u8 pad28[8];
    /* 30 */ s32 width;
    /* 34 */ s32 height;
    /* 38 */ void *target;       /* the texture it replaces */
    /* 3C */ TextureImage image;
    /* 60 */ void *pixels;
    /* 64 */ u32 pixelsSize;
} CaptureTexture;

/* What TextureReplace puts in the place of a texture: the same two fields of any picture. */
typedef struct TextureSource {
    /* 00 */ u8 pad0[8];
    /* 08 */ void *image;
    /* 0C */ void *palette;
} TextureSource;

typedef struct TextureReplace {
    /* 00 */ TextureSetHook hook;
    /* 10 */ TextureSource *source;
    /* 14 */ void *target;       /* the texture it replaces */
} TextureReplace;

/* Moves a texture over the model. */
typedef struct TextureScroll {
    /* 00 */ TextureSetHook hook;
    /* 10 */ TextureImage *texture;
    /* 14 */ u8 pad14[0xC];
    /* 20 */ f32 u;              /* in pixels */
    /* 24 */ f32 v;
    /* 28 */ u8 pad28[8];
    /* 30 */ f32 speedU;         /* pixels per frame */
    /* 34 */ f32 speedV;
} TextureScroll;

/* Loose polygons of three or four corners, drawn with a colour for each corner and no texture (PolygonList_New). */
typedef struct PolygonList {
    /* 00 */ void *vtbl;
    /* 04 */ u8 counted;
    /* 08 */ s32 refCount;
    /* 0C */ u8 padC[8];
    /* 14 */ s32 count;
    /* 18 */ s32 capacity;
    /* 1C */ void *polygons;     /* 0xE0 bytes each; there is one more than capacity */
    /* 20 */ u8 unk20 : 1;
    u8 enabled : 1;
    u8 unk20_2 : 1;
    u8 unk20_3 : 5;
} PolygonList;

#endif
