/* Types that several files of src/engine/scene use. */
#ifndef ENGINE_SCENE_TYPES_H
#define ENGINE_SCENE_TYPES_H

#include "common.h"
#include "engine/gfx/gfx_state.h"

/* A node of the scene: everything that is drawn is one, or starts with one. */
typedef struct NodeColor { f32 r, g, b, a; } NodeColor;

typedef struct Node {
    /* 00 */ void **vtbl;
    /* 04 */ u8 heapOwned : 1;
    /* 08 */ u8 pad8[4];
    /* 0C */ s32 unkC;
    /* 10 */ s32 order;          /* place among the children of its parent (Node_InsertAt) */
    /* 14 */ struct Node *parent;
    /* 18 */ struct Node *next;
    /* 1C */ struct Node *prev;
    /* 20 */ struct Node *child; /* the first one */
    /* 24 */ u8 selfDrawn : 1;      /* drawSelf is done: the next time Node_DrawEntry calls endDraw */
    u8 visible : 1;
    u8 hasEndDraw : 1;              /* goes twice in the draw list: for itself, and for the end after its children */
    /* 28 */ s32 drawPass;
    /* 2C */ s32 unk2C;
    /* 30 */ NodeColor color;
} Node;

/* A node with a place in the world: everything that is drawn in 3D starts with one. */
typedef struct NodeVec { f32 x, y, z, w; } NodeVec;

typedef struct Node3D {
    /* 00 */ Node node;
    /* 40 */ NodeVec position;
    /* 50 */ NodeVec rotation;      /* radians */
    /* 60 */ NodeVec scale;
    /* 70 */ u8 ignoreParent : 1;
    u8 changed : 1;                 /* the local matrix has to be made again */
    u8 hasRotation : 1;
    u8 hasScale : 1;
    u8 matrixReady : 1;
    u8 unk70_5 : 3;
    /* 71 */ s32 mode : 8;          /* 0 to 2: order of the steps; 0x20, 0x40, 0x80: turns to the camera on X, Y, Z */
    u32 unk72 : 16;
    /* 74 */ u8 pad74[0xC];
    /* 80 */ NodeVec inverseScale;
    /* 90 */ GfxMtx34 local;
    /* C0 */ GfxMtx34 world;
} Node3D;

#pragma cplusplus on

/* The methods of the nodes, for the calls that go through the table. The names are the ones of Node and Node3D. */
struct NodeMethods {
    /* 08 */ virtual void destroy();
    /* 0C */ virtual s32 queryType(void *type, void **out);
    /* 10 */ virtual void setVisible(s32);
    /* 14 */ virtual void draw();
    /* 18 */ virtual void update();
    /* 1C */ virtual void drawEntry();
    /* 20 */ virtual void insert();
    /* 24 */ virtual void drawChildren();
    /* 28 */ virtual void calcMatrix();
    /* 2C */ virtual void clearChanged();
    /* 30 */ virtual void drawSelf();
    /* 34 */ virtual void endDraw();
};

struct Node3DMethods : NodeMethods {
    /* 38 */ virtual void loadMatrix();
    /* 3C */ virtual void fillDefaults();       /* ModelNode */
    /* 40 */ virtual void loadModel();          /* Shadow */
    /* 44 */ virtual void attachModel(intptr_t model);
};

/* Something that is counted: RefObject, with its methods. */
struct RefCounted {
    /* 08 */ virtual void release();
    u8 counted;
    s32 refCount;
};

#pragma cplusplus reset

#endif
