// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

/* Static objects of this file, built by Task_InitMessages (its static initializer). */
typedef struct Obj8006280C {
    void **vtable;
    s32 unk4;
    s32 unk8;
} Obj8006280C;

extern void *lbl_8020FC30[3];
extern void *lbl_8020FC3C[3];
extern void *lbl_8020FC48[3];
extern void *lbl_8020FC54[3];
extern s32 gTaskTypeTag;

static Obj8006280C gTaskStartMessage;
static Obj8006280C gTaskUpdateMessage;
static Obj8006280C gTaskKillMessage;
static Obj8006280C gTaskKilledMessage;

void Task_InitMessages(void);
__declspec(section ".ctors") static void (*const fn_8006280C_ctor)(void) = Task_InitMessages;

void Task_InitMessages(void) {
    gTaskStartMessage.unk8 = 0;
    gTaskStartMessage.vtable = lbl_8020FC54;
    gTaskStartMessage.unk4 = 1;
    gTaskStartMessage.unk8 = 0;
    gTaskUpdateMessage.unk8 = 0;
    gTaskUpdateMessage.vtable = lbl_8020FC48;
    gTaskUpdateMessage.unk4 = 2;
    gTaskUpdateMessage.unk8 = 1;
    gTaskKillMessage.unk8 = 0;
    gTaskKillMessage.vtable = lbl_8020FC3C;
    gTaskKillMessage.unk4 = 3;
    gTaskKillMessage.unk8 = 0;
    gTaskKilledMessage.unk8 = 0;
    gTaskKilledMessage.vtable = lbl_8020FC30;
    gTaskKilledMessage.unk4 = 4;
    gTaskKilledMessage.unk8 = 0;
    gTaskTypeTag = 0x23D;
}

extern void TaskStartMessage_Destroy(void);
extern void TaskUpdateMessage_Destroy(void);
extern void TaskKillMessage_Destroy(void);
extern void TaskKilledMessage_Destroy(void);
extern void Task_QueryType(void);
extern void Task_Destroy(void);
extern void Task_OnMessage(void);
extern void TaskNode_Destroy(void);
void * lbl_8020FC30[3] = { 0, 0, (void *)TaskKilledMessage_Destroy };
void * lbl_8020FC3C[3] = { 0, 0, (void *)TaskKillMessage_Destroy };
void * lbl_8020FC48[3] = { 0, 0, (void *)TaskUpdateMessage_Destroy };
void * lbl_8020FC54[3] = { 0, 0, (void *)TaskStartMessage_Destroy };
void *lbl_8020FC60[5] = { 0, 0, (void *)Task_Destroy, (void *)Task_QueryType, (void *)Task_OnMessage };
void *lbl_8020FC74[3] = { 0, 0, (void *)TaskNode_Destroy };
