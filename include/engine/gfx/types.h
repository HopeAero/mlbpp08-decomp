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
typedef struct ReplacementTexture {
    /* 00 */ u8 pad0[8];
    /* 08 */ void *image;
    /* 0C */ void *palette;
} ReplacementTexture;

typedef struct TextureReplace {
    /* 00 */ TextureSetHook hook;
    /* 10 */ ReplacementTexture *source;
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

typedef struct Vec4f { f32 x, y, z, w; } Vec4f;

/* A camera. Camera_SetMode chooses how it is computed. */
typedef struct Camera {
    /* 000 */ void *vtable;
    /* 004 */ u8 unk4[8];
    /* 00C */ u32 classId;
    /* 010 */ u8 unk10[0x30];
    /* 040 */ Vec4f eye;
    /* 050 */ Vec4f rotation;
    /* 060 */ Vec4f target;
    /* 070 */ Vec4f up;
    /* 080 */ s32 mode : 4;
    u8 clearsDepth : 1;
    u8 clearsColor : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
    /* 084 */ MethodData update;
    /* 090 */ void (*callback)(void);
    /* 094 */ f32 projection[4][4];
    /* 0D4 */ f32 unkD4[4][4];
    /* 114 */ f32 matrix114[4][4];
    /* 154 */ f32 view[3][4];
    /* 184 */ f32 matrix184[3][4];
    /* 1B4 */ Vec4f scissor;
    /* 1C4 */ f32 distance;
    /* 1C8 */ f32 unk1C8;
    /* 1CC */ f32 unk1CC;
    /* 1D0 */ f32 nearPlane;
    /* 1D4 */ f32 farPlane;
    /* 1D8 */ f32 fov;
    /* 1DC */ f32 sortNear;
    /* 1E0 */ f32 sortFar;
    /* 1E4 */ u8 unk1E4[0xC];
    /* 1F0 */ Vec4f clearColor;
    /* 200 */ f32 unk200;
    /* 204 */ f32 matrix204[3][4];
    /* 234 */ f32 unk234;
    /* 238 */ u8 unk238[8];
    /* 240 */ Vec4f unk240;
    /* 250 */ f32 width;
    /* 254 */ f32 height;
    /* 258 */ f32 unk258;
    /* 25C */ f32 unk25C;
    /* 260 */ f32 offsetX;
    /* 264 */ f32 offsetY;
    /* 268 */ f32 unk268;
    /* 26C */ f32 unk26C;
    /* 270 */ f32 viewInverse[3][4];
    /* 2A0 */ f32 viewport[6];
    /* 2B8 */ u8 wideAspect;
} Camera;

/* The start of everything that is counted (RefObject_Release). */
typedef struct RefObject {
    /* 00 */ void *vtbl;
    /* 04 */ u8 counted;         /* it is deleted when nobody uses it */
    /* 08 */ s32 refCount;
} RefObject;

/* Gives the textures and palettes of the model that is being drawn. */
typedef struct TextureSource {
    /* 00 */ RefObject ref;
    /* 0C */ u8 unkC[4];
    /* 10 */ u8 linearFilter : 1;
    /* 14 */ f32 unk14;
    /* 18 */ struct ShapeData *shape; /* only while it is drawn */
} TextureSource;

#endif
