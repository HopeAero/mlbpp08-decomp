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
    sptr unk14;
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

/* Screens. In a file, each list of a PictureData is a reference to a PictureList. */
typedef struct PictureList { u32 count; void **items; } PictureList;

/* a rectangle with a piece of a texture */
typedef struct PicturePart {
    u32 flags; /* 1, 2: the texture goes from right to left, from bottom to top; 0x40, 0x80: the place changes its sign */
    s16 left, top, right, bottom; /* from the place of the picture */
    s16 u0, v0, u1, v1;           /* in pixels of the texture */
    u8 r, g, b, a;
    u8 texture;
    u8 palette; /* with the flag 1 of the picture: rows of 256 colours (high 4 bits) and of 16 (low 4 bits) */
    u8 unk1A[2];
} PicturePart;

typedef struct PictureData {
    u32 magic; /* "SURF" */
    u32 size;  /* 0x2C */
    char *name;
    s16 x, y;
    s16 scaleX, scaleY; /* percent */
    u16 flags; /* 1: one palette for all, and each part uses a piece of it; 4: linear filter */
    u16 partCount;
    PicturePart *parts;
    PictureList *textures;
    PictureList *palettes;
    s32 unk24[2];
} PictureData;

/* several pictures with one name: PictureGroup_Load */
typedef struct PictureGroupData {
    u32 magic; /* "SURG" */
    u32 size;  /* 0x18 */
    char *name;
    u8 count;
    u8 unkD[3];
    PictureData **pictures; /* the first one goes at the back */
    s32 unk14;
} PictureGroupData;

/* a picture that changes: PictureAnim_Load */
typedef struct PictureAnimKey { u16 end; u16 picture; } PictureAnimKey; /* shows the picture up to this frame */

typedef struct PictureAnimData {
    u32 magic; /* "SURA" */
    u32 size;  /* 0x18 */
    char *name;
    u16 unkC;
    u8 pictureCount;
    u8 keyCount;
    PictureData **pictures;
    PictureAnimKey *keys;
} PictureAnimData;

/* a palette that changes: PaletteAnim_Load */
typedef struct PaletteAnimKey { s16 palette; s16 end; } PaletteAnimKey;

typedef struct PaletteAnimData {
    u32 magic; /* "SURP" */
    u32 size;  /* 0x14 */
    u16 unk8;
    u8 keyCount;
    u8 paletteCount;
    PaletteAnimKey *keys;
    PaletteData **palettes;
} PaletteAnimData;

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

/* Stadiums: stadium_XXXtbl.pack. gStadiumFiles says where this is. Everything else is at a reference from here. */
typedef struct StadiumData {
    s32 partCount;
    struct StadiumPart *parts;
    struct StadiumNode *viewNodes; /* tree of planes, to know which parts the camera may see (StadiumTree_Load) */
    u16 *viewOrder;
    struct StadiumNode *meshNodes; /* the same, to find the triangles near a line (StadiumMesh_Load) */
    u16 *meshOrder;
    f32 (*points)[3];
    struct StadiumFaces *faces;
    struct StadiumTower *towers; /* the floodlights (LampGlare_Open); one without lamps ends the list */
    struct StadiumBenches *benches;
    struct StadiumPicture *pictures; /* the ones that the code changes */
    s32 *pictureSlots; /* how many (8), and which one is each: the figures and the two names of the scoreboard, the video board, and the four of the crowd */
} StadiumData;

/* One plane of a tree. Child 0 is the side behind it and child 1 the one in front; without a child, that side is a leaf: a piece
   of the list of numbers (viewOrder, meshOrder). Number 0 is the root. */
typedef struct StadiumNode {
    f32 plane[4];
    u16 child[2];
    u16 first[2];
    s8 count[2];
    u8 pad[2];
} StadiumNode;

typedef struct StadiumLamp { f32 place[3]; f32 rotation[3]; } StadiumLamp;

typedef struct StadiumTower {
    StadiumLamp *lamps;
    s32 count;
    f32 boxMax[3];
    f32 boxMin[3];
} StadiumTower;

