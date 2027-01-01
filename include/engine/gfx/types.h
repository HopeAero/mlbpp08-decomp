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

/* A file of the HOME menu: references to its data and to its size. */
typedef struct HomeMenuFileRef {
    s32 file;
    s32 data;
    s32 size;
} HomeMenuFileRef;

/* The same file, once it is loaded (HomeMenuFiles_GetFile). */
typedef struct HomeMenuFileData {
    intptr_t address;
    s32 size;
    s32 paddedSize; /* multiple of 32 */
} HomeMenuFileData;

/* The task that loads the files of the HOME menu. */
typedef struct HomeMenuFiles {
    /* 00 */ void **vtbl;
    /* 04 */ u8 unk4[0x34];          /* UpdateTask */
    /* 38 */ s32 state;              /* 0 ask for the files, 1 wait, 2 loaded */
    /* 3C */ MethodData update;      /* gHomeMenuFilesStates */
    /* 48 */ s32 ids[4];             /* list of files, ended by 0 */
    /* 58 */ HomeMenuFileRef files[5]; /* layout of the language, message table, sounds, configuration, effects */
} HomeMenuFiles;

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

/* a picture that is part of the program; the filler keeps what comes after it aligned */
typedef struct BuiltinTexture { TextureImage image; u32 pad24; } BuiltinTexture;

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

typedef struct Vec4f { f32 x, y, z, w; } Vec4f;

/* One polygon of a PolygonList. */
typedef struct Polygon {
    /* 00 */ s32 corners;        /* 3 or 4 */
    /* 04 */ u8 pad4[0xC];
    /* 10 */ Vec4f position[4];
    /* 50 */ Vec4f normal[4];
    /* 90 */ Vec4f color[4];
    /* D0 */ void **vtbl;
    /* D4 */ u8 padD4[0xC];
} Polygon;

/* Loose polygons of three or four corners, drawn with a colour for each corner and no texture (PolygonList_New). */
typedef struct PolygonList {
    /* 00 */ void *vtbl;
    /* 04 */ u8 counted;
    /* 08 */ s32 refCount;
    /* 0C */ u8 padC[8];
    /* 14 */ s32 count;
    /* 18 */ s32 capacity;
    /* 1C */ Polygon *polygons;  /* there is one more than capacity */
    /* 20 */ u8 changed : 1;
    u8 enabled : 1;
    u8 locked : 1;   /* nothing can be added */
    u8 unk20_3 : 5;
} PolygonList;

typedef struct MeshVertex {
    /* 00 */ Vec4f position;
    /* 10 */ Vec4f normal;
    /* 20 */ Vec4f color;
    /* 30 */ f32 u;
    /* 34 */ f32 v;
    /* 38 */ u8 pad38[8];
} MeshVertex;

/* Memory for display lists: one is written while the GPU reads another. */
typedef struct DisplayListEntry {
    /* 0 */ u8 ready;            /* it is complete */
    /* 1 */ u8 used;             /* it was given to the GPU: the next writing goes to another one */
    /* 4 */ void *data;
    /* 8 */ s32 length;
} DisplayListEntry;

typedef struct DisplayListBuffer {
    /* 00 */ void **vtbl;
    /* 04 */ u32 count;
    /* 08 */ u32 index;          /* the one in use */
    /* 0C */ u32 size;           /* of each list */
    /* 10 */ DisplayListEntry *entries;
    /* 14 */ void *cursor;
} DisplayListBuffer;

/* One piece of a mesh, still as separate vertices, and the display list it is written to. */
typedef struct MeshPiece {
    /* 00 */ void **vtbl;
    /* 04 */ s32 kind;           /* 0 quads, 1 triangles */
    /* 08 */ s32 vertexCount;
    /* 0C */ s32 vertexMax;
    /* 10 */ MeshVertex *vertices;
    /* 14 */ s32 texture;        /* number in the current texture source; -1 none */
    /* 18 */ DisplayListBuffer list;
} MeshPiece;

/* A model made in the game out of pieces. */
typedef struct PieceMesh {
    /* 00 */ void **vtbl;
    /* 04 */ u8 pad4[0xC];
    /* 10 */ s32 count;
    /* 14 */ MeshPiece *pieces;
} PieceMesh;

/* One sample of a remote (KPADStatus). */
typedef struct KpadVec2 { f32 x, y; } KpadVec2;
typedef struct KpadVec3 { f32 x, y, z; } KpadVec3;
typedef struct KpadStatus {
    /* 00 */ u32 hold, trig, release;
    /* 0C */ KpadVec3 acc;
    /* 18 */ f32 accValue, accSpeed;
    /* 20 */ KpadVec2 pos, vec;
    /* 30 */ f32 speed;
    /* 34 */ KpadVec2 horizon, horiVec;
    /* 44 */ f32 horiSpeed, dist, distVec, distSpeed;
    /* 54 */ KpadVec2 accVertical;
    /* 5C */ u8 deviceType;       /* 0 alone, 1 with nunchuk, 2 with classic controller */
    /* 5D */ s8 error;
    /* 5E */ s8 pointerValid;
    /* 5F */ u8 dataFormat;
    /* 60 */ union {
        struct { KpadVec2 stick; } nunchuk;
        struct { u32 hold, trig, release; KpadVec2 lstick, rstick; f32 ltrigger, rtrigger; } classic;
    } ext;
} KpadStatus;

/* A rumble pattern: levels and how long each one lasts. */
typedef struct RumbleStep {
    s32 wait;  /* frames; 0 ends the list */
    f32 level; /* more than 0: the motor is on */
} RumbleStep;
typedef struct RumblePattern {
    u32 flags; /* 1: starts again at the end */
    RumbleStep *steps;
} RumblePattern;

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

/* Each request of the pool is in one of the four lists. */
typedef struct FileLoader {
    /* 00 */ void *vtbl;
    /* 04 */ struct FileRequest *pool;  /* 0x100 */
    /* 08 */ struct FileRequest *done;
    /* 0C */ struct FileRequest *queued; /* the first one is being read */
    /* 10 */ struct FileRequest *free;
    /* 14 */ struct FileRequest *cancelled; /* they were being read when nobody needed them any more */
    /* 18 */ u8 unk18;
    /* 19 */ u8 running;
    /* 1A */ u8 reading;
    /* 1B */ u8 failed;
    /* 1C */ s32 status;         /* 0 nothing to do, 1 reading, 2 fatal error, 3 no disc, 4 cover open, 5 wrong disc, 6 retry */
    /* 20 */ s32 bytesDone;
    /* 24 */ s32 offset;
} FileLoader;

#endif
