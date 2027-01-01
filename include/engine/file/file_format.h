/* The data of the disc as the game reads it: see docs/formats.md. Everything is big-endian. In a file, a pointer is a reference
   (0x4....... bytes from the start of the file); the FileData_Load... functions change each one for the address, in place. */
#ifndef ENGINE_FILE_FILE_FORMAT_H
#define ENGINE_FILE_FILE_FORMAT_H

#include "common.h"

/* PROJECT.BIN: the file with all the files. The offsets of its first sector become pointers (Project_Relocate). */
typedef struct ProjectEntry {
    s32 unk0;
    char *path;
    u32 sectors;
    u32 sectorSize;
    s32 unk10;
    s32 unk14;
    u32 size;
} ProjectEntry;

typedef struct ProjectPlace { u32 id; u32 sector; } ProjectPlace;

typedef struct ProjectPlaces {
    s32 count;
    s32 unk4;
    ProjectPlace places[1];
} ProjectPlaces;

typedef struct Project {
    u32 version; /* 2 */
    ProjectEntry **entries;
    u32 entryTableSectors;
    u32 entryCount;
    u32 entrySectors;
    u8 *entryData;
    ProjectPlaces **places; /* where the files are; one can be twice, in different parts of the disc */
    u32 placeTableSectors;
    u32 placeListCount;
    u32 placeSectors;
    u8 *placeData;
    char *names;
    u32 nameSectors;
    u32 headerSize; /* the first file is here; up to this field it is the start of the file */
    u32 firstSector;
    char *path;
    s32 mode;
} Project;

/* .pack */
typedef struct PackName { s32 unk0; u32 id; u32 offset; } PackName;

typedef struct PackHeader {
    u32 magic[2]; /* "PACK" "WII " */
    s32 unk8;
    u32 nameCount;
    u32 names; /* PackName list: for the references 0x6.......: an id instead of an offset */
    u32 headerSize;
    s32 unk18;
    s32 unk1C;
} PackHeader;

/* Textures. format, wrap and filter are codes in the file; FileData_LoadTexture changes them for the GX numbers. */
typedef struct TextureData {
    u16 height;
    u16 width;
    u32 format;
    void *pixels;
    u32 wrapS;
    u32 wrapT;
    u32 minFilter;
    u32 magFilter;
} TextureData;

typedef struct PaletteData {
    u16 count;
    u16 unk2;
    u32 format;
    void *colors;
    s32 unkC;
} PaletteData;

typedef struct TextureRef { TextureData *texture; s32 unk4; } TextureRef; /* lists that end in a null one */
typedef struct PaletteRef { PaletteData *palette; s32 unk4; } PaletteRef;

/* Models */
typedef struct MeshPart {
    s16 matrixList;
    u32 listSize;
    void *list; /* GX display list */
    void *positions;
    void *normals;
    void *colors;
    void *texCoords;
} MeshPart;

typedef struct MeshData { s16 material; s16 partCount; MeshPart *parts; } MeshData;

typedef struct MeshGroup { s16 count; MeshData *meshes; void *unk8; } MeshGroup;

/* how a material uses a texture */
typedef struct TextureUse {
    s16 texture;
    s16 unk2[13];
    s16 wrapS; /* more than 1: repeat */
    s16 wrapT;
    u8 unk20[0x2C];
} TextureUse;

typedef struct ColorData { u8 r, g, b, a; } ColorData;

typedef struct MaterialData {
    s16 unk0;
    s16 textureUse; /* -1: without texture */
    ColorData ambient;
    ColorData light[2]; /* ModelRender_SetSurface gives the first one to both lights */
    u8 unk10[8];
    u32 vertexFormat;
    u8 unk1C[0x14];
    u32 flags; /* 1: AdditiveShader does not tint it */
} MaterialData;

typedef struct GeometryData {
    s32 groupCount;
    MeshGroup *groups;
    u32 matrixListCount;
    void **matrixLists; /* Gfx_LoadMatrixList */
    s32 textureUseCount;
    TextureUse *textureUses;
    s32 materialCount;
    MaterialData *materials;
    u32 vertexFormat; /* ModelRender_SetVertexFormat; 0x37 in every model of the disc */
} GeometryData;

typedef struct BoneLinks { s8 sibling; s8 child; } BoneLinks; /* how many bones further on; 0: none */

typedef struct ShapeData {
    u32 flags;
    GeometryData *geometry;
    TextureRef *textures;
    PaletteRef *palettes;
    void *restPlaces; /* 4 floats for each bone */
    void *restScales;
    BoneLinks *boneLinks;
    void *restMatrices;
    void *influences; /* bone and weight in percent; a negative weight ends each matrix */
    void *unk24;
    u32 rootBone;
    s32 boneCount;
    s32 blendCount; /* matrices that Skin_BlendMatrices makes from the influences */
    s32 unk34[3];
} ShapeData;

typedef struct ModelData {
    u32 magic; /* "PJ7M" */
    u32 headerSize;
    char *name;
    ShapeData *shape;
    void **unk10;
    u32 unk14;
    s32 unk18;
    u32 vertexCount;
    u32 triangleCount;
    s32 unk24;
} ModelData;

/* Animations of the models of the engine (things of the stadiums): FileData_LoadMotion, Motion_DecodeKey */
typedef struct MotionData {
    u32 flags;
    s32 length;
    s32 unk8;
    s32 keyCount;
    s16 *keyTimes;
    s32 boneCount;
    u8 *bones;
    u32 *rotationKeys; /* keyCount for each bone */
    s32 placeCount;
    u8 *placeBones;
    f32 placeUnit;
    s16 *placeKeys;
    s32 scaleCount;
    u8 *scaleBones;
    f32 scaleUnit;
    s16 *scaleKeys;
    BoneLinks *boneLinks;
} MotionData;

/* Animations of the players: 19 bones (Anim_ReadPose). The lists are bytes from the end of this header. */
typedef struct ClipData {
    u32 unk0;
    u32 flags;
    u32 frames;
    f32 placeUnit;
    u32 fixedTurns;  /* a bit for each bone: its turn does not change */
    u32 fixedPlaces;
    u32 *turns;
    s16 (*places)[3];
    u32 *turns2;
    u16 *turnIndex; /* 20 numbers: the keys of bone i are from number i to i + 1 */
    u16 *placeIndex;
    u32 *turnFrames; /* for each bone that moves, a bit for each frame: there is a key */
    u32 *placeFrames;
} ClipData;

#endif