typedef struct StadiumSeat { f32 place[3]; f32 scale[3]; f32 angle; } StadiumSeat;

/* where the players sit: first the dugout of the first base side (x > 0) */
typedef struct StadiumBenches {
    StadiumSeat *right;
    s32 rightCount;
    StadiumSeat *left;
    s32 leftCount;
} StadiumBenches;

typedef struct StadiumPicture { u32 texture; u32 palette; u32 unk8[2]; } StadiumPicture; /* references to stadium_XXX.pack */

typedef struct StadiumPart {
    u32 model; /* reference to a ModelData of stadium_XXX.pack */
    f32 place[3];
    f32 rotation[3];
    f32 scale[3];
    f32 boxMin[3];
    f32 boxMax[3];
    f32 center[3];
    f32 radius;
    u16 flags; /* docs/formats.md, Stadiums */
    u8 kind;
    u8 slot;
} StadiumPart;

typedef struct StadiumFace { u16 points[3]; u16 surface; } StadiumFace;

typedef struct StadiumFaces {
    u16 count;
    u16 pointCount;
    u32 unk4;
    StadiumFace faces[1];
} StadiumFaces;

/* What each stadium has in stadium_common.pack, at 0x40000980: 37, from number 1 on. Places in metres, x and z (Stadium_Build). */
typedef struct StadiumSettings {
    f32 dugout[2];       /* of the home team: where the players come out */
    f32 onDeck[2];       /* and where its next batter waits */
    f32 awayDugout[2];
    f32 awayOnDeck[2];
    u32 figureColour;    /* of the scoreboard, ARGB */
    u32 figureColour2;
    f32 cameraLimit;     /* how far the play camera may go behind home */
} StadiumSettings;

/* Paths of the cameras (RecordedCamera_Load). The reference of this table is in the code. */
typedef struct CameraPathTable {
    struct CameraPath *paths;
    s32 count;
    s32 step; /* frames from one key to the next */
} CameraPathTable;

/* place of the camera (x, y, z), where it looks (x, y, z) and how wide it sees */
typedef struct CameraPath {
    f32 *curves[7];
    u16 frames;
    u8 fixed[7]; /* not 0: this curve has only one key */
    u8 pad25[3];
} CameraPath;

/* Sound: strbgm.bin and voice*.bin. The places are in sectors of 0x800 bytes. */
typedef struct SoundBankHeader {
    u32 magic;  /* 0x5A8AAB */
    u32 sector; /* the table: a u16 with the sector of each phrase, and then another that in the voices says how long it is, in ms */
    u32 count;
    u32 size;
    u32 times;      /* not 0: the table has the second list */
    u32 places[32]; /* little-endian. From each of these phrases on, the sector has one more 0x10000 */
    u32 indexOffset; /* not 0: a table of 16 bytes for each phrase; 0 on this disc */
} SoundBankHeader;

/* one channel, in the numbers of the DSP of the console: addresses in halves of byte */
typedef struct AdpcmInfo {
    u16 loops;
    u16 format;
    u32 loopAddress;
    u32 endAddress;
    u32 address;
    s16 coefs[16];
    u16 gain;
    u16 scale; /* the first byte of the sound */
    s16 last, beforeLast;
    u16 loopScale;
    s16 loopLast, loopBeforeLast;
    u16 unk3E;
} AdpcmInfo;

/* the sector before the data of a piece of music (PhraseStream); the voices have KssHeader and only one channel */
typedef struct MusicHeader {
    s32 size; /* of the two channels, that go in turns of 0x100 bytes */
    s32 rate;
    s32 volume;
    s32 unkC;
    s32 loops;
    s32 loopStart; /* in bytes of the data */
    s32 time; /* ms */
    u8 unk1C[0x64];
    AdpcmInfo channels[2];
} MusicHeader;

/* Texts: the .dat files are little-endian */
typedef struct DatHeader { char magic[4]; f32 version; s32 count; } DatHeader;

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
