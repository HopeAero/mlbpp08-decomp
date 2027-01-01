/* Types that several files of src/engine/model use. */
#ifndef ENGINE_MODEL_TYPES_H
#define ENGINE_MODEL_TYPES_H

#include "common.h"
#include "engine/file/file_format.h"
#include "engine/scene/types.h"

/* A list whose two directions keep each other in step (texture_set_link.c). What is in the list starts with one. */
typedef struct ListLink {
    struct ListLink *next;
    struct ListLink *prev;
} ListLink;

#pragma cplusplus on

/* The methods of what draws a model (ModelRender_Init). */
struct ModelShader : RefCounted {
    /* 0C */ virtual void queryType();
    /* 10 */ virtual void destroy();
    /* 14 */ virtual u32 getPassCount();
    /* 18 */ virtual void beginPass(u32 pass);
    /* 1C */ virtual void endPass();
    /* 20 */ virtual void drawPass(intptr_t shape);
    /* 24 */ virtual void drawModel(intptr_t geometry);
    /* 28 */ virtual void beginModel(u32 vertexFormat);
    /* 2C */ virtual void setVertexFormat(u32 vertexFormat);
    /* 30 */ virtual void setSurface(void *material);
    /* 34 */ virtual void setTexture(void *textureUse);
    /* 38 */ virtual void endModel();
    /* 3C */ virtual void loadMatrixList(void *list);
};

/* The methods of a TextureSource. */
struct TextureSourceObject : RefCounted {
    /* 0C */ virtual void queryType();
    /* 10 */ virtual void destroy();
    /* 14 */ virtual void apply(intptr_t shape);
    /* 18 */ virtual void afterDraw();
    /* 1C */ virtual u32 getCount();
    /* 20 */ virtual TextureRef *getTexture(u32 index);
    /* 24 */ virtual PaletteRef *getPalette(u32 index);
    /* 28 */ virtual void setLinearFilter();
    /* 2C */ virtual void vf2C();
    /* 30 */ virtual void vf30();
    /* 34 */ virtual void setMatrix(intptr_t matrix); /* gets the world matrix of the model; no class uses it */
};

#pragma cplusplus reset

/* A node that draws a model. It takes 0x110 bytes when nothing comes after it. */
typedef struct ModelNode {
    /* 000 */ Node3D node;
    /* 0F0 */ ModelData *model;
    /* 0F4 */ struct RefCounted *renderState;
    /* 0F8 */ struct ModelShader *shader;
    /* 0FC */ struct TextureSourceObject *textures;
    /* 100 */ s32 shaderMode;       /* 1: the materials are used; 2: toon */
} ModelNode;

/* Where each bone is from its parent. */
typedef struct BonePose {
    /* 0 */ NodeVec *rotations;     /* quaternions */
    /* 4 */ NodeVec *translations;
    /* 8 */ NodeVec *scales;        /* null: none has a scale */
} BonePose;

/* A model with bones. */
typedef struct SkinModel {
    /* 000 */ ModelNode model;
    /* 104 */ u8 unk104_0 : 1;
    u8 sharedRest : 1;              /* rest is used for every bone, not the rest matrix of each one */
    u8 unk104_2 : 6;
    /* 106 */ s16 unk106;
    /* 108 */ u16 boneCount;
    /* 10C */ GfxMtx34 *bones;      /* one matrix for each bone; the pose is in the same block */
    /* 110 */ BonePose *pose;
    /* 114 */ u16 *boneMap;         /* low 12 bits: place of the bone in the pose; 0x1000: fixed to its parent; 0x8000: mirrored */
    /* 118 */ GfxMtx34 rest;
} SkinModel;

/* A textured rectangle made as a small model (TexQuad_New). */
typedef struct TexQuadVertex {
    /* 00 */ NodeVec position;
    /* 10 */ NodeVec normal;
    /* 20 */ NodeColor color;
    /* 30 */ f32 u, v;
    /* 38 */ u8 pad38[8];
} TexQuadVertex;

typedef struct TexQuad {
    /* 000 */ void *vtbl;
    /* 004 */ void *parent;
    /* 008 */ TextureData *texture;
    /* 00C */ PaletteData *palette;
    /* 010 */ f32 width;
    /* 014 */ f32 height;
    /* 018 */ u8 pad18[8];
    /* 020 */ TexQuadVertex vertices[4];
    /* 120 */ TextureRef textures[2];   /* the lists of the table: one, and the null that ends it */
    /* 130 */ PaletteRef palettes[2];
    /* 140 */ u8 mesh[0x18];            /* PieceMesh */
    /* 158 */ struct TextureSourceObject *textureTable;
    /* 15C */ u8 pad15C[4];
    /* 160 */ ModelNode model;
    /* 264 */ u8 pad264[0xC];
    /* 270 */ struct RefCounted *renderState;
    /* 274 */ s32 flags;                /* which corner is the origin (TexQuad_CalcCorners) */
    /* 278 */ u8 pad278[8];
    /* 280 */ NodeVec cornerMin;
    /* 290 */ NodeVec cornerMax;
    /* 2A0 */ NodeColor colors[4];      /* one for each vertex */
} TexQuad;

/* What shows a frame on the television; its node is above all the others. */
typedef struct Display {
    /* 00 */ void *vtbl;
    /* 04 */ u8 unk4[0xC];
    /* 10 */ Node node;
} Display;

#endif
