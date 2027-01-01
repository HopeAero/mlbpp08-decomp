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

/* OSModuleHeader of the SDK: the start of a .rel file. */
typedef struct ModuleHeader {
    /* 00 */ u32 id;
    /* 04 */ u32 next, prev;
    /* 0C */ u32 sectionCount;
    /* 10 */ u32 sectionInfoOffset;
    /* 14 */ u32 nameOffset;
    /* 18 */ u32 nameSize;
    /* 1C */ u32 version;
    /* 20 */ u32 bssSize;
    /* 24 */ u32 relOffset;
    /* 28 */ u32 impOffset;
    /* 2C */ u32 impSize;
    /* 30 */ u8 sections[4];
    /* 34 */ void (*prolog)(void);
    /* 38 */ void (*epilog)(void);
    /* 3C */ u32 unresolved;
    /* 40 */ u32 align;
    /* 44 */ u32 bssAlign;
    /* 48 */ u32 fixSize;
} ModuleHeader;

/* A module (.rel) of the disc: gModuleTable. */
typedef struct ModuleEntry {
    /* 00 */ s32 unk0;             /* 1 in the one entry in use */
    /* 04 */ char *name;
    /* 08 */ s32 unk8;
    /* 0C */ char *path;
    /* 10 */ s32 useCount;
    /* 14 */ ModuleHeader *module;
    /* 18 */ u32 size;
    /* 1C */ void *bss;
    /* 20 */ u32 bssSize;
    /* 24 */ u8 unk24[4];
} ModuleEntry;

/* A thread of its own for one thing of the start: loading the module, or the table of files. */
typedef struct LoadThread {
    /* 0000 */ void *vtbl;
    /* 0004 */ u8 running;
    /* 0005 */ u8 pad5[3];
    /* 0008 */ u8 thread[0x318]; /* OSThread */
    /* 0320 */ u8 stack[0x2000]; /* it grows down: the thread gets its end */
} LoadThread;

#endif
