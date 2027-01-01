// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/system/task.h"
#include "engine/system/types.h"
#include "engine/system/frame_heap.h"

/* Static objects of this file, built by Task_InitMessages (its static initializer). */

extern void *gTaskKilledMessageVtable[3];
extern void *gTaskKillMessageVtable[3];
extern void *gTaskUpdateMessageVtable[3];
extern void *gTaskStartMessageVtable[3];
extern s32 gTaskTypeTag;

TaskNotice gTaskStartMessage;
TaskNotice gTaskUpdateMessage;
TaskNotice gTaskKillMessage;
TaskNotice gTaskKilledMessage;

void Task_InitMessages(void);
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_8006280C_ctor)(void) = Task_InitMessages;
#pragma force_active reset

void Task_InitMessages(void) {
    gTaskStartMessage.toChildren = 0;
    gTaskStartMessage.vtbl = gTaskStartMessageVtable;
    gTaskStartMessage.type = 1;
    gTaskStartMessage.toChildren = 0;
    gTaskUpdateMessage.toChildren = 0;
    gTaskUpdateMessage.vtbl = gTaskUpdateMessageVtable;
    gTaskUpdateMessage.type = 2;
    gTaskUpdateMessage.toChildren = 1;
    gTaskKillMessage.toChildren = 0;
    gTaskKillMessage.vtbl = gTaskKillMessageVtable;
    gTaskKillMessage.type = 3;
    gTaskKillMessage.toChildren = 0;
    gTaskKilledMessage.toChildren = 0;
    gTaskKilledMessage.vtbl = gTaskKilledMessageVtable;
    gTaskKilledMessage.type = 4;
    gTaskKilledMessage.toChildren = 0;
    gTaskTypeTag = 0x23D;
}

void * gTaskKilledMessageVtable[3] = { 0, 0, (void *)TaskKilledMessage_Destroy };
void * gTaskKillMessageVtable[3] = { 0, 0, (void *)TaskKillMessage_Destroy };
void * gTaskUpdateMessageVtable[3] = { 0, 0, (void *)TaskUpdateMessage_Destroy };
void * gTaskStartMessageVtable[3] = { 0, 0, (void *)TaskStartMessage_Destroy };
void *gTaskVtable[5] = { 0, 0, (void *)Task_Destroy, (void *)Task_QueryType, (void *)Task_OnMessage };
void *gTaskNodeVtable[3] = { 0, 0, (void *)TaskNode_Destroy };
