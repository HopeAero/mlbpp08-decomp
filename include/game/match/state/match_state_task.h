/* The base of the tasks that run a match in each mode: what is happening now and its step. */
#ifndef GAME_MATCH_STATE_MATCH_STATE_TASK_H
#define GAME_MATCH_STATE_MATCH_STATE_TASK_H

#include "common.h"

/* Counters of states and steps, one for each level. */
typedef struct MatchStateSteps {
    /* 00 */ void *owner;
    /* 04 */ s32 step[3];
    /* 10 */ s32 level;
    /* 14 */ s32 unk14[3];
    /* 20 */ s32 unk20[3];
    /* 2C */ s32 unk2C[3];
} MatchStateSteps;

/* What the functions MatchState_... get. */
typedef struct MatchStateTask {
    /* 0000 */ void *vtable;
    u8 pad4[0x34]; /* UpdateTask */
    /* 0038 */ const void *fileList;
    /* 003C */ const void *extraFileList;
    /* 0040 */ u8 filesAsked;
    /* 0041 */ u8 extraFilesAsked;
    u8 pad42[0x2];
    /* 0044 */ s32 timer;
    /* 0048 */ s32 unk48;
    /* 004C */ s32 next; /* what comes after the current state */
    /* 0050 */ s32 phase; /* loading, being played, finished or abandoned */
    /* 0054 */ s32 pauseMenu;
    /* 0058 */ u8 pauseKind;
    u8 pad59[0x3];
    /* 005C */ u8 lineupChange[0x4];
    /* 0060 */ s32 unk60;
    /* 0064 */ u8 unk64;
    /* 0065 */ u8 unk65;
    /* 0066 */ u8 unk66;
    /* 0067 */ u8 unk67;
    /* 0068 */ u8 uniformPainter[0x3A08];
    /* 3A70 */ MatchStateSteps steps;
} MatchStateTask;

#endif
