/* Types that several files of src/engine/scene use. */
#ifndef ENGINE_SCENE_TYPES_H
#define ENGINE_SCENE_TYPES_H

#include "common.h"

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
    /* 24 */ u8 flag24_80 : 1;
    u8 visible : 1;
    u8 flag24_20 : 1;
    /* 28 */ s32 drawPass;
    /* 2C */ s32 unk2C;
    /* 30 */ NodeColor color;
} Node;

#pragma cplusplus on

struct VObj80012F2C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    u8 pad4[0x20];
    u8 f24_7 : 1;
    u8 visible : 1;
    u8 f24_5 : 1;
};

#pragma cplusplus reset

#endif
