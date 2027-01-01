/* Types that several files of src/engine/system use. */
#ifndef ENGINE_SYSTEM_TYPES_H
#define ENGINE_SYSTEM_TYPES_H

#include "common.h"
#include "engine/scene/types.h"

/* What a task is told (Task_SendMessage). */
typedef struct TaskNotice {
    /* 0 */ void **vtbl;
    /* 4 */ s32 type;            /* 1 start, 2 update, 3 it is going to be killed, 4 one of its tasks was killed, 7 what are you */
    /* 8 */ s32 toChildren;      /* bit 0: then its children are told too */
} TaskNotice;

/* Takes the directional lights of a scene for one camera: each one gets a light of the GPU. */
typedef struct LightSlots {
    /* 00 */ Node node;
    /* 40 */ s32 count;
    /* 44 */ s32 mask;           /* one bit for each light taken */
    /* 48 */ s32 limit;          /* 2; nothing reads it */
    /* 4C */ u8 pad4C[4];
} LightSlots;

/* A node whose children are drawn once for each camera among them. */
typedef struct Scene {
    /* 00 */ Node node;
    /* 40 */ Node *cameras[4];
    /* 50 */ LightSlots lightSlots[2];
    /* F0 */ u8 drawsStart : 1;  /* Scene_Draw is called before and after the things of a camera; 1: before */
    u8 unkF0_1 : 7;
    /* F4 */ struct Scene *prevScene;
    /* F8 */ Node *prevCamera;
    /* FC */ s32 cameraIndex;
} Scene;

/* Shines on everything from one direction. */
typedef struct DirectionalLight {
    /* 00 */ Node node;          /* color: the one of the light */
    /* 40 */ f32 direction[4];
    /* 50 */ s32 slots[2];       /* for each camera of the scene, the light of the GPU as a bit */
    /* 58 */ u8 pad58[8];
} DirectionalLight;

#endif
